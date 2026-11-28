/*
 * XREFs of InetAcquireFsbPool @ 0x1C00EFF70
 * Callers:
 *     TcpStartSendModule @ 0x1C00FE730 (TcpStartSendModule.c)
 *     TcpStartTcbModule @ 0x1C0105220 (TcpStartTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1C01090D0 (TcpStartDeliveryModule.c)
 *     TcpStartListenerModule @ 0x1C010A4B0 (TcpStartListenerModule.c)
 *     TcpStartBandwidthModule @ 0x1C010DEB0 (TcpStartBandwidthModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C010FF00 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0110EA0 (TcpStartEndpointModule.c)
 *     TcpStartInputModule @ 0x1C0116340 (TcpStartInputModule.c)
 *     TcpStartRcvWndModule @ 0x1C0117FA0 (TcpStartRcvWndModule.c)
 *     TcpStartSackModule @ 0x1C0118090 (TcpStartSackModule.c)
 *     UdpStartEndpointModule @ 0x1C011BA20 (UdpStartEndpointModule.c)
 *     UdpStartReceiveModule @ 0x1C011CB40 (UdpStartReceiveModule.c)
 *     RawStartEndpointModule @ 0x1C011D940 (RawStartEndpointModule.c)
 *     RawStartSendModule @ 0x1C011E070 (RawStartSendModule.c)
 *     RawStartReceiveModule @ 0x1C011E580 (RawStartReceiveModule.c)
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
