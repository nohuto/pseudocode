/*
 * XREFs of GetModuleIdFromFamily @ 0x1C01AEA2C
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01AEA54 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01AEBBC (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1C01AEC64 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceEntry @ 0x1C01AEE74 (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentAddresses @ 0x1C01AF30C (InternalCleanPersistentAddresses.c)
 *     NetioEnumerateAddress @ 0x1C01AF454 (NetioEnumerateAddress.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01AFA08 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01AFB2C (InternalCleanPersistentRoutes.c)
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
