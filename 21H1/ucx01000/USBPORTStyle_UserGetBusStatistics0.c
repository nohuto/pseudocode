/*
 * XREFs of USBPORTStyle_UserGetBusStatistics0 @ 0x1C001F2CC
 * Callers:
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C001EE0C (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

char __fastcall USBPORTStyle_UserGetBusStatistics0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r14d
  char v7; // bp
  KSPIN_LOCK *v8; // rsi
  KIRQL v9; // al
  int *v10; // r14
  int v11; // eax
  int v12; // ecx
  int v13; // esi
  int v14; // r14d
  KIRQL v15; // al
  int v16; // eax
  int v17; // eax
  __int64 v18; // rax

  *(_DWORD *)a3 = *(_DWORD *)(a1 + 496);
  *(_QWORD *)(a3 + 4) = MEMORY[0xFFFFF78000000014];
  if ( *(_QWORD *)(a1 + 72) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1004));
    if ( *(_BYTE *)(a1 + 1008) )
    {
      v6 = *(_DWORD *)(a1 + 1000);
      v7 = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
      {
        v8 = (KSPIN_LOCK *)(a1 + 992);
        v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
        if ( *(_BYTE *)(a1 + 1009) || v6 != *(_DWORD *)(a1 + 1000) )
        {
          KeReleaseSpinLock(v8, v9);
        }
        else
        {
          *(_BYTE *)(a1 + 1009) = 1;
          KeReleaseSpinLock(v8, v9);
          StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40031);
        }
      }
    }
    else
    {
      v7 = 1;
    }
    v10 = (int *)(a3 + 12);
    if ( v7 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 72))(*(_QWORD *)(a1 + 40), a3 + 12);
      v12 = *v10;
      v13 = v11;
      v14 = *(_DWORD *)(a1 + 1000);
      *(_DWORD *)(a1 + 984) = v12;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
      {
        v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
        if ( *(_BYTE *)(a1 + 1009) || v14 != *(_DWORD *)(a1 + 1000) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v15);
        }
        else
        {
          *(_BYTE *)(a1 + 1009) = 1;
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v15);
          StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40031);
        }
      }
    }
    else
    {
      v16 = *(_DWORD *)(a1 + 984);
      v13 = 0;
      *v10 = v16;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_20;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0xBu,
        (__int64)&WPP_e129f6f0c0e83b9263b0268cb3b6a254_Traceguids,
        v16);
    }
  }
  else
  {
    v13 = -1073741823;
  }
  if ( v13 < 0 )
  {
    v17 = ((unsigned __int16)*(_DWORD *)(a1 + 1148) + 1) & 0x7FF;
    *(_DWORD *)(a1 + 1148) = v17;
    *(_DWORD *)(a3 + 12) = v17;
  }
LABEL_20:
  *(_QWORD *)(a3 + 36) = 0LL;
  *(_DWORD *)(a3 + 48) = 0;
  *(_WORD *)(a3 + 52) = 1024;
  v18 = *(_QWORD *)(a1 + 344);
  if ( *(_BYTE *)(v18 + 376) )
  {
    *(_BYTE *)(a3 + 52) = 1;
    LOBYTE(v18) = -*(_BYTE *)(a1 + 1140);
    *(_BYTE *)(a3 + 53) = *(_BYTE *)(a1 + 1140) == 0 ? 2 : 0;
  }
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_DWORD *)(a3 + 44) = 0;
  *(_DWORD *)(a3 + 32) = 1;
  *(_DWORD *)(a2 + 12) = 72;
  return v18;
}
