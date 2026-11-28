/*
 * XREFs of InetReleaseFsbPool @ 0x1C00F1758
 * Callers:
 *     TcpStartSendModule @ 0x1C00FFE60 (TcpStartSendModule.c)
 *     TcpStopSendModule @ 0x1C01000B0 (TcpStopSendModule.c)
 *     TcpStartTcbModule @ 0x1C0106C30 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C01073C0 (TcpStopTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1C010AAD0 (TcpStartDeliveryModule.c)
 *     TcpStopDeliveryModule @ 0x1C010AC30 (TcpStopDeliveryModule.c)
 *     TcpStartListenerModule @ 0x1C010BEB0 (TcpStartListenerModule.c)
 *     TcpStopListenerModule @ 0x1C010C1B0 (TcpStopListenerModule.c)
 *     TcpStartBandwidthModule @ 0x1C010F8B0 (TcpStartBandwidthModule.c)
 *     TcpStopBandwidthModule @ 0x1C010F980 (TcpStopBandwidthModule.c)
 *     TcpStopTimeWaitTcbModule @ 0x1C0111A20 (TcpStopTimeWaitTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0112950 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x1C0112E50 (TcpStopEndpointModule.c)
 *     TcpStopInputModule @ 0x1C0117E60 (TcpStopInputModule.c)
 *     TcpStopRcvWndModule @ 0x1C0119AE0 (TcpStopRcvWndModule.c)
 *     TcpStopSackModule @ 0x1C0119BB0 (TcpStopSackModule.c)
 *     UdpStartEndpointModule @ 0x1C011D4D0 (UdpStartEndpointModule.c)
 *     UdpStopEndpointModule @ 0x1C011D8D0 (UdpStopEndpointModule.c)
 *     UdpStopReceiveModule @ 0x1C011E660 (UdpStopReceiveModule.c)
 *     RawStartEndpointModule @ 0x1C011F3F0 (RawStartEndpointModule.c)
 *     RawStopEndpointModule @ 0x1C011F4E0 (RawStopEndpointModule.c)
 *     RawStartSendModule @ 0x1C011FB20 (RawStartSendModule.c)
 *     RawStopSendModule @ 0x1C011FBD0 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C01200A0 (RawStopReceiveModule.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InetReleaseFsbPool(__int64 a1)
{
  int v1; // edx
  _QWORD *result; // rax

  v1 = 0;
  for ( result = &unk_1C0201978; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v1 >= 3 )
      return (_QWORD *)FsbDestroyPool();
  }
  return result;
}
