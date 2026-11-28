/*
 * XREFs of ?GetDefaultDestinationName@CLibrariesTransfer@@UAGJPAUIShellItem@@0PAPAG@Z @ 0x69C40000
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CLibrariesTransfer::GetDefaultDestinationName(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned __int16 **a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, struct IShellItem *, struct IShellItem *, unsigned __int16 **); // ecx

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, struct IShellItem *, unsigned __int16 **))(**((_DWORD **)this + 2) + 52);
  return v4(v4, *((_DWORD *)this + 2), a2, a3, a4);
}
