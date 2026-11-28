/*
 * XREFs of IN6ADDR_ISUNSPECIFIED @ 0x1C0076844
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0029C80 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C002A250 (UdpBindEndpointRequestInspectComplete.c)
 *     InetResolveSockAddrToAf @ 0x1C0035A94 (InetResolveSockAddrToAf.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0076804 (IN6_IS_ADDR_UNSPECIFIED.c)
 */

BOOLEAN __stdcall IN6ADDR_ISUNSPECIFIED(const SOCKADDR_IN6 *a)
{
  BOOLEAN v1; // dl

  v1 = 0;
  if ( !a->sin6_scope_id )
    return IN6_IS_ADDR_UNSPECIFIED(&a->sin6_addr) != 0;
  return v1;
}
