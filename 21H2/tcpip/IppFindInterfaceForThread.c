/*
 * XREFs of IppFindInterfaceForThread @ 0x1C009A348
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C0032180 (IpGetAllNeighborParameters.c)
 *     IpGetAllRouteParameters @ 0x1C003E930 (IpGetAllRouteParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0080D20 (IpGetAllInterfaceHopParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C008E4B8 (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008F330 (IpGetAllResolveNeighborParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0099EF4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C009A134 (IppGetAllLocalAddressParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C01503E0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C0150700 (IpSetAllWakeUpPatternParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C01550CC (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C01619C0 (IpSetAllNeighborParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C01638C0 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C0173CA0 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C0173FFC (IppGetExactProxyNeighbor.c)
 *     Ipv4GetAllPathParameters @ 0x1C018C940 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CBC0 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C0196350 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01965B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C00356D8 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C009A3A0 (IppFindInterfaceByLuid.c)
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
