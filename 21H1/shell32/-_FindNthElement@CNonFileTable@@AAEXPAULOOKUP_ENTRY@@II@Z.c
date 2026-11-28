/*
 * XREFs of ?_FindNthElement@CNonFileTable@@AAEXPAULOOKUP_ENTRY@@II@Z @ 0x69AA61BF
 * Callers:
 *     ?Prune@CNonFileTable@@QAEXPAPAU_HashTable@@H@Z @ 0x6995BAF1 (-Prune@CNonFileTable@@QAEXPAPAU_HashTable@@H@Z.c)
 * Callees:
 *     ?_PartitionOnValue@CNonFileTable@@AAEXPAULOOKUP_ENTRY@@IIQAI@Z @ 0x6995BB93 (-_PartitionOnValue@CNonFileTable@@AAEXPAULOOKUP_ENTRY@@IIQAI@Z.c)
 */

void __thiscall CNonFileTable::_FindNthElement(
        CNonFileTable *this,
        struct LOOKUP_ENTRY *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // esi
  unsigned int v7; // [esp+Ch] [ebp-8h] BYREF
  unsigned int v8; // [esp+10h] [ebp-4h]

  v4 = a3;
  while ( v4 > 1 )
  {
    CNonFileTable::_PartitionOnValue(this, a2, v4, *((_WORD *)a2 + 8 * a4 + 3) & 0x7FFF, &v7);
    if ( a4 >= v7 )
    {
      if ( a4 <= v8 )
        return;
      v4 -= v8;
      a4 -= v8;
      a2 = (struct LOOKUP_ENTRY *)((char *)a2 + 16 * v8);
    }
    else
    {
      v4 = v7;
    }
  }
}
