/*
 * XREFs of ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QAEJPAUIShellItem@@PA_N@Z @ 0x699659C0
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@W4NamespaceRestrictionCategory@@PA_N@Z @ 0x69965A22 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@W4NamespaceRestriction.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@details@wil@@QAEXW4ReportingKind@3@I@Z @ 0x699908EF (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@details.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999090E (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictio_ea_6999090E.c)
 */

void *__thiscall NamespaceRestrictionHelper::ShouldNavigateToFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        bool *a3)
{
  void *ShouldAllowAccessToFolder; // eax
  int v5; // ecx
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]

  *a3 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsage(1, 3, this);
  ShouldAllowAccessToFolder = (void *)NamespaceRestrictionHelper::ShouldAllowAccessToFolder(this, a2, 1, a3);
  v6 = ShouldAllowAccessToFolder;
  if ( (int)ShouldAllowAccessToFolder >= 0 )
  {
    if ( !*a3 )
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsage(v5, v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      ShouldAllowAccessToFolder,
      v8,
      v9,
      v10);
    return v6;
  }
}
