/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_26864230@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1015257A
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_26864230@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10152BD6 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_26864.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_26864230@@@details@wil@@QAE_NXZ @ 0x10152D1B (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTil.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YGIXZ @ 0x1012B10D (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YGIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1012B56D (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_de.c)
 *     _wil_atomic_uint32_compare_exchange_relaxed@12 @ 0x1012C27B (_wil_atomic_uint32_compare_exchange_relaxed@12.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_26864230@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x101528F7 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicros.c)
 */

signed __int32 *__thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_26864230>::GetCachedFeatureEnabledState(
        volatile signed __int32 *this,
        signed __int32 *a2)
{
  volatile signed __int32 v3; // eax
  void *v4; // ebx
  signed __int32 v5; // ecx
  bool v6; // zf
  signed __int32 v7; // eax
  int v9; // [esp+10h] [ebp-1Ch] BYREF
  signed __int32 v10[3]; // [esp+18h] [ebp-14h] BYREF
  int v11; // [esp+24h] [ebp-8h] BYREF

  v3 = *this;
  *a2 = *this;
  if ( (v3 & 3) != 3 )
  {
    v4 = (void *)wil::details::EnsureSubscribedToFeatureConfigurationChanges();
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_26864230>::GetCurrentFeatureEnabledState(
      &v9,
      &v11);
    v5 = *a2;
    for ( v10[0] = *a2; ; v5 = v10[0] )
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
      if ( wil_atomic_uint32_compare_exchange_relaxed(this, v10, v7) )
        break;
    }
    if ( (v10[0] & 2) == 0 )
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
