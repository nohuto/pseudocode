/*
 * XREFs of ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@@details@wil@@SG_NXZ @ 0x10231A57
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x10134A70 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x1013476A (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@Q.c)
 */

char wil::details::RequiredFeatures<wil::Feature<__WilFeatureTraits_Feature_TabShell>>::IsEnabled()
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_TabShell>::GetImpl'::`2'::impl,
    0);
  return 0;
}
