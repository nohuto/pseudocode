/*
 * XREFs of WfpVpnAppTriggerBfeStateChangeCallback @ 0x1C013B920
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall WfpVpnAppTriggerBfeStateChangeCallback(__int64 a1, int a2)
{
  bool v2; // bl
  struct _LOCK_STATE_EX v3; // [rsp+48h] [rbp+10h] BYREF
  HANDLE engineHandle; // [rsp+50h] [rbp+18h] BYREF
  LARGE_INTEGER Interval; // [rsp+58h] [rbp+20h] BYREF

  engineHandle = 0LL;
  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  if ( a2 == 3 )
  {
    FwpmEngineOpen0(0LL, 0xFFFFFFFF, 0LL, 0LL, &engineHandle);
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v3);
    bfeSessionHandle = engineHandle;
    bfeCallEnabled = 1;
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v3);
  }
  else if ( a2 == 2 )
  {
    Interval.QuadPart = -1000000LL;
    v2 = 0;
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v3);
    if ( bfeCallEnabled )
      v2 = bfeCallCount > 0;
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v3);
    if ( v2 )
    {
      while ( bfeCallCount > 0 )
        KeDelayExecutionThread(0, 0, &Interval);
    }
    if ( bfeSessionHandle )
    {
      FwpmEngineClose0(bfeSessionHandle);
      bfeSessionHandle = 0LL;
    }
  }
}
