/*
 * XREFs of ?_InitFolderTypeMapping@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x1800D76A0
 * Callers:
 *     <none>
 * Callees:
 *     EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613___ @ 0x18004B6BC (EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613___.c)
 */

__int64 __fastcall _InitFolderTypeMapping(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613_();
  AcquireSRWLockExclusive(&g_srwftdCache);
  g_fCacheIsComplete = 1;
  ReleaseSRWLockExclusive(&g_srwftdCache);
  return 1LL;
}
