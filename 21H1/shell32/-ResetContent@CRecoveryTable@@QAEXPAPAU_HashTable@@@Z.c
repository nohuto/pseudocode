/*
 * XREFs of ?ResetContent@CRecoveryTable@@QAEXPAPAU_HashTable@@@Z @ 0x69AA613C
 * Callers:
 *     ?ResetContent@CIconCache@@QAEXXZ @ 0x69AA60E2 (-ResetContent@CIconCache@@QAEXXZ.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     ?Destruct@RECOVERY_ENTRY@@QAEXPAPAU_HashTable@@@Z @ 0x69AA5C76 (-Destruct@RECOVERY_ENTRY@@QAEXPAPAU_HashTable@@@Z.c)
 */

void __thiscall CRecoveryTable::ResetContent(int **this, struct _HashTable **a2)
{
  int v3; // esi
  RECOVERY_ENTRY *ItemPtr; // eax

  this[1] = (int *)-1;
  if ( *this )
    v3 = **this;
  else
    v3 = 0;
  while ( --v3 >= 0 )
  {
    ItemPtr = (RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr((HDSA)*this, v3);
    RECOVERY_ENTRY::Destruct(ItemPtr, a2);
    DSA_DeleteItem((HDSA)*this, v3);
  }
}
