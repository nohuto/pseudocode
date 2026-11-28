/*
 * XREFs of ?OpenItem@CDisplayNameRemapTransferSource@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z @ 0x69AC58F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDisplayNameRemapTransferSource::OpenItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int (__thiscall *v5)(_DWORD, _DWORD, struct IShellItem *, unsigned int, const struct _GUID *, void **); // ecx

  v5 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, unsigned int, const struct _GUID *, void **))(**((_DWORD **)this + 2) + 24);
  return v5(v5, *((_DWORD *)this + 2), a2, a3, a4, a5);
}
