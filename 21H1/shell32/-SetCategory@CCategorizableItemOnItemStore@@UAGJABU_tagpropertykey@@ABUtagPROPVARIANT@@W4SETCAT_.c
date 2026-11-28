/*
 * XREFs of ?SetCategory@CCategorizableItemOnItemStore@@UAGJABU_tagpropertykey@@ABUtagPROPVARIANT@@W4SETCAT_FLAGS@@@Z @ 0x69A83CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CCategorizableItemOnItemStore::SetCategory(int a1, int a2, int a3, char a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, int, int, int); // ecx

  result = 0;
  if ( (a4 & 1) == 0 || *(_WORD *)a3 != 19 || *(_DWORD *)(a3 + 8) != -10 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, int))(**(_DWORD **)(a1 + 16) + 56);
    return v5(v5, *(_DWORD *)(a1 + 16), a1 + 8, a2, a3);
  }
  return result;
}
