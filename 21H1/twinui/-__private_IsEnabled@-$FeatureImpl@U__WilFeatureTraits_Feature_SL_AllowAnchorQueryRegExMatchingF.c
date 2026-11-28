/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@details@wil@@QAE_NXZ @ 0x1014EF91
 * Callers:
 *     ?ElementIsValid@@YG_NPAUISoftLandingQueryEntry@@PAUIUIAutomationElement@@@Z @ 0x103A2FFD (-ElementIsValid@@YG_NPAUISoftLandingQueryEntry@@PAUIUIAutomationElement@@@Z.c)
 *     ?BuildQueryList@CSoftLandingXmlParser@@UAGJPAUIStream@@PAUIObjectCollection@@@Z @ 0x103A3DB0 (-BuildQueryList@CSoftLandingXmlParser@@UAGJPAUIStream@@PAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1014D723 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegEx.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1014EE73 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@d.c)
 */

unsigned __int8 __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::__private_IsEnabled(
        volatile signed __int32 *this)
{
  unsigned __int8 v2; // bl
  int v3; // ecx
  signed __int32 v5; // [esp+8h] [ebp-8h] BYREF
  int v6; // [esp+Ch] [ebp-4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::GetCachedFeatureEnabledState(
    this,
    &v5);
  v2 = (v5 & 8) != 0;
  LOBYTE(v6) = v2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::ReportUsage(
    this,
    v2,
    v3,
    v3);
  return v2;
}
