/*
 * XREFs of StateRepoNewMenuCache_EnsureCacheAsync @ 0x1800AFED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800AFF08 (-EnsureCacheAsync@StateRepoNewMenuCache@@QEAAJXZ.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x1800B0188 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 */

__int64 StateRepoNewMenuCache_EnsureCacheAsync()
{
  StateRepoNewMenuCache *Instance; // rax
  int v1; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Instance = StateRepoNewMenuCache::GetInstance();
  if ( Instance )
  {
    v1 = StateRepoNewMenuCache::EnsureCacheAsync(Instance);
    if ( v1 >= 0 )
      return 0LL;
    v3 = 577LL;
  }
  else
  {
    v1 = -2147024882;
    v3 = 576LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v1);
  return (unsigned int)v1;
}
