/*
 * XREFs of ?EnsureCacheAsync@StateRepoNewMenuCache@@QAEJXZ @ 0x699A30E1
 * Callers:
 *     ??R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ @ 0x699A2F97 (--R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ.c)
 *     _StateRepoNewMenuCache_EnsureCacheAsync@0 @ 0x699A3850 (_StateRepoNewMenuCache_EnsureCacheAsync@0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$QueueTask@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@Z @ 0x699A2D23 (--$QueueTask@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 *     ?Initialize@StateRepoNewMenuCache@@AAEJXZ @ 0x69C72089 (-Initialize@StateRepoNewMenuCache@@AAEJXZ.c)
 */

void *__thiscall StateRepoNewMenuCache::EnsureCacheAsync(StateRepoNewMenuCache *this)
{
  void *v2; // eax
  int v3; // ecx
  void *v4; // edi
  void *v6; // eax
  void *v7; // esi
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  StateRepoNewMenuCache *v11; // [esp+Ch] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 5) )
    return 0;
  v2 = (void *)StateRepoNewMenuCache::Initialize(this);
  v4 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      v2,
      v8,
      v9,
      v10);
    return v4;
  }
  if ( *((_DWORD *)this + 5)
    && (v11 = this,
        v6 = (void *)Windows::Internal::ComTaskPool::QueueTask<_lambda_172bc7e9b05785268e6edfdca18f8cea_>(
                       v3,
                       258,
                       *((_DWORD *)this + 7),
                       &v11),
        v7 = v6,
        (int)v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      v6,
      v8,
      v9,
      v10);
  }
  else
  {
    v7 = 0;
  }
  if ( (int)v7 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    v7,
    v8,
    v9,
    v10);
  return v7;
}
