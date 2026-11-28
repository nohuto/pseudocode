/*
 * XREFs of ?_GetSelectionState@CUICommandObject@@AAE?AW4SELECTED_STATE@@PAUIShellItemArray@@@Z @ 0x69A9D944
 * Callers:
 *     ?get_Name@CUICommandObject@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A9F520 (-get_Name@CUICommandObject@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?get_State@CUICommandObject@@UAGJPAUIShellItemArray@@HPAH@Z @ 0x69A9F5D0 (-get_State@CUICommandObject@@UAGJPAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     ?_GetTitleResIDs@CUICommandObject@@AAEJPAUIShellItemArray@@@Z @ 0x69A9DC08 (-_GetTitleResIDs@CUICommandObject@@AAEJPAUIShellItemArray@@@Z.c)
 */

int __thiscall CUICommandObject::_GetSelectionState(CUICommandObject *this, struct IShellItemArray *a2)
{
  int SelectionStateFromItemArray; // esi

  SelectionStateFromItemArray = GetSelectionStateFromItemArray(a2);
  if ( CUICommandObject::_GetTitleResIDs(this, a2) >= 0
    && (SelectionStateFromItemArray == 2 && !*((_DWORD *)this + 5)
     || SelectionStateFromItemArray == 3 && !*((_DWORD *)this + 6)
     || SelectionStateFromItemArray == 4 && !*((_DWORD *)this + 7)
     || SelectionStateFromItemArray == 5 && !*((_DWORD *)this + 8)) )
  {
    return 1;
  }
  return SelectionStateFromItemArray;
}
