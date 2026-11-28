/*
 * XREFs of ?IsFeatureConfigured@details@wil@@YG_NPAUwil_FeatureState@@I_NW4wil_FeatureStore@@PAH@Z @ 0x1012B29C
 * Callers:
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YG?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PAH@Z @ 0x1012B620 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YG-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 *     ?WilApiImpl_GetFeatureVariant@details@wil@@YGIIW4FEATURE_CHANGE_TIME@@PAIPAH2@Z @ 0x1012B690 (-WilApiImpl_GetFeatureVariant@details@wil@@YGIIW4FEATURE_CHANGE_TIME@@PAIPAH2@Z.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YGIXZ @ 0x1012B10D (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YGIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1012B56D (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_de.c)
 *     ?wil_QueryFeatureState@@YGHPAUwil_FeatureState@@IHW4wil_FeatureStore@@PAH2@Z @ 0x1012B742 (-wil_QueryFeatureState@@YGHPAUwil_FeatureState@@IHW4wil_FeatureStore@@PAH2@Z.c)
 */

bool __fastcall wil::details::IsFeatureConfigured(int a1, int a2, unsigned __int8 a3, int a4, int a5)
{
  volatile __int32 *v6; // esi
  bool v8; // zf
  int v9; // eax
  bool v10; // bl
  char v11; // cl
  unsigned int v12; // [esp+8h] [ebp-Ch]
  int v14; // [esp+10h] [ebp-4h] BYREF

  v6 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  if ( a4 )
    v6 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  if ( (*v6 & 1) != 0 )
    return (*v6 & 8) != 0 && wil_QueryFeatureState(a1, a2, a3, a4, 0, a5) != 0;
  v14 = 1;
  v12 = wil::details::EnsureSubscribedToFeatureConfigurationChanges();
  v8 = wil_QueryFeatureState(a1, a2, a3, a4, &v14, a5) == 0;
  v9 = v14;
  v10 = !v8;
  v8 = v14 == 0;
  v11 = _InterlockedExchange(v6, 8 * (v14 != 0) + 3);
  if ( v8 && (v11 & 2) == 0 )
    wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
      &wil::details::g_enabledStateManager,
      v6,
      v9,
      v12);
  return v10;
}
