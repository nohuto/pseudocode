/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout@@@details@wil@@QEAA_NXZ @ 0x1800E0AE4
 * Callers:
 *     ?_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ @ 0x1800E0A8C (-_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800E0874 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SmartFeatureRo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800E09F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout@@@details@w.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout>::ReportUsage(a1, v5 & 1, v3);
  return v2;
}
