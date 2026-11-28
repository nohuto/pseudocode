/*
 * XREFs of InetDereferenceTransport @ 0x1C00F4E70
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C005D960 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005F050 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetStopNsiProvider @ 0x1C00F50A4 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C00F53F8 (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C00F543C (InetStopTlProviderTransport.c)
 *     InetCleanupAf @ 0x1C00F5560 (InetCleanupAf.c)
 *     InetCleanupClient @ 0x1C00F5ED4 (InetCleanupClient.c)
 *     TcpStartInetModule @ 0x1C00FD990 (TcpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C00FDC60 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0115B40 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStartInetModule @ 0x1C011BA70 (UdpStartInetModule.c)
 *     UdpStopInetModule @ 0x1C011BBD0 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C011EA10 (RawStopInetModule.c)
 *     InetStopQoS @ 0x1C01BAD98 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C00F00A4 (TcpngpDereferenceDriver.c)
 */

__int64 __fastcall InetDereferenceTransport(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  if ( !*a1 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement(a1);
  if ( !v1 )
    TcpngpDereferenceDriver();
  return v1;
}
