/*
 * XREFs of HasPrefix @ 0x1C007BC44
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0036760 (IppDispatchReceivePacketHelper.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003E190 (WfpAleMatchStatefulEndpoint.c)
 *     IppHandleNeighborSolicitation @ 0x1C0070B10 (IppHandleNeighborSolicitation.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C007BAD0 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppLookupPrefixPolicy @ 0x1C0097818 (IppLookupPrefixPolicy.c)
 *     IppUpdateMinimumReceivedHopCount @ 0x1C01607C4 (IppUpdateMinimumReceivedHopCount.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C0163DEC (IppAddOrDeletePersistentRoutes.c)
 *     IppFindProxyNeighbor @ 0x1C01740D4 (IppFindProxyNeighbor.c)
 *     Ipv6SitePrefixMatch @ 0x1C017972C (Ipv6SitePrefixMatch.c)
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
