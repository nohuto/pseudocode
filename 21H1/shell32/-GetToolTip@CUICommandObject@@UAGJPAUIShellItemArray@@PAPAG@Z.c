/*
 * XREFs of ?GetToolTip@CUICommandObject@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A99800
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CUICommandObject::GetToolTip(CUICommandObject *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return (*(int (__thiscall **)(_DWORD, char *, struct IShellItemArray *, unsigned __int16 **))(*((_DWORD *)this - 1)
                                                                                              + 20))(
           *(_DWORD *)(*((_DWORD *)this - 1) + 20),
           (char *)this - 4,
           a2,
           a3);
}
