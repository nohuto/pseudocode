/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x699923CF
 * Callers:
 *     ?IsBrowserReplacementFeaturePresent@@YG_NXZ @ 0x69991EC4 (-IsBrowserReplacementFeaturePresent@@YG_NXZ.c)
 *     ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@@details@wil@@SG_NXZ @ 0x69991EED (-IsEnabled@-$RequiredFeatures@V-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@@.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699920E5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QAEX_NW.c)
 */

char __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabledPreCheck(
        volatile signed __int32 *this,
        int a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsage(this, 1u, 0, (int)this);
  return 1;
}
