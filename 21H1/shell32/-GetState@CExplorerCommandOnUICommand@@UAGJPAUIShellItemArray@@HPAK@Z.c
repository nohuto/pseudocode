/*
 * XREFs of ?GetState@CExplorerCommandOnUICommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69BBE0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CExplorerCommandOnUICommand::GetState(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, struct IShellItemArray *, int, unsigned int *); // ecx

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItemArray *, int, unsigned int *))(**((_DWORD **)this + 4) + 28);
  return v4(v4, *((_DWORD *)this + 4), a2, a3, a4);
}
