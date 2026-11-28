/*
 * XREFs of TerminateIdleTimer @ 0x1C002C8B0
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C0011DD0 (PrepareParentFDOForRemove.c)
 *     HandleFdoDeviceUsageNotification @ 0x1C002C2F8 (HandleFdoDeviceUsageNotification.c)
 * Callees:
 *     AcquireMutex @ 0x1C0006360 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0006600 (WPP_RECORDER_SF_qLL.c)
 *     StopIdleTimer @ 0x1C0029D80 (StopIdleTimer.c)
 */

LONG __fastcall TerminateIdleTimer(__int64 a1)
{
  struct _KMUTANT *v1; // rdi
  int v3; // eax
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]

  v1 = (struct _KMUTANT *)(a1 + 904);
  AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1376));
  v3 = *(_DWORD *)(a1 + 856);
  *(_DWORD *)(a1 + 856) = 4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 4;
    v5 = v3;
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1376),
      4u,
      7u,
      0x41u,
      (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
      *(_QWORD *)(a1 + 32),
      v5,
      v6);
  }
  StopIdleTimer(a1);
  return KeReleaseMutex(v1, 0);
}
