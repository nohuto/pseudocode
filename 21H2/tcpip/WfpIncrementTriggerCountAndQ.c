/*
 * XREFs of WfpIncrementTriggerCountAndQ @ 0x1C013A030
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C001B9A0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C001C330 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C001C3EC (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C013A338 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x1C013CBB0 (WfpVpnNrptTriggerHandlerThread.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpIncrementTriggerCountAndQ(__int64 a1, _DWORD *a2, char a3)
{
  __int64 v3; // rbx
  int v6; // ecx
  _OWORD *v7; // r8
  __int64 v8; // r8
  struct _LOCK_STATE_EX v10; // [rsp+40h] [rbp+18h] BYREF
  _OWORD *v11; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0LL;
  v11 = 0LL;
  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  if ( !a3 )
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v10);
  v6 = globalTriggerCount++;
  if ( !v6 || !vpnConnected )
  {
    v3 = WfpPoolAllocNonPaged(0x10uLL, 0x6E707641u, &v11);
    if ( v3 )
      goto LABEL_10;
    v7 = v11;
    *v11 = 0LL;
    *((_DWORD *)v7 + 2) = *a2 == 7;
    if ( RoReferenceEx(&workItemRef) )
      NetioInsertWorkQueue(&appTriggerWorkQueue, v8);
    else
      WfpPoolFree((void **)&v11);
  }
  a2[8] = globalTriggerCount;
  FwppLogVpnEvent(a2);
LABEL_10:
  if ( !a3 )
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v10);
  if ( v3 )
    WfpReportError(v3, (int)"WfpIncrementTriggerCountAndQ");
  return v3;
}
