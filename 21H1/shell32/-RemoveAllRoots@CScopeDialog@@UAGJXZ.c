/*
 * XREFs of ?RemoveAllRoots@CScopeDialog@@UAGJXZ @ 0x69A56160
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CScopeDialog::RemoveAllRoots(CScopeDialog *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 8);
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 36))(*(_DWORD *)(*(_DWORD *)v1 + 36), v1);
  else
    return -2147418113;
}
