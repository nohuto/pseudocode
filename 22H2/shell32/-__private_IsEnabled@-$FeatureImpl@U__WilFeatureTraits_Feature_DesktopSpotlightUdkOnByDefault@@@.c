/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180143B6C
 * Callers:
 *     ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault@@@wil@@@details@wil@@SA_NXZ @ 0x18013E684 (-IsEnabled@-$RequiredFeatures@V-$Feature@U__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefa.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18013E180 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByD.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18013ECC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault@@@details@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault>::ReportUsage(a1, v4 & 1);
  return v2;
}
