/*
 * XREFs of ?MergeState@CDesktopIconPropSheetPage@@QAEJPAUIPropertyBag@@@Z @ 0x69C87041
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UAGJW4tagPropPageOnApply@@@Z @ 0x69C93110 (-OnApply@CBackPropSheetPage@@UAGJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?AreEditAndDisplaySchemesDifferent@@YGHPAUIActiveDesktop@@@Z @ 0x69C82AD4 (-AreEditAndDisplaySchemesDifferent@@YGHPAUIActiveDesktop@@@Z.c)
 *     ?_MergeDeskIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z @ 0x69C87CA2 (-_MergeDeskIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z.c)
 *     ?_MergeIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z @ 0x69C87D53 (-_MergeIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z.c)
 */

int __thiscall CDesktopIconPropSheetPage::MergeState(CDesktopIconPropSheetPage *this, struct IPropertyBag *a2)
{
  if ( AreEditAndDisplaySchemesDifferent() )
    g_dwApplyFlags |= 8u;
  CDesktopIconPropSheetPage::_MergeIconState(this, a2);
  CDesktopIconPropSheetPage::_MergeDeskIconState(this, a2);
  return 0;
}
