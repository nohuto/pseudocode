/*
 * XREFs of ?RemoveRoot@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A56190
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CScopeDialog::RemoveRoot(CScopeDialog *this, struct IShellItem *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 8);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct IShellItem *))(*(_DWORD *)v2 + 32))(
             *(_DWORD *)(*(_DWORD *)v2 + 32),
             v2,
             a2);
  else
    return -2147418113;
}
