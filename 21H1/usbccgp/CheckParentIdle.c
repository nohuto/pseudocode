/*
 * XREFs of CheckParentIdle @ 0x1C0024668
 * Callers:
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x1C00062C0 (WPP_RECORDER_SF_qLL.c)
 *     EnableIdleTimer @ 0x1C0007860 (EnableIdleTimer.c)
 *     AcquireMutex @ 0x1C0021D80 (AcquireMutex.c)
 */

LONG __fastcall CheckParentIdle(__int64 a1)
{
  LONG result; // eax
  struct _KMUTANT *v3; // rdi
  int v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+38h] [rbp-10h]

  result = *(_DWORD *)(a1 + 1224);
  if ( (result & 0x10) == 0 )
  {
    v3 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1368));
    if ( *(_DWORD *)(a1 + 856) )
    {
      return KeReleaseMutex(v3, 0);
    }
    else
    {
      *(_DWORD *)(a1 + 856) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v5 = 2;
        v4 = 0;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          4u,
          7u,
          0xAu,
          (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
          *(_QWORD *)(a1 + 32),
          v4,
          v5);
      }
      KeReleaseMutex(v3, 0);
      return EnableIdleTimer(a1, 0);
    }
  }
  return result;
}
