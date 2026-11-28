/*
 * XREFs of ?RenameItem@CDisplayNameRemapTransferSource@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z @ 0x69AC5C80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDisplayNameRemapTransferSource::RenameItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  int (__thiscall *v5)(_DWORD, _DWORD, struct IShellItem *, const unsigned __int16 *, unsigned int, struct IShellItem **); // ecx

  v5 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, const unsigned __int16 *, unsigned int, struct IShellItem **))(**((_DWORD **)this + 2) + 40);
  return v5(v5, *((_DWORD *)this + 2), a2, a3, a4, a5);
}
