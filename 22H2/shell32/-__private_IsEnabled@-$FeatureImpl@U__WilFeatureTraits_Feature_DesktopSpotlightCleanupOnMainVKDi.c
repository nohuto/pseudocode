/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightCleanupOnMainVKDisablement@@@details@wil@@QEAA_NXZ @ 0x180143AF4
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180099C40 (--0CDesktopWallpaper@@QEAA@XZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightCleanupOnMainVKDisablement@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18013DF90 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightCleanupO.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightCleanupOnMainVKDisablement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18013EB78 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightCleanupOnMainVKDisablemen.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightCleanupOnMainVKDisablement>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightCleanupOnMainVKDisablement>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightCleanupOnMainVKDisablement>::ReportUsage(
    a1,
    v4 & 1);
  return v2;
}
