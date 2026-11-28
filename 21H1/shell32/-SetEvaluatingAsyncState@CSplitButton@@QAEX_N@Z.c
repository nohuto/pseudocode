/*
 * XREFs of ?SetEvaluatingAsyncState@CSplitButton@@QAEX_N@Z @ 0x69B61775
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591 (-_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@P.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z @ 0x69B61B9B (-_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     ??$element_cast@VButton3d@@@@YGPAVButton3d@@PAVElement@DirectUI@@@Z @ 0x69B60C5B (--$element_cast@VButton3d@@@@YGPAVButton3d@@PAVElement@DirectUI@@@Z.c)
 *     ?SetEvaluatingAsyncState@Button3d@@QAEJ_N@Z @ 0x69B61734 (-SetEvaluatingAsyncState@Button3d@@QAEJ_N@Z.c)
 */

void __thiscall CSplitButton::SetEvaluatingAsyncState(CSplitButton *this, bool a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  Button3d *v5; // eax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // eax
  Button3d *v8; // eax

  v3 = StrToID(L"ActionButton");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v5 = (Button3d *)element_cast<Button3d>(Descendent);
  if ( v5 )
    Button3d::SetEvaluatingAsyncState(v5, a2);
  v6 = StrToID(L"SplitMenuButton");
  v7 = DirectUI::Element::FindDescendent(this, v6);
  v8 = (Button3d *)element_cast<Button3d>(v7);
  if ( v8 )
    Button3d::SetEvaluatingAsyncState(v8, a2);
}
