/*
 * XREFs of ?Invoke@CRemoveMediaServerCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CRemoveMediaServerCommand::Invoke(
        CRemoveMediaServerCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IShellItemArray *, struct IBindCtx *))(**((_DWORD **)this + 14)
                                                                                            + 32))(
           *(_DWORD *)(**((_DWORD **)this + 14) + 32),
           *((_DWORD *)this + 14),
           a2,
           a3);
}
