/*
 * XREFs of ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x69BF14C1
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?OptionallyTakeInitialFocus@CControlPanelCategoryModuleInner@@UAGJPAH@Z @ 0x698F9390 (-OptionallyTakeInitialFocus@CControlPanelCategoryModuleInner@@UAGJPAH@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CControlPanelCategoryModuleInner@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BF0CC0 (-OnInput@CControlPanelCategoryModuleInner@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z @ 0x69BF12B7 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CControlPanelCategoryModuleInner::_SetFocusToFirstItem(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax

  if ( !*((_BYTE *)this + 186) )
    return DUIFramework_SetFocusByFocusIndicator(a2);
  v3 = StrToID(L"name");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( !Descendent )
    return -2147467259;
  (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)Descendent + 84))(Descendent);
  return 0;
}
