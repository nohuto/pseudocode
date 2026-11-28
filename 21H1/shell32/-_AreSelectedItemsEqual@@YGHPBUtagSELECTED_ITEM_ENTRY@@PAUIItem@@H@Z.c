/*
 * XREFs of ?_AreSelectedItemsEqual@@YGHPBUtagSELECTED_ITEM_ENTRY@@PAUIItem@@H@Z @ 0x69C03F2E
 * Callers:
 *     ?_FindSelected@CSelectionManager@@AAEHPAUIItem@@H@Z @ 0x6997790B (-_FindSelected@CSelectionManager@@AAEHPAUIItem@@H@Z.c)
 *     ?DeselectItem@CSelectionManager@@QAEXPAUIItem@@@Z @ 0x69C0172C (-DeselectItem@CSelectionManager@@QAEXPAUIItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _AreSelectedItemsEqual@<eax>(
        _DWORD **a1@<edx>,
        _DWORD *a2@<ecx>,
        const struct tagSELECTED_ITEM_ENTRY *a3,
        struct IItem *a4,
        int a5)
{
  int v5; // edi
  int v7; // [esp+4h] [ebp-8h] BYREF

  v5 = 0;
  if ( a2[2] && !a3 )
    return SHIsSameObject((_DWORD **)*a2, a1);
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD **, int *))(*(_DWORD *)*a2 + 24))(
         *(_DWORD *)(*(_DWORD *)*a2 + 24),
         *a2,
         a1,
         &v7) >= 0
    && !v7 )
  {
    return 1;
  }
  return v5;
}
