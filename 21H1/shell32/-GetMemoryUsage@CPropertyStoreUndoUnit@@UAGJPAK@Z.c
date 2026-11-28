/*
 * XREFs of ?GetMemoryUsage@CPropertyStoreUndoUnit@@UAGJPAK@Z @ 0x69AB5F80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CPropertyStoreUndoUnit::GetMemoryUsage(CPropertyStoreUndoUnit *this, unsigned int *a2)
{
  int v2; // ecx

  *a2 = 1;
  v2 = *((_DWORD *)this + 8);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v2 + 12))(
             *(_DWORD *)(*(_DWORD *)v2 + 12),
             v2,
             a2);
  else
    return 0;
}
