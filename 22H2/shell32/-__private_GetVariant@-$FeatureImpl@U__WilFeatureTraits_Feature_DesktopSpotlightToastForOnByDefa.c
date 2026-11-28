/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightToastForOnByDefault@@W4VariantReportingKind@3@_N@Z @ 0x18014E748
 * Callers:
 *     ?SendSpotlightToast@@YAJPEAUHWND__@@H@Z @ 0x18014E02C (-SendSpotlightToast@@YAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18014DB74 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDef.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault@@@details@wil@@QEAAX_NW4Variant_DesktopSpotlightToastForOnByDefault@@W4VariantReportingKind@3@_K@Z @ 0x18014DF4C (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefaul.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault>::__private_GetVariant(
        volatile signed __int64 *a1)
{
  unsigned __int8 v2; // bl
  unsigned int v4; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault>::GetCachedVariantState(
    a1,
    (__int64)&v4);
  v2 = (v4 >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault>::ReportVariantUsage(
    a1,
    1u,
    v2,
    2);
  return v2;
}
