/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x1013476A
 * Callers:
 *     ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@@details@wil@@SG_NXZ @ 0x10231A57 (-IsEnabled@-$RequiredFeatures@V-$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@@details@wi.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x101346EB (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAEX_NW4Reporting.c)
 */

char __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::__private_IsEnabledPreCheck(
        volatile signed __int32 *this,
        unsigned __int8 a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::ReportUsage(this, 0, a2, (int)this);
  return 1;
}
