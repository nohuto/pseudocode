/*
 * XREFs of ?ApplyPropertiesToItem@CDisplayNameRemapTransferSource@@UAGJPAUIShellItem@@PAPAU2@@Z @ 0x69AC4E50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDisplayNameRemapTransferSource::ApplyPropertiesToItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, struct IShellItem **))(**((_DWORD **)this + 2) + 48))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 48),
           *((_DWORD *)this + 2),
           a2,
           a3);
}
