/*
 * XREFs of ?GetTitle@CExplorerCommandOnUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69BBE0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CExplorerCommandOnUICommand::GetTitle(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IShellItemArray *, unsigned __int16 **))(**((_DWORD **)this + 4)
                                                                                              + 12))(
           *(_DWORD *)(**((_DWORD **)this + 4) + 12),
           *((_DWORD *)this + 4),
           a2,
           a3);
}
