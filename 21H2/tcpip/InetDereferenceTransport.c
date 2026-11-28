/*
 * XREFs of InetDereferenceTransport @ 0x1C00F4E18
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0019BA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0021DA0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     InetStopNsiProvider @ 0x1C00F5054 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C00F53A8 (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C00F53EC (InetStopTlProviderTransport.c)
 *     InetCleanupAf @ 0x1C00F5510 (InetCleanupAf.c)
 *     InetCleanupClient @ 0x1C00F5E84 (InetCleanupClient.c)
 *     TcpStartInetModule @ 0x1C00FD950 (TcpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C00FDC20 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0116D90 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStartInetModule @ 0x1C011B6E0 (UdpStartInetModule.c)
 *     UdpStopInetModule @ 0x1C011B840 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C011E6D0 (RawStopInetModule.c)
 *     InetStopQoS @ 0x1C01BB3E8 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C00F0024 (TcpngpDereferenceDriver.c)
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
