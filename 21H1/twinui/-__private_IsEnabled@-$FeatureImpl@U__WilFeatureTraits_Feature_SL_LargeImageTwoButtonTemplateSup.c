/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@details@wil@@QAE_NXZ @ 0x1014C749
 * Callers:
 *     ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YGJAAVHString@Wrappers@WRL@Microsoft@@PAW4SoftLandingTemplateType@SoftLanding@234@@Z @ 0x1039A245 (-ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YGJAAVHString@Wrappers@WRL@Microsoft@@P.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1014BEFD (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTe.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1014C3F3 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@d.c)
 */

unsigned __int8 __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::__private_IsEnabled(
        volatile signed __int32 *this)
{
  unsigned __int8 v2; // bl
  int v3; // ecx
  signed __int32 v5; // [esp+8h] [ebp-8h] BYREF
  int v6; // [esp+Ch] [ebp-4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::GetCachedFeatureEnabledState(
    this,
    &v5);
  v2 = (v5 & 8) != 0;
  LOBYTE(v6) = v2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::ReportUsage(
    this,
    v2,
    v3,
    v3);
  return v2;
}
