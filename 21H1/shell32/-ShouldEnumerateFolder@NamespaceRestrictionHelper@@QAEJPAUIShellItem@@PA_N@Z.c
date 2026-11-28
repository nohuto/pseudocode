/*
 * XREFs of ?ShouldEnumerateFolder@NamespaceRestrictionHelper@@QAEJPAUIShellItem@@PA_N@Z @ 0x69C23096
 * Callers:
 *     ?ShouldShow@CDrivesViewCallback@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@@Z @ 0x69C23100 (-ShouldShow@CDrivesViewCallback@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@W4NamespaceRestrictionCategory@@PA_N@Z @ 0x69965A22 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@W4NamespaceRestriction.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions@@@details@wil@@QAEXW4ReportingKind@3@I@Z @ 0x6999D226 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions@@@detail.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999D245 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceEnumerationRestricti_ea_6999D245.c)
 */

void *__thiscall NamespaceRestrictionHelper::ShouldEnumerateFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        bool *a3)
{
  void *v4; // eax
  int v5; // ecx
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]

  *a3 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::GetImpl'::`2'::impl,
    1u,
    3u,
    (int)this);
  v4 = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(this, a2, 0, a3);
  v6 = v4;
  if ( (int)v4 >= 0 )
  {
    if ( !*a3 )
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::GetImpl'::`2'::impl,
        v5,
        v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v4,
      v8,
      v9,
      v10);
    return v6;
  }
}
