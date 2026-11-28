/*
 * XREFs of WfpInitializeTimerManager @ 0x1C014B104
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x1C013EF60 (WfpAleBfeWatchDogInitalize.c)
 *     IPSecInitAllModules @ 0x1C023B220 (IPSecInitAllModules.c)
 *     IdpMainInit @ 0x1C025D79C (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WfpSysTimerModuleInit @ 0x1C014B478 (WfpSysTimerModuleInit.c)
 *     WfpCreateFastRWLock @ 0x1C014B778 (WfpCreateFastRWLock.c)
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
