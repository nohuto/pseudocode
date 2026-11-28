/*
 * XREFs of IdpStateShutdown @ 0x1C0253918
 * Callers:
 *     IdpMainShutdown @ 0x1C02329F0 (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C014AA54 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C014AF34 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C014B7E4 (WfpDestroyFastRWLock.c)
 *     IdpDeleteAllStateEntries @ 0x1C0253624 (IdpDeleteAllStateEntries.c)
 */

void IdpStateShutdown()
{
  if ( gIdpHashTableInit )
  {
    IdpDeleteAllStateEntries();
    WfpHashtableDestroy(&gIdpStateTable, 0LL);
    gIdpHashTableInit = 0;
  }
  if ( gIdpTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock);
  if ( gIdpStateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIdpStateLookaside);
    gIdpStateLookasideInit = 0;
  }
}
