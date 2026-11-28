/*
 * XREFs of IppFindInterfaceForThread @ 0x1C0098498
 * Callers:
 *     IpGetAllRouteParameters @ 0x1C002DA80 (IpGetAllRouteParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C005E1E0 (IpGetAllNeighborParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C007FA60 (IpGetAllInterfaceHopParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C008C608 (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008D480 (IpGetAllResolveNeighborParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0098044 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0098284 (IppGetAllLocalAddressParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C014EB70 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C014EE90 (IpSetAllWakeUpPatternParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C015385C (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0160150 (IpSetAllNeighborParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0162050 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C0172430 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C017278C (IppGetExactProxyNeighbor.c)
 *     Ipv4GetAllPathParameters @ 0x1C018AEC0 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018B140 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C01948D0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0194B30 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0061738 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindInterfaceByLuid @ 0x1C00984F0 (IppFindInterfaceByLuid.c)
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
