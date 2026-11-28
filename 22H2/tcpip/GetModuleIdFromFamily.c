/*
 * XREFs of GetModuleIdFromFamily @ 0x1C01AD0AC
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01AD0D4 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01AD23C (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1C01AD2E4 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceEntry @ 0x1C01AD4F4 (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentAddresses @ 0x1C01AD98C (InternalCleanPersistentAddresses.c)
 *     NetioEnumerateAddress @ 0x1C01ADAD4 (NetioEnumerateAddress.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01AE088 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01AE1AC (InternalCleanPersistentRoutes.c)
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
