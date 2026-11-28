/*
 * XREFs of INETADDR_ISV4MAPPED @ 0x1C0024E6C
 * Callers:
 *     UdpSendMessages @ 0x1C0022DA0 (UdpSendMessages.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0025378 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F410C (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0086648 (IN6_IS_ADDR_V4MAPPED.c)
 */

BOOLEAN __fastcall INETADDR_ISV4MAPPED(__int64 a1)
{
  if ( *(_WORD *)a1 == 23 )
    return IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a1 + 8));
  else
    return 0;
}
