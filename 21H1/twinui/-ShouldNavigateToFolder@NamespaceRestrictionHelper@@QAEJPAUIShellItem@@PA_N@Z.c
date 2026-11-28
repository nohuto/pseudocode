/*
 * XREFs of ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QAEJPAUIShellItem@@PA_N@Z @ 0x10339372
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ @ 0x1033AAB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@details@wil@@QAEXW4ReportingKind@3@I@Z @ 0x101465E5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@details.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10146604 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictio_ea_10146604.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@W4NamespaceRestrictionCategory@@PA_N@Z @ 0x1033929D (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@W4NamespaceRestriction.c)
 */

void *__thiscall NamespaceRestrictionHelper::ShouldNavigateToFolder(
        NamespaceRestrictionHelper *this,
        IUnknown *a2,
        bool *a3)
{
  int v4; // ecx
  void *v5; // eax
  int v6; // ecx
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-Ch]
  const char *v10; // [esp+4h] [ebp-8h]
  int v11; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  *a3 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::GetImpl'::`2'::impl,
    1u,
    3u,
    (int)this);
  v5 = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(this, a2, v4, a3);
  v7 = v5;
  if ( (int)v5 >= 0 )
  {
    if ( !*a3 )
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::GetImpl'::`2'::impl,
        v6,
        v6);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      329,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v5,
      v9,
      v10,
      v11);
    return v7;
  }
}
