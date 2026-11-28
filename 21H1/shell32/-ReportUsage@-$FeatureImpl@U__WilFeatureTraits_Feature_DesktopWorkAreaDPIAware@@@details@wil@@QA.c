/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QAEXW4ReportingKind@3@I@Z @ 0x6999BF7F
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z @ 0x6994D140 (-SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999BFA3 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@det_ea_6999BFA3.c)
 */

int __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        void *this,
        char a2,
        int a3)
{
  int v3; // ecx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(1, 0, this);
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(1, a2, v3);
}
