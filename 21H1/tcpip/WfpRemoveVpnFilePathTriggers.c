/*
 * XREFs of WfpRemoveVpnFilePathTriggers @ 0x1C013AABC
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C007E420 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpDestroyFilePathTable @ 0x1C0139F3C (WfpDestroyFilePathTable.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C013D250 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpRemoveVpnFilePathTriggers(_QWORD *a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbx
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  WfpAcquireFastWriteLock(&filePathTableLock, &v3);
  v1 = filePathTable;
  numFilePathTableEntries = 0;
  filePathTable = 0LL;
  WfpReleaseFastWriteLock(&filePathTableLock, &v3);
  if ( v1 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v3);
    WfpDestroyFilePathTable(v1);
    if ( !globalTriggerCount )
      WfpVpnStartDisconnectDebounceTimer();
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v3);
  }
  return 0LL;
}
