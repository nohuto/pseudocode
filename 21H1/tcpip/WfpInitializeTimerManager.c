/*
 * XREFs of WfpInitializeTimerManager @ 0x1C014CC00
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x1C0140A60 (WfpAleBfeWatchDogInitalize.c)
 *     IPSecInitAllModules @ 0x1C023B220 (IPSecInitAllModules.c)
 *     IdpMainInit @ 0x1C025D734 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpSysTimerModuleInit @ 0x1C014CF78 (WfpSysTimerModuleInit.c)
 *     WfpCreateFastRWLock @ 0x1C014D278 (WfpCreateFastRWLock.c)
 */

__int64 __fastcall WfpInitializeTimerManager(PVOID Object, PNDIS_RW_LOCK_EX *a2)
{
  __int64 FastRWLock; // rdi

  memset(a2, 0, 0x100uLL);
  FastRWLock = WfpCreateFastRWLock(a2);
  if ( FastRWLock
    || (*((_DWORD *)a2 + 2) = 1, (FastRWLock = WfpSysTimerModuleInit(Object, (PNPAGED_LOOKASIDE_LIST)(a2 + 8))) != 0) )
  {
    NdisFreeRWLock(*a2);
    *a2 = 0LL;
    *((_DWORD *)a2 + 2) = 0;
    if ( FastRWLock )
      WfpReportError(FastRWLock, (int)"WfpInitializeTimerManager");
  }
  return FastRWLock;
}
