/*
 * XREFs of IdpQosDeleteAllFlows @ 0x1C0253F5C
 * Callers:
 *     IdpQosShutdown @ 0x1C02543E0 (IdpQosShutdown.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0254C74 (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableIteratorCreate @ 0x1C014B008 (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x1C014B040 (WfpHashtableIteratorDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014B064 (WfpHashtableIteratorGetNext.c)
 *     IdpQosDeleteFlow @ 0x1C0253FE4 (IdpQosDeleteFlow.c)
 */

void IdpQosDeleteAllFlows()
{
  _OWORD v0[3]; // [rsp+20h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v1; // [rsp+60h] [rbp+10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // [rsp+68h] [rbp+18h] BYREF

  v2 = 0LL;
  *(_WORD *)&v1.OldIrql = 0;
  v1.Flags = 0;
  memset(v0, 0, sizeof(v0));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v1);
  WfpHashtableIteratorCreate(&gIdpQosFlowTable, (__int64)v0);
  while ( WfpHashtableIteratorGetNext((__int64)v0, &v2) )
    IdpQosDeleteFlow(v2);
  WfpHashtableIteratorDestroy((__int64)v0);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v1);
}
