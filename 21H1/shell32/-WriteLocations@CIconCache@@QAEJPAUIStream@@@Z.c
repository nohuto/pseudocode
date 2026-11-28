/*
 * XREFs of ?WriteLocations@CIconCache@@QAEJPAUIStream@@@Z @ 0x69978BCC
 * Callers:
 *     _IconCacheSave@0 @ 0x69978820 (_IconCacheSave@0.c)
 * Callees:
 *     ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPAUIStream@@@Z @ 0x69978C07 (-Save@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPAUIStream@@@Z.c)
 *     ?Save@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@@Z @ 0x69978C85 (-Save@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@@Z.c)
 */

int __thiscall CIconCache::WriteLocations(CIconCache *this, struct IStream *pstm)
{
  int result; // eax

  result = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Save(pstm);
  if ( result >= 0 )
  {
    result = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save(pstm);
    if ( result >= 0 )
      return CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save(pstm);
  }
  return result;
}
