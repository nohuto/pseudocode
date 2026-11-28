/*
 * XREFs of ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800B0148
 * Callers:
 *     ?EnsureCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800AFF08 (-EnsureCacheAsync@StateRepoNewMenuCache@@QEAAJXZ.c)
 *     StateRepoNewMenuCache_RebuildCacheAsync @ 0x1800B0110 (StateRepoNewMenuCache_RebuildCacheAsync.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_f76f09cf0be51a1c693648f214e483ae_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_f76f09cf0be51a1c693648f214e483ae_@@@Z @ 0x1800B0430 (--$QueueTask@V_lambda_f76f09cf0be51a1c693648f214e483ae_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall StateRepoNewMenuCache::RebuildCacheAsync(StateRepoNewMenuCache *this)
{
  __int64 v1; // r8
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  StateRepoNewMenuCache *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 5) )
    return 0LL;
  v1 = *((unsigned int *)this + 13);
  v6 = this;
  v2 = Windows::Internal::ComTaskPool::QueueTask<_lambda_f76f09cf0be51a1c693648f214e483ae_>(this, 258LL, v1, &v6);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7A,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
