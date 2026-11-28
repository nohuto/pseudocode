/*
 * XREFs of InetAcquireFsbPool @ 0x1C00F1700
 * Callers:
 *     TcpStartSendModule @ 0x1C00FFE60 (TcpStartSendModule.c)
 *     TcpStartTcbModule @ 0x1C0106C30 (TcpStartTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1C010AAD0 (TcpStartDeliveryModule.c)
 *     TcpStartListenerModule @ 0x1C010BEB0 (TcpStartListenerModule.c)
 *     TcpStartBandwidthModule @ 0x1C010F8B0 (TcpStartBandwidthModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C01119B0 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0112950 (TcpStartEndpointModule.c)
 *     TcpStartInputModule @ 0x1C0117DF0 (TcpStartInputModule.c)
 *     TcpStartRcvWndModule @ 0x1C0119A50 (TcpStartRcvWndModule.c)
 *     TcpStartSackModule @ 0x1C0119B40 (TcpStartSackModule.c)
 *     UdpStartEndpointModule @ 0x1C011D4D0 (UdpStartEndpointModule.c)
 *     UdpStartReceiveModule @ 0x1C011E5F0 (UdpStartReceiveModule.c)
 *     RawStartEndpointModule @ 0x1C011F3F0 (RawStartEndpointModule.c)
 *     RawStartSendModule @ 0x1C011FB20 (RawStartSendModule.c)
 *     RawStartReceiveModule @ 0x1C0120030 (RawStartReceiveModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetAcquireFsbPool(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned __int8 *i; // r9

  v2 = 0;
  for ( i = (unsigned __int8 *)&InetFsbPool; (unsigned __int16)a1 >= *i; i += 16 )
  {
    if ( ++v2 >= 3 )
      return FsbCreatePool(a1, 0LL, a2, 0LL);
  }
  return *((_QWORD *)&InetFsbPool + 2 * v2 + 1);
}
