/*
 * XREFs of ?MoveItem@CLibrariesTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69C404B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 */

int __stdcall CLibrariesTransfer::MoveItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IShellItem **a6)
{
  int (__thiscall *v7)(_DWORD, _DWORD, struct IShellItem *, struct IShellItem *, const unsigned __int16 *, unsigned int, struct IShellItem **); // ecx

  *a6 = 0;
  if ( IsLibrary(a2) )
    return -2147024879;
  v7 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, struct IShellItem *, const unsigned __int16 *, unsigned int, struct IShellItem **))(**((_DWORD **)this + 2) + 28);
  return v7(v7, *((_DWORD *)this + 2), a2, a3, a4, a5, a6);
}
