/*
 * XREFs of ?LinkItem@CLibrariesTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69AC56C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CLibrariesTransfer::LinkItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IShellItem **a6)
{
  int (__thiscall *v6)(_DWORD, _DWORD, struct IShellItem *, struct IShellItem *, const unsigned __int16 *, unsigned int, struct IShellItem **); // ecx

  v6 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, struct IShellItem *, const unsigned __int16 *, unsigned int, struct IShellItem **))(**((_DWORD **)this + 2) + 44);
  return v6(v6, *((_DWORD *)this + 2), a2, a3, a4, a5, a6);
}
