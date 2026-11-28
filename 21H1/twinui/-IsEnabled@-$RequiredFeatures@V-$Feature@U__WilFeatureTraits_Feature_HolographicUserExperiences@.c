/*
 * XREFs of ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@@details@wil@@SG_NXZ @ 0x100AE51F
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HolographicDesktopHotkeyFunctionalityHiding@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x1012F14A (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HolographicDesktopHotke.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectFilePicker@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x101467A7 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectFilePicker@@@de.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x1012FA3C (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperience.c)
 */

char wil::details::RequiredFeatures<wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>>::IsEnabled()
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HolographicUserExperiences>::__private_IsEnabledPreCheck(0);
  return 1;
}
