/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation@@@details@wil@@QAE_NXZ @ 0x101478C4
 * Callers:
 *     ?IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YG_NXZ @ 0x10147180 (-IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YG_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x10146F7F (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BrowserReplace.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10147836 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDepre.c)
 */

unsigned __int8 __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation>::__private_IsEnabled(
        volatile signed __int32 *this)
{
  unsigned __int8 v2; // bl
  int v3; // ecx
  signed __int32 v5; // [esp+8h] [ebp-8h] BYREF
  int v6; // [esp+Ch] [ebp-4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation>::GetCachedFeatureEnabledState(
    this,
    &v5);
  v2 = (v5 & 8) != 0;
  LOBYTE(v6) = v2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation>::ReportUsage(
    this,
    v2,
    v3,
    v3);
  return v2;
}
