/*
 * XREFs of sub_180041900 @ 0x180041900
 * Callers:
 *     sub_18008CC14 @ 0x18008CC14 (sub_18008CC14.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 * Callees:
 *     sub_1800419E8 @ 0x1800419E8 (sub_1800419E8.c)
 *     sub_180041A74 @ 0x180041A74 (sub_180041A74.c)
 */

__int64 sub_180041900()
{
  __int64 v0; // rcx
  RTL_SRWLOCK *v1; // rax
  __int64 v2; // rcx
  RTL_SRWLOCK *v3; // rax

  SHCORE_131(9LL);
  sub_180041A74();
  v1 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v0);
  AcquireSRWLockExclusive(v1);
  sub_1800419E8();
  v3 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v2);
  ReleaseSRWLockExclusive(v3);
  StateRepoVerbsCache_RebuildCacheAsync();
  return StateRepoNewMenuCache_RebuildCacheAsync();
}
