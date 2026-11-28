/*
 * XREFs of ?EnsureKeyInStore@@YGJPAUIPropertyKeyStore@@ABU_tagpropertykey@@@Z @ 0x69C2863B
 * Callers:
 *     ?GetKeysFromItemFilter@@YGJPAUIItemFilter@@PAUIPropertyKeyStore@@@Z @ 0x69C289E8 (-GetKeysFromItemFilter@@YGJPAUIItemFilter@@PAUIPropertyKeyStore@@@Z.c)
 *     ?_GetEnumProperties@@YGJPAUIViewStateInfo@@PAUIItemFilter@@PAPAUIPropertyKeyStore@@@Z @ 0x69C2B0C1 (-_GetEnumProperties@@YGJPAUIViewStateInfo@@PAUIItemFilter@@PAPAUIPropertyKeyStore@@@Z.c)
 *     ?_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69C2B3C8 (-_GetKeysInConditionWorker@@YGJPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall EnsureKeyInStore(int a1, int a2)
{
  int v3; // ebx

  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a1 + 28))(*(_DWORD *)(*(_DWORD *)a1 + 28), a1, a2) == 1 )
    return (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a1 + 20))(*(_DWORD *)(*(_DWORD *)a1 + 20), a1, a2);
  return v3;
}
