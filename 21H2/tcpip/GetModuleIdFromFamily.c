/*
 * XREFs of GetModuleIdFromFamily @ 0x1C01AEB4C
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01AEB74 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01AECDC (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1C01AED84 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceEntry @ 0x1C01AEF94 (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentAddresses @ 0x1C01AF42C (InternalCleanPersistentAddresses.c)
 *     NetioEnumerateAddress @ 0x1C01AF574 (NetioEnumerateAddress.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01AFB28 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01AFC4C (InternalCleanPersistentRoutes.c)
 * Callees:
 *     <none>
 */

const NPI_MODULEID *__fastcall GetModuleIdFromFamily(__int16 a1)
{
  if ( a1 == 2 )
    return &NPI_MS_IPV4_MODULEID;
  if ( a1 == 23 )
    return &NPI_MS_IPV6_MODULEID;
  return 0LL;
}
