/*
 * XREFs of ?Unadvise@CScopeDialog@@UAGJXZ @ 0x69A56450
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CScopeDialog::Unadvise(CScopeDialog *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 17);
  *((_DWORD *)this + 17) = 0;
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  return 0;
}
