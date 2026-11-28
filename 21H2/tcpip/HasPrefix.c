/*
 * XREFs of HasPrefix @ 0x1C0055A64
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C004EAD0 (IppDispatchReceivePacketHelper.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0053340 (WfpAleMatchStatefulEndpoint.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C005577C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppHandleNeighborSolicitation @ 0x1C007E640 (IppHandleNeighborSolicitation.c)
 *     IppLookupPrefixPolicy @ 0x1C00A3BAC (IppLookupPrefixPolicy.c)
 *     IppUpdateMinimumReceivedHopCount @ 0x1C0160654 (IppUpdateMinimumReceivedHopCount.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C0163C7C (IppAddOrDeletePersistentRoutes.c)
 *     IppFindProxyNeighbor @ 0x1C0173F64 (IppFindProxyNeighbor.c)
 *     Ipv6SitePrefixMatch @ 0x1C017969C (Ipv6SitePrefixMatch.c)
 * Callees:
 *     <none>
 */

bool __fastcall HasPrefix(char *a1, char *a2, unsigned int a3)
{
  char v4; // r9
  char v5; // al

  while ( a3 > 8 )
  {
    v4 = *a1++;
    v5 = *a2++;
    if ( v4 != v5 )
      return 0;
    a3 -= 8;
  }
  return !a3 || (unsigned __int8)*a1 >> (8 - a3) == (unsigned __int8)*a2 >> (8 - a3);
}
