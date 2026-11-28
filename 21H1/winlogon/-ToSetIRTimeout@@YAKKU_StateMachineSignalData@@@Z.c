/*
 * XREFs of ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14007CCFC
 * Callers:
 *     ?WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140069E70 (-WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069FD0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140061BB8 (WPP_SF_DD.c)
 */

ULONG __fastcall ToSetIRTimeout(unsigned int a1, __int64 a2)
{
  __int64 v3; // rsi
  NTSTATUS v4; // eax
  NTSTATUS v5; // edi
  LARGE_INTEGER DueTime; // [rsp+50h] [rbp+18h] BYREF

  v3 = a1;
  DueTime.QuadPart = 0LL;
  RtlEnterCriticalSection(&stru_1400C7C50);
  TpSetWait(Wait, TimerHandle, 0LL);
  DueTime.QuadPart = -10000 * v3;
  v4 = NtSetIRTimer(TimerHandle, &DueTime);
  v5 = v4;
  if ( v4 >= 0 )
  {
    xmmword_1400C8730 = *(_OWORD *)a2;
    qword_1400C8740 = *(_QWORD *)(a2 + 16);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      GetTickCount();
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
        v3);
    }
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, v4);
  }
  RtlLeaveCriticalSection(&stru_1400C7C50);
  return RtlNtStatusToDosError(v5);
}
