/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E634
 * Callers:
 *     TcpValidateReceive @ 0x1C0011070 (TcpValidateReceive.c)
 *     UdpReceiveDatagrams @ 0x1C004BDF0 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C004D130 (UdpDeliverDatagrams.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C004E674 (IN6ADDR_ISUNSPECIFIED.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00658E0 (UdpBindEndpointRequestInspectComplete.c)
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0072010 (RscLibExIsNBLFitForCoalescing.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0090250 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C009A48C (Ipv6pHandleNeighborSolicitation.c)
 *     UdpBeginDelivery @ 0x1C011E398 (UdpBeginDelivery.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C0147E58 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0194060 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01971F4 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pAddressInterface @ 0x1C01981F0 (Ipv6pAddressInterface.c)
 *     EQoSpPolicyParseIP @ 0x1C022EBA8 (EQoSpPolicyParseIP.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_UNSPECIFIED(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0]
    && !a->u.Word[1]
    && !a->u.Word[2]
    && !a->u.Word[3]
    && !a->u.Word[4]
    && !a->u.Word[5]
    && !a->u.Word[6]
    && !a->u.Word[7] )
  {
    return 1;
  }
  return result;
}
