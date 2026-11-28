/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_26864230@@@details@wil@@QAE_NXZ @ 0x10152D1B
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_26864230@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1015257A (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicroso.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_26864230@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10152BD6 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_26864.c)
 */

unsigned __int8 __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_26864230>::__private_IsEnabled(
        volatile signed __int32 *this)
{
  unsigned __int8 v2; // bl
  int v3; // ecx
  signed __int32 v5; // [esp+8h] [ebp-8h] BYREF
  int v6; // [esp+Ch] [ebp-4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_26864230>::GetCachedFeatureEnabledState(
    this,
    &v5);
  v2 = (v5 & 8) != 0;
  LOBYTE(v6) = v2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_26864230>::ReportUsage(
    this,
    v2,
    v3,
    v3);
  return v2;
}
