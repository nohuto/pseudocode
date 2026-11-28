/*
 * XREFs of InetDereferenceTransport @ 0x1C00F36F8
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0046D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004ECC0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0051398 (UdpCloseEndpoint.c)
 *     InetStopNsiProvider @ 0x1C00F3934 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C00F3C88 (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C00F3CCC (InetStopTlProviderTransport.c)
 *     InetCleanupAf @ 0x1C00F3DF0 (InetCleanupAf.c)
 *     InetCleanupClient @ 0x1C00F4764 (InetCleanupClient.c)
 *     TcpStartInetModule @ 0x1C00FC230 (TcpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C00FC500 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0115670 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStartInetModule @ 0x1C0119FC0 (UdpStartInetModule.c)
 *     UdpStopInetModule @ 0x1C011A120 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C011CF60 (RawStopInetModule.c)
 *     InetStopQoS @ 0x1C01B96B8 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C00EE914 (TcpngpDereferenceDriver.c)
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
