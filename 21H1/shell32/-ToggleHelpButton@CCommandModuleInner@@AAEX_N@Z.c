/*
 * XREFs of ?ToggleHelpButton@CCommandModuleInner@@AAEX_N@Z @ 0x698F7277
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591 (-_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@P.c)
 * Callees:
 *     ?SetElementLayoutPosAndVisibility@@YGXQAVElement@DirectUI@@I_N@Z @ 0x698F72C2 (-SetElementLayoutPosAndVisibility@@YGXQAVElement@DirectUI@@I_N@Z.c)
 */

void __userpurge CCommandModuleInner::ToggleHelpButton(CCommandModuleInner *this@<ecx>, unsigned int a2@<ebx>, bool a3)
{
  unsigned __int16 v4; // ax
  bool savedregs; // [esp+4h] [ebp+0h]

  v4 = StrToID(L"HelpButton");
  if ( DirectUI::Element::FindDescendent(this, v4) )
    SetElementLayoutPosAndVisibility((struct DirectUI::Element *const)!a3, a2, savedregs);
}
