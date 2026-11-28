/*
 * XREFs of InetAcquireFsbPool @ 0x1C00F1680
 * Callers:
 *     TcpStartSendModule @ 0x1C00FFE50 (TcpStartSendModule.c)
 *     TcpStartTcbModule @ 0x1C0106940 (TcpStartTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1C010A7F0 (TcpStartDeliveryModule.c)
 *     TcpStartListenerModule @ 0x1C010BBD0 (TcpStartListenerModule.c)
 *     TcpStartBandwidthModule @ 0x1C010F5D0 (TcpStartBandwidthModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C0111620 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C01125C0 (TcpStartEndpointModule.c)
 *     TcpStartInputModule @ 0x1C0117A60 (TcpStartInputModule.c)
 *     TcpStartRcvWndModule @ 0x1C01196C0 (TcpStartRcvWndModule.c)
 *     TcpStartSackModule @ 0x1C01197B0 (TcpStartSackModule.c)
 *     UdpStartEndpointModule @ 0x1C011D190 (UdpStartEndpointModule.c)
 *     UdpStartReceiveModule @ 0x1C011E2B0 (UdpStartReceiveModule.c)
 *     RawStartEndpointModule @ 0x1C011F0B0 (RawStartEndpointModule.c)
 *     RawStartSendModule @ 0x1C011F7E0 (RawStartSendModule.c)
 *     RawStartReceiveModule @ 0x1C011FCF0 (RawStartReceiveModule.c)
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
