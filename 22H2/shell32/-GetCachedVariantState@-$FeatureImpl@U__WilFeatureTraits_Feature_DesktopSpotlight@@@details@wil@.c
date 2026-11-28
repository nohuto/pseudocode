/*
 * XREFs of ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012ED54
 * Callers:
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4Variant_DesktopSpotlight@@W4VariantReportingKind@3@_K@Z @ 0x18012FF84 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QE.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA?AW4Variant_DesktopSpotlight@@W4VariantReportingKind@3@_N@Z @ 0x1801304FC (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@.c)
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18008CFA8 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x18008E6F8 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18012F208 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::GetCachedVariantState(
        volatile signed __int64 *a1,
        __int64 a2)
{
  volatile signed __int64 v2; // rax
  int v5; // edi
  signed __int64 v6; // rax
  int v7; // ecx
  int v8; // r10d
  unsigned int v9; // r8d
  signed __int64 v10; // rtt
  _DWORD v12[2]; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF

  v2 = *a1;
  *(_QWORD *)a2 = *a1;
  if ( (v2 & 0xC) != 0xC )
  {
    v13 = 0;
    v5 = dword_1807019CC;
    if ( !dword_1807019CC )
      v5 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::GetCurrentVariantState(a1, v12, &v13);
    v6 = *(_QWORD *)a2;
    do
    {
      v7 = v12[0];
      v8 = v6;
      *(_QWORD *)a2 = v6;
      if ( (v6 & 8) == 0 )
      {
        *(_DWORD *)(a2 + 4) = v12[1];
        v8 = ((v13 != 0 ? 8 : 0) | (v6 ^ (v7 ^ v6) & 0x3F000) & 0xFFFFFFF7) ^ ((unsigned __int16)v7 ^ ((v13 != 0 ? 8 : 0) | (unsigned __int16)(v6 ^ (v7 ^ v6) & 0xF000))) & 0x800;
        *(_DWORD *)a2 = v8;
      }
      v9 = ((unsigned int)v6 >> 2) & 1;
      if ( !v9 )
        *(_DWORD *)a2 = v8 ^ ((unsigned __int16)v7 ^ (unsigned __int16)v8) & 0x400 | 4;
      v10 = v6;
      v6 = _InterlockedCompareExchange64(a1, *(_QWORD *)a2, v6);
    }
    while ( v10 != v6 );
    if ( !v9 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)a1,
        3,
        v5);
  }
  return a2;
}
