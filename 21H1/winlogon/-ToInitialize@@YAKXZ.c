/*
 * XREFs of ?ToInitialize@@YAKXZ @ 0x14000F448
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

ULONG ToInitialize(void)
{
  int v0; // ebx
  CSession *v2; // rcx
  __int64 v3; // rdx
  int Reserved; // [rsp+30h] [rbp+8h] BYREF

  if ( RtlInitializeCriticalSection(&stru_1400C7C50) < 0 )
  {
    v0 = -1073741801;
    return RtlNtStatusToDosError(v0);
  }
  dword_1400C7550 = 1;
  Reserved = 5;
  v0 = NtCreateIRTimer(&TimerHandle, &Reserved, 0x1F0003u);
  if ( v0 < 0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v3 = 12LL;
LABEL_9:
      WPP_SF_D(*((_QWORD *)v2 + 2), v3, &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, (unsigned int)v0);
    }
  }
  else
  {
    v0 = TpAllocWait(&Wait, IRTimeoutCallback, 0LL, 0LL);
    if ( v0 < 0 )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 13LL;
        goto LABEL_9;
      }
    }
  }
  return RtlNtStatusToDosError(v0);
}
