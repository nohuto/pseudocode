/*
 * XREFs of ?PartitionOnValue@CNonFileTable@@AAEXIQAI@Z @ 0x6995BB62
 * Callers:
 *     ?Prune@CNonFileTable@@QAEXPAPAU_HashTable@@H@Z @ 0x6995BAF1 (-Prune@CNonFileTable@@QAEXPAPAU_HashTable@@H@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_PartitionOnValue@CNonFileTable@@AAEXPAULOOKUP_ENTRY@@IIQAI@Z @ 0x6995BB93 (-_PartitionOnValue@CNonFileTable@@AAEXPAULOOKUP_ENTRY@@IIQAI@Z.c)
 */

void __thiscall CNonFileTable::PartitionOnValue(struct _DSA **this, unsigned int a2, unsigned int *const a3)
{
  struct _DSA *v3; // eax
  unsigned int v4; // esi
  struct LOOKUP_ENTRY *ItemPtr; // eax
  CNonFileTable *v6; // ecx

  v3 = *this;
  if ( *this )
    v4 = *(_DWORD *)v3;
  else
    v4 = 0;
  ItemPtr = (struct LOOKUP_ENTRY *)g_pfn_DSA_GetItemPtr(v3, 0);
  CNonFileTable::_PartitionOnValue(v6, ItemPtr, v4, 0x7FFFu, a3);
}
