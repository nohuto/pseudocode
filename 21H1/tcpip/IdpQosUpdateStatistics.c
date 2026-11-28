/*
 * XREFs of IdpQosUpdateStatistics @ 0x1C01889A4
 * Callers:
 *     IdpProcessQueryStatsIoctl @ 0x1C0253420 (IdpProcessQueryStatsIoctl.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014CB60 (WfpHashtableIteratorGetNext.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1C0188A78 (IdpQosUpdateStatisticsForFlow.c)
 */

__int64 IdpQosUpdateStatistics()
{
  __int64 updated; // rbx
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+20h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v3; // [rsp+60h] [rbp+10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // [rsp+68h] [rbp+18h] BYREF

  v4 = 0LL;
  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  updated = 0LL;
  memset(Enumerator, 0, sizeof(Enumerator));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v3);
  RtlInitEnumerationHashTable(&gIdpQosFlowTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
  Enumerator[0] = &gIdpQosFlowTable;
  do
  {
    if ( !WfpHashtableIteratorGetNext((__int64)Enumerator, &v4) )
      break;
    updated = IdpQosUpdateStatisticsForFlow(v4);
  }
  while ( !updated );
  RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v3);
  if ( updated )
    WfpReportError(updated, (int)"IdpQosUpdateStatistics");
  return updated;
}
