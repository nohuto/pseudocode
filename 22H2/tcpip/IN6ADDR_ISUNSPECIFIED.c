/*
 * XREFs of IN6ADDR_ISUNSPECIFIED @ 0x1C00221E4
 * Callers:
 *     InetResolveSockAddrToAf @ 0x1C0025218 (InetResolveSockAddrToAf.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0056900 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0056ED0 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C00221A4 (IN6_IS_ADDR_UNSPECIFIED.c)
 */

BOOLEAN __stdcall IN6ADDR_ISUNSPECIFIED(const SOCKADDR_IN6 *a)
{
  BOOLEAN v1; // dl

  v1 = 0;
  if ( !a->sin6_scope_id )
    return IN6_IS_ADDR_UNSPECIFIED(&a->sin6_addr) != 0;
  return v1;
}
