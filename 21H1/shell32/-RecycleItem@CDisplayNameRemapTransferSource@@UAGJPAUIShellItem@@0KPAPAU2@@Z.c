/*
 * XREFs of ?RecycleItem@CDisplayNameRemapTransferSource@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69AC5A20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDisplayNameRemapTransferSource::RecycleItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  int (__thiscall *v5)(_DWORD, _DWORD, struct IShellItem *, struct IShellItem *, unsigned int, struct IShellItem **); // ecx

  v5 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, struct IShellItem *, unsigned int, struct IShellItem **))(**((_DWORD **)this + 2) + 32);
  return v5(v5, *((_DWORD *)this + 2), a2, a3, a4, a5);
}
