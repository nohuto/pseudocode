/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x69984F18
 * Callers:
 *     ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@@details@wil@@SG_NXZ @ 0x69A38070 (-IsEnabled@-$RequiredFeatures@V-$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@@details@wi.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69984A0F (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAEX_NW4Reporting.c)
 */

char __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::__private_IsEnabledPreCheck(
        volatile signed __int32 *this,
        unsigned __int8 a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::ReportUsage(this, 0, a2, (int)this);
  return 1;
}
