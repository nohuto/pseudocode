/*
 * XREFs of IdpStateShutdown @ 0x1C0254918
 * Callers:
 *     IdpMainShutdown @ 0x1C0233B80 (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C014C2C0 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C014C7A0 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C014D054 (WfpDestroyFastRWLock.c)
 *     IdpDeleteAllStateEntries @ 0x1C0254624 (IdpDeleteAllStateEntries.c)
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
