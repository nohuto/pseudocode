/*
 * XREFs of WfpCleanupTimerManager @ 0x1C014C934
 * Callers:
 *     WfpAleBfeWatchDogShutdown @ 0x1C0140880 (WfpAleBfeWatchDogShutdown.c)
 *     IdpMainShutdown @ 0x1C0233B80 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C023C3E0 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpSysTimerModuleShutdown @ 0x1C014CD80 (WfpSysTimerModuleShutdown.c)
 */

void __fastcall WfpCleanupTimerManager(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 8) )
  {
    *(_DWORD *)(a1 + 8) = 0;
    WfpSysTimerModuleShutdown((PNPAGED_LOOKASIDE_LIST)(a1 + 64));
    NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)a1);
    *(_QWORD *)a1 = 0LL;
  }
}
