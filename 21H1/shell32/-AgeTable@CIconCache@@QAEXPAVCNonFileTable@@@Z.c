/*
 * XREFs of ?AgeTable@CIconCache@@QAEXPAVCNonFileTable@@@Z @ 0x6995BA2A
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QAEHXZ @ 0x6995B9D3 (-AgeAndPrune@CIconCache@@QAEHXZ.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?UpdateIconAge@LOOKUP_ENTRY@@QAEXXZ @ 0x6995BABD (-UpdateIconAge@LOOKUP_ENTRY@@QAEXXZ.c)
 *     ?Prune@CNonFileTable@@QAEXPAPAU_HashTable@@H@Z @ 0x6995BAF1 (-Prune@CNonFileTable@@QAEXPAPAU_HashTable@@H@Z.c)
 */

void __thiscall CIconCache::AgeTable(CIconCache *this, struct CNonFileTable *a2)
{
  CNonFileTable *v2; // ebx
  int v3; // esi
  struct _DSA *v4; // eax
  int v5; // edi
  char *ItemPtr; // eax
  int *v7; // esi
  struct _DSA *v8; // eax
  unsigned int v9; // ecx
  int v11; // [esp+10h] [ebp-4h]

  v2 = a2;
  v3 = 0;
  v4 = *(struct _DSA **)a2;
  v11 = 0;
  if ( *(_DWORD *)a2 )
    v5 = *(_DWORD *)v4;
  else
    v5 = 0;
  ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v4, 0);
  if ( v5 > 0 )
  {
    v7 = (int *)(ItemPtr + 8);
    do
    {
      v8 = (struct _DSA *)*((_DWORD *)this + 5);
      if ( v8 )
        v9 = *(_DWORD *)v8;
      else
        v9 = 0;
      if ( *v7 < v9 && (*(_BYTE *)g_pfn_DSA_GetItemPtr(v8, *v7) & 3) != 0 )
      {
        LOOKUP_ENTRY::UpdateIconAge((LOOKUP_ENTRY *)(v7 - 2));
      }
      else
      {
        *v7 = -1;
        *((_WORD *)v7 - 1) = 0x8000;
        v11 = 1;
      }
      v7 += 4;
      --v5;
    }
    while ( v5 );
    v2 = a2;
    v3 = v11;
  }
  CNonFileTable::Prune(v2, *((struct _HashTable ***)this + 7), v3);
}
