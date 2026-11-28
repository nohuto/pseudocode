/*
 * XREFs of ?OnInput@CControlPanelCategoryModuleInner@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BF0CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x69BF14C1 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?OnInput@CControlPanelTypeAhead@@QAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x69C5A779 (-OnInput@CControlPanelTypeAhead@@QAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __thiscall CControlPanelCategoryModuleInner::OnInput(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::InputEvent *a2)
{
  if ( *((_DWORD *)a2 + 2) == 2 )
  {
    if ( !*((_DWORD *)a2 + 3)
      && *((_DWORD *)a2 + 4) == 2
      && DirectUI::Element::GetAccRole(*(DirectUI::Element **)a2) == 16 )
    {
      if ( !DirectUI::Element::GetKeyWithin(this) )
        CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
      *((_BYTE *)a2 + 4) = 1;
    }
    else if ( *((_DWORD *)a2 + 3) == 1
           && *((_DWORD *)a2 + 4) == 2
           && *((_BYTE *)this + 186)
           && !*((_BYTE *)this + 185)
           && *((_DWORD *)this + 65) )
    {
      CControlPanelTypeAhead::OnInput((CControlPanelCategoryModuleInner *)((char *)this + 260), a2);
    }
    if ( !*((_BYTE *)a2 + 4) )
      DirectUI::Element::OnInput(this, a2);
  }
}
