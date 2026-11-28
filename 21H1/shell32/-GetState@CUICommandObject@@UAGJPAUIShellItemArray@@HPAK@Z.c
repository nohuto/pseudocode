/*
 * XREFs of ?GetState@CUICommandObject@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A99380
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CUICommandObject::GetState(CUICommandObject *this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  return (*(int (__thiscall **)(_DWORD, char *, struct IShellItemArray *, int, unsigned int *))(*((_DWORD *)this - 1)
                                                                                              + 28))(
           *(_DWORD *)(*((_DWORD *)this - 1) + 28),
           (char *)this - 4,
           a2,
           a3,
           a4);
}
