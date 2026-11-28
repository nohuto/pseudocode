/*
 * XREFs of _AddHashItem@8 @ 0x69920610
 * Callers:
 *     ?SaveIcon@CIconCache@@QAEJHHPAUHICON__@@@Z @ 0x6991E35C (-SaveIcon@CIconCache@@QAEJHHPAUHICON__@@@Z.c)
 *     ?GetIcon@CIconCache@@QAEJHHPAPAUHBITMAP__@@@Z @ 0x6991EF79 (-GetIcon@CIconCache@@QAEJHHPAPAUHBITMAP__@@@Z.c)
 *     ?LowercaseHashItem@@YGPBGP6GPBGPAPAU_HashTable@@PBG@Z01@Z @ 0x6991F8AA (-LowercaseHashItem@@YGPBGP6GPBGPAPAU_HashTable@@PBG@Z01@Z.c)
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x6991FE47 (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x69920360 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z.c)
 *     ?ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z @ 0x69920903 (-ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z.c)
 * Callees:
 *     _LookupItemInHashTable@12 @ 0x69920630 (_LookupItemInHashTable@12.c)
 */

int __stdcall AddHashItem(int a1, int a2)
{
  return LookupItemInHashTable(a1, a2, 1);
}
