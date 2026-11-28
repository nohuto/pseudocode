/*
 * XREFs of _CClassFactory_CreateInstance@16 @ 0x69A0FEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CClassFactory_CreateInstance(int a1, int a2, unsigned int a3, _DWORD *a4)
{
  *a4 = 0;
  if ( a2 )
    return -2147221232;
  else
    return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD *))(a1 + 8))(*(_DWORD *)(a1 + 8), 0, a3, a4);
}
