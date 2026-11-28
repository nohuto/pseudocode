/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x69992F60
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999396C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x69993EB3 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAs.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YGIXZ @ 0x69982835 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YGIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x69982CCD (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_de.c)
 *     _wil_atomic_uint32_compare_exchange_relaxed@12 @ 0x69985512 (_wil_atomic_uint32_compare_exchange_relaxed@12.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x69993199 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSe.c)
 */

signed __int32 *__thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502>::GetCachedFeatureEnabledState(
        volatile signed __int32 *this,
        signed __int32 *a2)
{
  volatile signed __int32 v3; // eax
  void *v4; // ebx
  signed __int32 v5; // ecx
  bool v6; // zf
  signed __int32 v7; // eax
  int v9; // [esp+10h] [ebp-1Ch] BYREF
  signed __int32 i; // [esp+18h] [ebp-14h] BYREF
  int v11; // [esp+20h] [ebp-Ch] BYREF

  v3 = *this;
  *a2 = *this;
  if ( (v3 & 3) != 3 )
  {
    v4 = (void *)wil::details::EnsureSubscribedToFeatureConfigurationChanges();
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502>::GetCurrentFeatureEnabledState(
      &v9,
      &v11);
    v5 = *a2;
    for ( i = *a2; ; v5 = i )
    {
      v6 = v11 == 0;
      *a2 = v5;
      if ( !v6 && (v5 & 1) == 0 )
        *a2 = v5 ^ ((unsigned __int16)v5 ^ (unsigned __int16)v9) & 0x278 | 1;
      v7 = *a2;
      if ( (v5 & 2) == 0 )
      {
        v7 = *a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)v7) & 0x100 | 2;
        *a2 = v7;
      }
      if ( wil_atomic_uint32_compare_exchange_relaxed(this, &i, v7) )
        break;
    }
    if ( (i & 2) == 0 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
        this,
        3,
        v4);
    if ( (*(_BYTE *)a2 & 1) == 0 )
      *a2 ^= ((unsigned __int16)v9 ^ (unsigned __int16)*a2) & 0x278;
  }
  return a2;
}
