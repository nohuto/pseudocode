/*
 * XREFs of ?GetState@CNavPaneOptionCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B18F10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CNavPaneOptionCommand::GetState(
        CNavPaneOptionCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  *a4 = 0;
  if ( (*((int (__thiscall **)(_DWORD))this + 13))(*((_DWORD *)this + 13)) )
    *a4 |= 8u;
  return 0;
}
