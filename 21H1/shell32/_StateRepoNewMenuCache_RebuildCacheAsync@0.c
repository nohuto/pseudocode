/*
 * XREFs of _StateRepoNewMenuCache_RebuildCacheAsync@0 @ 0x69966AE0
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SGPAV1@XZ @ 0x69966B15 (-GetInstance@StateRepoNewMenuCache@@SGPAV1@XZ.c)
 *     ??$QueueTask@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@Z @ 0x699A2D23 (--$QueueTask@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 */

int __stdcall StateRepoNewMenuCache_RebuildCacheAsync()
{
  struct StateRepoNewMenuCache *Instance; // eax
  int v1; // esi
  void *v3; // eax
  unsigned int v4; // [esp+0h] [ebp-10h]
  const char *v5; // [esp+4h] [ebp-Ch]
  int v6; // [esp+8h] [ebp-8h]
  struct StateRepoNewMenuCache *v7; // [esp+Ch] [ebp-4h] BYREF

  Instance = StateRepoNewMenuCache::GetInstance();
  if ( Instance )
  {
    if ( *((_DWORD *)Instance + 5)
      && (v7 = Instance,
          v3 = (void *)Windows::Internal::ComTaskPool::QueueTask<_lambda_172bc7e9b05785268e6edfdca18f8cea_>(
                         *((_DWORD *)Instance + 7),
                         &v7),
          v1 = (int)v3,
          (int)v3 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        v3,
        v4,
        v5,
        v6);
    }
    else
    {
      v1 = 0;
    }
    if ( v1 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (void *)v1,
      v4,
      v5,
      v6);
  }
  else
  {
    v1 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (void *)0x8007000E,
      v4,
      v5,
      v6);
  }
  return v1;
}
