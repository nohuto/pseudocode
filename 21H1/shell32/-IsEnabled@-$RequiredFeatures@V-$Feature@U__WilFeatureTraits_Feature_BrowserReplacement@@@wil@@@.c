/*
 * XREFs of ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@@details@wil@@SG_NXZ @ 0x69991EED
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x69991919 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNew.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x69991A8F (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssoc.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x69993023 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefa.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x6999FD3F (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserFor.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x699923CF (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@deta.c)
 */

char __thiscall wil::details::RequiredFeatures<wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>>::IsEnabled(
        void *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabledPreCheck(this);
  return 1;
}
