/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x1C00221A4
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C001F7C0 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0020B00 (UdpDeliverDatagrams.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C00221E4 (IN6ADDR_ISUNSPECIFIED.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0056ED0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpValidateReceive @ 0x1C006B1E0 (TcpValidateReceive.c)
 *     RscLibExIsNBLFitForCoalescing @ 0x1C007A120 (RscLibExIsNBLFitForCoalescing.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0099AC0 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A416C (Ipv6pHandleNeighborSolicitation.c)
 *     UdpBeginDelivery @ 0x1C011C8E8 (UdpBeginDelivery.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C0146388 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0192748 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0195794 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pAddressInterface @ 0x1C0196780 (Ipv6pAddressInterface.c)
 *     EQoSpPolicyParseIP @ 0x1C022EB38 (EQoSpPolicyParseIP.c)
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
