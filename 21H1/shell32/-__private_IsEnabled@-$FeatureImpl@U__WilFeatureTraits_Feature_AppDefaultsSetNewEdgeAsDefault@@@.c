/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x69993E7E
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x69993199 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSe.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x69992E90 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsD.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699938F9 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault@@@details@.c)
 */

unsigned __int8 __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault>::__private_IsEnabled(
        volatile signed __int32 *this,
        int a2)
{
  unsigned __int8 v3; // bl
  int v4; // ecx
  signed __int32 v6; // [esp+8h] [ebp-Ch] BYREF
  int v7; // [esp+Ch] [ebp-8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault>::GetCachedFeatureEnabledState(
    this,
    &v6);
  v3 = (v6 & 8) != 0;
  LOBYTE(v7) = v3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault>::ReportUsage(this, v3, v4, v4);
  return v3;
}
