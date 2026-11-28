/*
 * XREFs of ?KeepN@CNonFileTable@@QAEXPAPAU_HashTable@@I@Z @ 0x6995BB3E
 * Callers:
 *     ?Prune@CNonFileTable@@QAEXPAPAU_HashTable@@H@Z @ 0x6995BAF1 (-Prune@CNonFileTable@@QAEXPAPAU_HashTable@@H@Z.c)
 *     ?ResetContent@CIconCache@@QAEXXZ @ 0x69AA60E2 (-ResetContent@CIconCache@@QAEXXZ.c)
 * Callees:
 *     _LookupItemInHashTable@12 @ 0x69920630 (_LookupItemInHashTable@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 */

void __thiscall CNonFileTable::KeepN(HDSA *this, struct _HashTable **a2, unsigned int a3)
{
  unsigned int v4; // esi
  WCHAR **ItemPtr; // eax

  if ( *this )
    v4 = *(_DWORD *)*this;
  else
    v4 = 0;
  while ( v4 > a3 )
  {
    if ( *((_DWORD *)g_pfn_DSA_GetItemPtr(*this, --v4) + 3) )
    {
      ItemPtr = (WCHAR **)g_pfn_DSA_GetItemPtr(*this, v4);
      LookupItemInHashTable((unsigned int **)a2, ItemPtr[3], 2);
    }
    DSA_DeleteItem(*this, v4);
  }
}
