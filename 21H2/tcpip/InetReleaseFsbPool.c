/*
 * XREFs of InetReleaseFsbPool @ 0x1C00F16D8
 * Callers:
 *     TcpStartSendModule @ 0x1C00FFE50 (TcpStartSendModule.c)
 *     TcpStopSendModule @ 0x1C01000A0 (TcpStopSendModule.c)
 *     TcpStartTcbModule @ 0x1C0106940 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C01070E0 (TcpStopTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1C010A7F0 (TcpStartDeliveryModule.c)
 *     TcpStopDeliveryModule @ 0x1C010A950 (TcpStopDeliveryModule.c)
 *     TcpStartListenerModule @ 0x1C010BBD0 (TcpStartListenerModule.c)
 *     TcpStopListenerModule @ 0x1C010BED0 (TcpStopListenerModule.c)
 *     TcpStartBandwidthModule @ 0x1C010F5D0 (TcpStartBandwidthModule.c)
 *     TcpStopBandwidthModule @ 0x1C010F6A0 (TcpStopBandwidthModule.c)
 *     TcpStopTimeWaitTcbModule @ 0x1C0111690 (TcpStopTimeWaitTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C01125C0 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x1C0112AC0 (TcpStopEndpointModule.c)
 *     TcpStopInputModule @ 0x1C0117AD0 (TcpStopInputModule.c)
 *     TcpStopRcvWndModule @ 0x1C0119750 (TcpStopRcvWndModule.c)
 *     TcpStopSackModule @ 0x1C0119820 (TcpStopSackModule.c)
 *     UdpStartEndpointModule @ 0x1C011D190 (UdpStartEndpointModule.c)
 *     UdpStopEndpointModule @ 0x1C011D590 (UdpStopEndpointModule.c)
 *     UdpStopReceiveModule @ 0x1C011E320 (UdpStopReceiveModule.c)
 *     RawStartEndpointModule @ 0x1C011F0B0 (RawStartEndpointModule.c)
 *     RawStopEndpointModule @ 0x1C011F1A0 (RawStopEndpointModule.c)
 *     RawStartSendModule @ 0x1C011F7E0 (RawStartSendModule.c)
 *     RawStopSendModule @ 0x1C011F890 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C011FD60 (RawStopReceiveModule.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InetReleaseFsbPool(__int64 a1)
{
  int v1; // edx
  _QWORD *result; // rax

  v1 = 0;
  for ( result = &unk_1C0202A88; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v1 >= 3 )
      return (_QWORD *)FsbDestroyPool();
  }
  return result;
}
