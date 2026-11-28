/*
 * XREFs of ?Prune@CNonFileTable@@QAEXPAPAU_HashTable@@H@Z @ 0x6995BAF1
 * Callers:
 *     ?AgeTable@CIconCache@@QAEXPAVCNonFileTable@@@Z @ 0x6995BA2A (-AgeTable@CIconCache@@QAEXPAVCNonFileTable@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?KeepN@CNonFileTable@@QAEXPAPAU_HashTable@@I@Z @ 0x6995BB3E (-KeepN@CNonFileTable@@QAEXPAPAU_HashTable@@I@Z.c)
 *     ?PartitionOnValue@CNonFileTable@@AAEXIQAI@Z @ 0x6995BB62 (-PartitionOnValue@CNonFileTable@@AAEXIQAI@Z.c)
 *     ?_FindNthElement@CNonFileTable@@AAEXPAULOOKUP_ENTRY@@II@Z @ 0x69AA61BF (-_FindNthElement@CNonFileTable@@AAEXPAULOOKUP_ENTRY@@II@Z.c)
 */

void __thiscall CNonFileTable::Prune(struct _DSA **this, struct _HashTable **a2, int a3)
{
  int v4; // edi
  unsigned int v5; // ecx
  int v6; // kr00_4
  struct _DSA *v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edi
  struct LOOKUP_ENTRY *ItemPtr; // eax
  CNonFileTable *v11; // ecx
  unsigned int v12; // [esp+10h] [ebp-8h] BYREF

  if ( *this )
    v4 = *(_DWORD *)*this;
  else
    v4 = 0;
  if ( v4 >= *(_DWORD *)Global_WindowsStorage_MaxIcons() )
  {
    v6 = *(_DWORD *)Global_WindowsStorage_MaxIcons();
    v7 = *this;
    v8 = v6 / 2;
    if ( *this )
      v9 = *(_DWORD *)v7;
    else
      v9 = 0;
    ItemPtr = (struct LOOKUP_ENTRY *)g_pfn_DSA_GetItemPtr(v7, 0);
    CNonFileTable::_FindNthElement(v11, ItemPtr, v9, v8);
    CNonFileTable::KeepN((CNonFileTable *)this, a2, v8);
  }
  else if ( a3 )
  {
    CNonFileTable::PartitionOnValue((CNonFileTable *)this, v5, &v12);
    CNonFileTable::KeepN((CNonFileTable *)this, a2, v12);
  }
}
