/*
 * XREFs of IppGetNetworkTableEntry @ 0x1C00637C8
 * Callers:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C006362C (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C008B2A8 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0095B74 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0168690 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C01688D0 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0168DBC (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppGetNetworkTableEntry(__int128 *a1)
{
  unsigned int v1; // eax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  v1 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v3, 16LL);
  return RtlLookupEntryHashTable(&HashTable, v1, 0LL);
}
