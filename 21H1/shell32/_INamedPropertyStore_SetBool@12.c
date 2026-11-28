/*
 * XREFs of _INamedPropertyStore_SetBool@12 @ 0x69CB991E
 * Callers:
 *     ?_GetSearchIDListPropStore@CScopeDialog@@AAEJABU_GUID@@PAPAX@Z @ 0x69A57852 (-_GetSearchIDListPropStore@CScopeDialog@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ @ 0x69C9D9CD (-_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall INamedPropertyStore_SetBool(int *a1, unsigned int a2, int a3)
{
  int v3; // esi
  _DWORD v5[5]; // [esp+8h] [ebp-14h] BYREF

  v3 = *a1;
  v5[0] = 11;
  v5[1] = 0;
  v5[2] = 0xFFFF;
  v5[3] = 0;
  return (*(int (__thiscall **)(_DWORD, int *, unsigned int, _DWORD *))(v3 + 16))(*(_DWORD *)(v3 + 16), a1, a2, v5);
}
