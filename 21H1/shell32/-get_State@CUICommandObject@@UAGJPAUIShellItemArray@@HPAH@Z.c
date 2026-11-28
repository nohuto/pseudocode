/*
 * XREFs of ?get_State@CUICommandObject@@UAGJPAUIShellItemArray@@HPAH@Z @ 0x69A9F5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSelectionState@CUICommandObject@@AAE?AW4SELECTED_STATE@@PAUIShellItemArray@@@Z @ 0x69A9D944 (-_GetSelectionState@CUICommandObject@@AAE-AW4SELECTED_STATE@@PAUIShellItemArray@@@Z.c)
 */

int __stdcall CUICommandObject::get_State(CUICommandObject *this, struct IShellItemArray *a2, int a3, int *a4)
{
  int v4; // esi
  int v6; // [esp+10h] [ebp-8h] BYREF

  *a4 = 2;
  v4 = (*(int (__thiscall **)(char *, _DWORD, struct IShellItemArray *, int, int *))(*((_DWORD *)this - 2) + 44))(
         (char *)this - 8,
         *((_DWORD *)this - 1),
         a2,
         a3,
         &v6);
  if ( v4 >= 0 && CUICommandObject::_GetSelectionState((CUICommandObject *)((char *)this - 8), a2) != 1 )
    *a4 = v6;
  return v4;
}
