/*
 * XREFs of ?EnterFolder@CDisplayNameRemapTransferSource@@UAGJPAUIShellItem@@@Z @ 0x69AC50C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDisplayNameRemapTransferSource::EnterFolder(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *))(**((_DWORD **)this + 2) + 56))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 56),
           *((_DWORD *)this + 2),
           a2);
}
