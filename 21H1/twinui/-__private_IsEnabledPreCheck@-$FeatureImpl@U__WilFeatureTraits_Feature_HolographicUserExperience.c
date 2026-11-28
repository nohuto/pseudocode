/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x1012FA3C
 * Callers:
 *     ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@@details@wil@@SG_NXZ @ 0x100AE51F (-IsEnabled@-$RequiredFeatures@V-$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012F70F (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@details@wil@.c)
 */

char __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HolographicUserExperiences>::__private_IsEnabledPreCheck(
        volatile signed __int32 *this,
        unsigned __int8 a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HolographicUserExperiences>::ReportUsage(this, 1u, a2, (int)this);
  return 1;
}
