/*
 * XREFs of ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A5CBA
 * Callers:
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@I@Z @ 0x102A1FDC (-RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@I@Z.c)
 *     ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z @ 0x102A20CB (-RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z.c)
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x102A262E (-SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU-$IIterable@W4RadialControllerSy.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJABUInputDialAppToolsInfo@@@Z @ 0x102A5C46 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJABUInputDialAppToolsInfo@@.c)
 */

void *__thiscall InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
        InputDialMenuStateModel *this,
        HWND a2)
{
  void *AggregateMenuItemsForView; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-34h]
  const char *v7; // [esp+4h] [ebp-30h]
  int v8; // [esp+8h] [ebp-2Ch]
  void **v9[9]; // [esp+10h] [ebp-24h] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  memset(v9, 0, 24);
  v9[8] = 0;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                (InputDialMenuStateModel *)((char *)this + 8),
                                a2,
                                (struct InputDialAppToolsInfo *)v9);
  if ( (int)AggregateMenuItemsForView >= 0 )
  {
    AggregateMenuItemsForView = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
                                  this,
                                  (const struct InputDialAppToolsInfo *)v9);
    if ( (int)AggregateMenuItemsForView >= 0 )
    {
      AggregateMenuItemsForView = 0;
      goto LABEL_7;
    }
    v4 = 580;
  }
  else
  {
    v4 = 579;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    AggregateMenuItemsForView,
    v6,
    v7,
    v8);
LABEL_7:
  std::vector<InputDialMenuItem>::_Tidy(v9);
  return AggregateMenuItemsForView;
}
