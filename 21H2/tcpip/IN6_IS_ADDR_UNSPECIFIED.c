/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x1C0076804
 * Callers:
 *     TcpValidateReceive @ 0x1C0009FF0 (TcpValidateReceive.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C002A250 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpReceiveDatagrams @ 0x1C0073D10 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0075050 (UdpDeliverDatagrams.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0076844 (IN6ADDR_ISUNSPECIFIED.c)
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0078DB0 (RscLibExIsNBLFitForCoalescing.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C009B970 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A61EC (Ipv6pHandleNeighborSolicitation.c)
 *     UdpBeginDelivery @ 0x1C011E058 (UdpBeginDelivery.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C0147BD8 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01941C8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0197214 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pAddressInterface @ 0x1C0198200 (Ipv6pAddressInterface.c)
 *     EQoSpPolicyParseIP @ 0x1C022FCC8 (EQoSpPolicyParseIP.c)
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
