/*
 * XREFs of ?ReadLocations@CIconCache@@QAEJPAUIStream@@@Z @ 0x69910685
 * Callers:
 *     _IconCacheRestore@4 @ 0x699101F2 (_IconCacheRestore@4.c)
 * Callees:
 *     ?Load@CRecoveryTable@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x699106C9 (-Load@CRecoveryTable@@QAEJPAUIStream@@PAPAU_HashTable@@@Z.c)
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x6991FE47 (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z.c)
 */

int __thiscall CIconCache::ReadLocations(CIconCache *this, struct IStream *pstm)
{
  CIconCache *v2; // esi
  int result; // eax

  v2 = g_pIconCache;
  result = CRecoveryTable::Load(
             (CIconCache *)((char *)g_pIconCache + 20),
             pstm,
             *((struct _HashTable ***)g_pIconCache + 7));
  if ( result >= 0 )
  {
    result = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load(pstm, *((_DWORD *)v2 + 7));
    if ( result >= 0 )
      return CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load(pstm, *((_DWORD *)v2 + 7));
  }
  return result;
}
