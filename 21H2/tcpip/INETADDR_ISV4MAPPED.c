/*
 * XREFs of INETADDR_ISV4MAPPED @ 0x1C007B6CC
 * Callers:
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0035BF4 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     UdpSendMessages @ 0x1C0079600 (UdpSendMessages.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F582C (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C00877D8 (IN6_IS_ADDR_V4MAPPED.c)
 */

BOOLEAN __fastcall INETADDR_ISV4MAPPED(__int64 a1)
{
  if ( *(_WORD *)a1 == 23 )
    return IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a1 + 8));
  else
    return 0;
}
