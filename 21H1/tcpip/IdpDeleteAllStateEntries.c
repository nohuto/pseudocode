/*
 * XREFs of IdpDeleteAllStateEntries @ 0x1C0253624
 * Callers:
 *     IdpStateShutdown @ 0x1C0253918 (IdpStateShutdown.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0254C74 (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpHashtableIteratorCreate @ 0x1C014CB04 (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x1C014CB3C (WfpHashtableIteratorDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014CB60 (WfpHashtableIteratorGetNext.c)
 *     IdpDeleteStateEntry @ 0x1C02536AC (IdpDeleteStateEntry.c)
 */

void IdpDeleteAllStateEntries()
{
  _OWORD v0[3]; // [rsp+20h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v1; // [rsp+60h] [rbp+10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // [rsp+68h] [rbp+18h] BYREF

  v2 = 0LL;
  *(_WORD *)&v1.OldIrql = 0;
  v1.Flags = 0;
  memset(v0, 0, sizeof(v0));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v1);
  WfpHashtableIteratorCreate(&gIdpStateTable, (__int64)v0);
  while ( WfpHashtableIteratorGetNext((__int64)v0, &v2) )
    IdpDeleteStateEntry(v2);
  WfpHashtableIteratorDestroy((__int64)v0);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v1);
}
