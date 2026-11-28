/*
 * XREFs of ?Invoke@CExplorerCommandOnUICommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69BBE360
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CExplorerCommandOnUICommand::Invoke(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IShellItemArray *, struct IBindCtx *))(**((_DWORD **)this + 4)
                                                                                            + 32))(
           *(_DWORD *)(**((_DWORD **)this + 4) + 32),
           *((_DWORD *)this + 4),
           a2,
           a3);
}
