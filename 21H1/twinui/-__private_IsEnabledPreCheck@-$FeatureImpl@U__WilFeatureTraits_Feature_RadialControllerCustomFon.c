/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@details@wil@@QAE_NXZ @ 0x101404FC
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AAEJABUInputDialMenuItem@@@Z @ 0x1028E036 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AAEJABUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10140418 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@detail.c)
 */

char __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::__private_IsEnabledPreCheck(
        volatile signed __int32 *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsage(
    this,
    1u,
    (int)this,
    (int)this);
  return 1;
}
