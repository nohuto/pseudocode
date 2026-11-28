/*
 * XREFs of ?UnRegister@CLayoutDefinition@@UAGJXZ @ 0x69B15110
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CLayoutDefinition::UnRegister(CLayoutDefinition *this)
{
  int v1; // edx
  int v2; // ecx

  v1 = 0;
  v2 = *((_DWORD *)this + 4);
  if ( v2 )
    return (*(int (__fastcall **)(_DWORD, _DWORD, int))(*(_DWORD *)v2 + 16))(*(_DWORD *)(*(_DWORD *)v2 + 16), 0, v2);
  return v1;
}
