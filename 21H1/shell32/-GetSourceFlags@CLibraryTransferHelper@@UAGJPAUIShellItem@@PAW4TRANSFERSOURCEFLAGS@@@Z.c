/*
 * XREFs of ?GetSourceFlags@CLibraryTransferHelper@@UAGJPAUIShellItem@@PAW4TRANSFERSOURCEFLAGS@@@Z @ 0x69C402A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CLibraryTransferHelper::GetSourceFlags(
        CLibraryTransferHelper *this,
        struct IShellItem *a2,
        enum TRANSFERSOURCEFLAGS *a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, struct IShellItem *, enum TRANSFERSOURCEFLAGS *); // ecx
  int result; // eax

  v3 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, enum TRANSFERSOURCEFLAGS *))(**((_DWORD **)this + 2)
                                                                                             + 16);
  result = v3(v3, *((_DWORD *)this + 2), a2, a3);
  if ( result >= 0 )
    *(_DWORD *)a3 |= 0x14u;
  return result;
}
