/*
 * XREFs of EnableIdleTimer @ 0x1C0007900
 * Callers:
 *     CheckParentIdleWorker @ 0x1C0004450 (CheckParentIdleWorker.c)
 *     CancelFdoIdleIrp @ 0x1C0005170 (CancelFdoIdleIrp.c)
 *     IdleTimerEnableWorker @ 0x1C00155A0 (IdleTimerEnableWorker.c)
 *     DispatchFdoPnp @ 0x1C0022C40 (DispatchFdoPnp.c)
 *     StartParentFdo @ 0x1C00250A0 (StartParentFdo.c)
 *     CheckParentIdle @ 0x1C00259F8 (CheckParentIdle.c)
 * Callees:
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0005FF0 (WPP_RECORDER_SF_qccccqd.c)
 *     AcquireMutex @ 0x1C0006110 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00063B0 (WPP_RECORDER_SF_qLL.c)
 *     StartIdleTimer @ 0x1C0023180 (StartIdleTimer.c)
 */

LONG __fastcall EnableIdleTimer(__int64 a1, char a2)
{
  struct _KMUTANT *v4; // rsi
  int v5; // edx
  int v6; // r8d
  int v7; // ecx
  LONG result; // eax
  __int64 v9; // [rsp+20h] [rbp-58h]
  int v10; // [rsp+30h] [rbp-48h]
  int v11; // [rsp+38h] [rbp-40h]

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    v4 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1368));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v5, v6, 0x38u, v9);
    if ( !a2 || _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
    {
      v7 = *(_DWORD *)(a1 + 856);
      if ( (unsigned int)(v7 - 2) <= 1 )
      {
        *(_DWORD *)(a1 + 856) = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v11 = 1;
          v10 = v7;
          WPP_RECORDER_SF_qLL(
            *(_QWORD *)(a1 + 1368),
            4u,
            7u,
            0x39u,
            (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
            *(_QWORD *)(a1 + 32),
            v10,
            v11);
        }
        StartIdleTimer(a1, 0LL);
      }
    }
    return KeReleaseMutex(v4, 0);
  }
  return result;
}
