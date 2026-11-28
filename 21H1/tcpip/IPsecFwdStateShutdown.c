/*
 * XREFs of IPsecFwdStateShutdown @ 0x1C024A028
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C014C6C4 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C014CA04 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C014D2E4 (WfpDestroyFastRWLock.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C02497CC (IPsecDeleteAllFwdStateEntries.c)
 */

void IPsecFwdStateShutdown()
{
  if ( gEtwResourceFlowLogHandle )
  {
    EtwUnregister(gEtwResourceFlowLogHandle);
    gEtwResourceFlowLogHandle = 0LL;
  }
  if ( gIPsecFwdStateTableInit )
  {
    IPsecDeleteAllFwdStateEntries();
    WfpHashtableDestroy(&gIPsecFwdStateTable, 0LL);
    gIPsecFwdStateTableInit = 0;
  }
  if ( gIPsecFwdStateTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock);
  if ( gIPsecFwdStateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIPsecFwdStateLookaside);
    gIPsecFwdStateLookasideInit = 0;
  }
}
