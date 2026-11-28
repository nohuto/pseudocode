/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801305FC
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18012EF1C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@deta.c)
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18012F208 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012EB64 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@d.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012FE44 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wil@@QEAAX.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::ReportUsage(a1, v4 & 1);
  return v2;
}
