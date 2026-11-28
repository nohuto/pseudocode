/*
 * XREFs of ?GetInstance@StateRepoNewMenuCache@@SGPAV1@XZ @ 0x69966B15
 * Callers:
 *     _StateRepoNewMenuCache_RebuildCacheAsync@0 @ 0x69966AE0 (_StateRepoNewMenuCache_RebuildCacheAsync@0.c)
 *     _StateRepoNewMenuCache_EnsureCacheAsync@0 @ 0x699A3850 (_StateRepoNewMenuCache_EnsureCacheAsync@0.c)
 *     _StateRepoNewMenuCache_GetNewMenuEntries@4 @ 0x69C727E7 (_StateRepoNewMenuCache_GetNewMenuEntries@4.c)
 * Callees:
 *     ??0StateRepoNewMenuCache@@QAE@XZ @ 0x69966B98 (--0StateRepoNewMenuCache@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

struct StateRepoNewMenuCache *__stdcall StateRepoNewMenuCache::GetInstance()
{
  StateRepoNewMenuCache *v0; // esi
  void *v1; // edx
  void (__stdcall *v3)(PSRWLOCK); // [esp+8h] [ebp-Ch] BYREF
  RTL_SRWLOCK *v4; // [esp+Ch] [ebp-8h] BYREF

  AcquireSRWLockExclusive(&StateRepoNewMenuCache::s_srwLockInstance);
  v0 = StateRepoNewMenuCache::s_instance;
  if ( !StateRepoNewMenuCache::s_instance )
  {
    v1 = operator new(0x20u, (const struct std::nothrow_t *)&std::nothrow);
    if ( v1 )
    {
      memset(v1, 0, 0x20u);
      v0 = StateRepoNewMenuCache::StateRepoNewMenuCache((StateRepoNewMenuCache *)v1);
    }
    else
    {
      v0 = 0;
    }
    StateRepoNewMenuCache::s_instance = v0;
  }
  v3 = ReleaseSRWLockExclusive;
  v4 = &StateRepoNewMenuCache::s_srwLockInstance;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  return v0;
}
