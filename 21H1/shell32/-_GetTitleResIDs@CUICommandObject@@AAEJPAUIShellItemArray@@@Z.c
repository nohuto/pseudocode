/*
 * XREFs of ?_GetTitleResIDs@CUICommandObject@@AAEJPAUIShellItemArray@@@Z @ 0x69A9DC08
 * Callers:
 *     ?_GetSelectionState@CUICommandObject@@AAE?AW4SELECTED_STATE@@PAUIShellItemArray@@@Z @ 0x69A9D944 (-_GetSelectionState@CUICommandObject@@AAE-AW4SELECTED_STATE@@PAUIShellItemArray@@@Z.c)
 *     ?get_Name@CUICommandObject@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A9F520 (-get_Name@CUICommandObject@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CUICommandObject::_GetTitleResIDs(CUICommandObject *this, struct IShellItemArray *a2)
{
  int result; // eax

  result = 0;
  if ( *((_DWORD *)this + 9) )
  {
    result = (*(int (__thiscall **)(CUICommandObject *, struct IShellItemArray *, char *, char *, char *, char *))(*(_DWORD *)this + 28))(
               this,
               a2,
               (char *)this + 20,
               (char *)this + 24,
               (char *)this + 28,
               (char *)this + 32);
    if ( result >= 0 )
      *((_DWORD *)this + 9) = 0;
  }
  return result;
}
