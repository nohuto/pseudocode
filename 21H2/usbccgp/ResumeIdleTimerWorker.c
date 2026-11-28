/*
 * XREFs of ResumeIdleTimerWorker @ 0x1C0029F30
 * Callers:
 *     DispatchPdoIdleNotificationRequest @ 0x1C000C880 (DispatchPdoIdleNotificationRequest.c)
 * Callees:
 *     AcquireMutex @ 0x1C0006360 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0006600 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006880 (WPP_RECORDER_SF_qd.c)
 */

LONG __fastcall ResumeIdleTimerWorker(__int64 a1)
{
  int v2; // edx
  int v3; // edi
  ULONG v4; // edi
  __int64 v6; // [rsp+30h] [rbp-18h]

  AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1376));
  v3 = *(_DWORD *)(a1 + 856);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 1376),
      4u,
      7u,
      0x3Eu,
      (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
      *(_QWORD *)(a1 + 32),
      *(_DWORD *)(a1 + 856));
  *(_BYTE *)(a1 + 860) = 1;
  if ( v3 == 3 )
  {
    *(_DWORD *)(a1 + 856) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v6) = 3;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(a1 + 1376),
        4u,
        7u,
        0x3Fu,
        (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
        *(_QWORD *)(a1 + 32),
        v6,
        1);
    }
    v4 = *(_DWORD *)(a1 + 864);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v2, 7, 53, (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids);
    }
    KeSetCoalescableTimer((PKTIMER)(a1 + 704), (LARGE_INTEGER)-1LL, v4, 0x1F4u, (PKDPC)(a1 + 792));
  }
  return KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
}
