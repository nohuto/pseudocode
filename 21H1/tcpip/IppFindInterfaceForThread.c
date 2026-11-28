/*
 * XREFs of IppFindInterfaceForThread @ 0x1C008EC28
 * Callers:
 *     IpGetAllRouteParameters @ 0x1C002BC70 (IpGetAllRouteParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C006CB50 (IpGetAllNeighborParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0076D10 (IpGetAllInterfaceHopParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C0082FB8 (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0083E30 (IpGetAllResolveNeighborParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008E7D4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C008EA14 (IppGetAllLocalAddressParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0150650 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C0150970 (IpSetAllWakeUpPatternParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C015530C (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0161B30 (IpSetAllNeighborParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0163A30 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C0173E10 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C017416C (IppGetExactProxyNeighbor.c)
 *     Ipv4GetAllPathParameters @ 0x1C018C890 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CB10 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C0196280 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01964E0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C006FC88 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindInterfaceByLuid @ 0x1C008EC80 (IppFindInterfaceByLuid.c)
 */

__int64 *__fastcall IppFindInterfaceForThread(__int64 a1, __int128 *a2, char a3, __int64 a4)
{
  __int64 *InterfaceByLuid; // rax
  __int64 *v7; // rbx

  InterfaceByLuid = (__int64 *)IppFindInterfaceByLuid(a1, a4);
  v7 = InterfaceByLuid;
  if ( InterfaceByLuid && !IppIsCompartmentAccessibleByThread(*InterfaceByLuid, a2, a3) )
  {
    IppDereferenceInterface(v7);
    return 0LL;
  }
  return v7;
}
