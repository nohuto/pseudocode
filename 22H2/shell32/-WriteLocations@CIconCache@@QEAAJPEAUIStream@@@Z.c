/*
 * XREFs of ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1800A8EE0
 * Callers:
 *     IconCacheSave @ 0x1800A8B5C (IconCacheSave.c)
 * Callees:
 *     ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x1800A8F30 (-Save@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z.c)
 *     ?Save@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x1800A8FEC (-Save@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall CIconCache::WriteLocations(CIconCache *this, struct IStream *a2)
{
  CIconCache *v2; // rdi
  __int64 result; // rax

  v2 = g_pIconCache;
  result = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Save((char *)g_pIconCache + 40);
  if ( (int)result >= 0 )
  {
    result = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save((char *)v2 + 8, a2);
    if ( (int)result >= 0 )
      return CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save((char *)v2 + 24, a2);
  }
  return result;
}
