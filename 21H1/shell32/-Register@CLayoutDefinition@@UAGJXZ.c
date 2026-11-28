/*
 * XREFs of ?Register@CLayoutDefinition@@UAGJXZ @ 0x69B14BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CLayoutDefinition::Register(CLayoutDefinition *this)
{
  int v1; // edx
  int v2; // ecx

  v1 = 0;
  v2 = *((_DWORD *)this + 4);
  if ( v2 )
    return (*(int (__fastcall **)(_DWORD, _DWORD, int))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), 0, v2);
  return v1;
}
