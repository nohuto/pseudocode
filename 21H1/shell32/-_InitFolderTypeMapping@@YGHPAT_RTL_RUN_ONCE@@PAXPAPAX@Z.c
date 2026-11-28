/*
 * XREFs of ?_InitFolderTypeMapping@@YGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z @ 0x698F9250
 * Callers:
 *     <none>
 * Callees:
 *     EnumerateAllFolderTypes__lambda_a1a42d2aad80dd9e8964acc77ee682c4___ @ 0x6998682B (EnumerateAllFolderTypes__lambda_a1a42d2aad80dd9e8964acc77ee682c4___.c)
 */

BOOL __stdcall _InitFolderTypeMapping(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  EnumerateAllFolderTypes__lambda_a1a42d2aad80dd9e8964acc77ee682c4_();
  AcquireSRWLockExclusive(&g_srwftdCache);
  g_fCacheIsComplete = 1;
  ReleaseSRWLockExclusive(&g_srwftdCache);
  return 1;
}
