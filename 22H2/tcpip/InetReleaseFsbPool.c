/*
 * XREFs of InetReleaseFsbPool @ 0x1C00EFFC8
 * Callers:
 *     TcpStartSendModule @ 0x1C00FE730 (TcpStartSendModule.c)
 *     TcpStopSendModule @ 0x1C00FE980 (TcpStopSendModule.c)
 *     TcpStartTcbModule @ 0x1C0105220 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C01059C0 (TcpStopTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1C01090D0 (TcpStartDeliveryModule.c)
 *     TcpStopDeliveryModule @ 0x1C0109230 (TcpStopDeliveryModule.c)
 *     TcpStartListenerModule @ 0x1C010A4B0 (TcpStartListenerModule.c)
 *     TcpStopListenerModule @ 0x1C010A7B0 (TcpStopListenerModule.c)
 *     TcpStartBandwidthModule @ 0x1C010DEB0 (TcpStartBandwidthModule.c)
 *     TcpStopBandwidthModule @ 0x1C010DF80 (TcpStopBandwidthModule.c)
 *     TcpStopTimeWaitTcbModule @ 0x1C010FF70 (TcpStopTimeWaitTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0110EA0 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x1C01113A0 (TcpStopEndpointModule.c)
 *     TcpStopInputModule @ 0x1C01163B0 (TcpStopInputModule.c)
 *     TcpStopRcvWndModule @ 0x1C0118030 (TcpStopRcvWndModule.c)
 *     TcpStopSackModule @ 0x1C0118100 (TcpStopSackModule.c)
 *     UdpStartEndpointModule @ 0x1C011BA20 (UdpStartEndpointModule.c)
 *     UdpStopEndpointModule @ 0x1C011BE20 (UdpStopEndpointModule.c)
 *     UdpStopReceiveModule @ 0x1C011CBB0 (UdpStopReceiveModule.c)
 *     RawStartEndpointModule @ 0x1C011D940 (RawStartEndpointModule.c)
 *     RawStopEndpointModule @ 0x1C011DA30 (RawStopEndpointModule.c)
 *     RawStartSendModule @ 0x1C011E070 (RawStartSendModule.c)
 *     RawStopSendModule @ 0x1C011E120 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C011E5F0 (RawStopReceiveModule.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InetReleaseFsbPool(__int64 a1)
{
  int v1; // edx
  _QWORD *result; // rax

  v1 = 0;
  for ( result = &unk_1C0201A78; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v1 >= 3 )
      return (_QWORD *)FsbDestroyPool();
  }
  return result;
}
