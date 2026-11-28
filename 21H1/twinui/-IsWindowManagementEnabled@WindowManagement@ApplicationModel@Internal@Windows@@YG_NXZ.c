/*
 * XREFs of ?IsWindowManagementEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YG_NXZ @ 0x10320F3C
 * Callers:
 *     ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UAGJPAUIUnknown@@@Z @ 0x10320C30 (-InvokeBackNavigation@ComponentUIHostedAppFrame@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     _IsActivateHostPresent@0 @ 0x1012A96C (_IsActivateHostPresent@0.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagement@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10145DC4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagement@@@details@wil@@QAEX_NW4R.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementOnDesktop@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10145E35 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementOnDesktop@@@details@wil@@.c)
 *     ?IsWindowManagementRegKeySet@WindowManagement@ApplicationModel@Internal@Windows@@YG_NXZ @ 0x10320F77 (-IsWindowManagementRegKeySet@WindowManagement@ApplicationModel@Internal@Windows@@YG_NXZ.c)
 */

char __usercall Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementEnabled@<al>(
        int a1@<ecx>,
        Windows::Internal::ApplicationModel::WindowManagement *a2@<ebx>)
{
  int v2; // ecx
  int v4; // ecx
  char v5; // bl

  if ( IsActivateHostPresent(a1) )
  {
    if ( Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementRegKeySet(a2) )
      return 1;
    v5 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagement>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_WindowManagement>::GetImpl'::`2'::impl,
      0,
      v4,
      v4);
    return v5;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementOnDesktop>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_WindowManagementOnDesktop>::GetImpl'::`2'::impl,
      1u,
      v2,
      v2);
    return 1;
  }
}
