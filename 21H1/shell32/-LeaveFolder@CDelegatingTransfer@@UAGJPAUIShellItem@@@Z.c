/*
 * XREFs of ?LeaveFolder@CDelegatingTransfer@@UAGJPAUIShellItem@@@Z @ 0x69AC5580
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegatingTransfer::LeaveFolder(CDelegatingTransfer *this, struct IShellItem *a2)
{
  int v2; // esi
  int v3; // ecx

  v2 = -2147418113;
  v3 = *((_DWORD *)this + 9);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, struct IShellItem *))(*(_DWORD *)v3 + 60))(
             *(_DWORD *)(*(_DWORD *)v3 + 60),
             v3,
             a2);
  RoOriginateError(-2147418113, 0);
  return v2;
}
