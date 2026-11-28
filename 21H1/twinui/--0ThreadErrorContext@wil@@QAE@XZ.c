/*
 * XREFs of ??0ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF29
 * Callers:
 *     ??0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z @ 0x100ACF00 (--0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UAEJPAUHWND__@@PA_NPAPAU2@@Z @ 0x1028EB00 (-FindApplicationController@CInputDialExperienceManager@@UAEJPAUHWND__@@PA_NPAPAU2@@Z.c)
 *     ?SetApplicationController@CInputDialExperienceManager@@UAGJ_KE0E@Z @ 0x102917C0 (-SetApplicationController@CInputDialExperienceManager@@UAGJ_KE0E@Z.c)
 *     ?SuppressMenu@CInputDialExperienceManager@@UAGJ_KE0@Z @ 0x10292920 (-SuppressMenu@CInputDialExperienceManager@@UAGJ_KE0@Z.c)
 *     ?TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z @ 0x10339B2A (-TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z.c)
 *     ?AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x103BDA96 (-AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YGPAUThreadLocalData@12@_N@Z @ 0x100A8470 (-GetThreadLocalDataCache@details_abi@wil@@YGPAUThreadLocalData@12@_N@Z.c)
 */

wil::ThreadErrorContext *__thiscall wil::ThreadErrorContext::ThreadErrorContext(wil::ThreadErrorContext *this)
{
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // eax
  int v3; // ecx
  int v4; // eax

  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(1);
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = ThreadLocalDataCache;
  if ( ThreadLocalDataCache )
  {
    *((_DWORD *)this + 2) = *((_DWORD *)ThreadLocalDataCache + 3);
    v3 = **((_DWORD **)ThreadLocalDataCache + 2);
    v4 = *(_DWORD *)this;
    *((_DWORD *)this + 1) = v3;
    *(_DWORD *)(v4 + 12) = v3;
  }
  return this;
}
