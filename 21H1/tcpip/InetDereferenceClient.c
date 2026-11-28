/*
 * XREFs of InetDereferenceClient @ 0x1C00204A4
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0020300 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C008BB08 (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090530 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetTlNotifyAttachClient @ 0x1C00F5480 (InetTlNotifyAttachClient.c)
 *     InetDeleteClient @ 0x1C00F602C (InetDeleteClient.c)
 * Callees:
 *     InetCleanupClient @ 0x1C00F5ED4 (InetCleanupClient.c)
 */

__int64 __fastcall InetDereferenceClient(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 16) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
    InetCleanupClient();
  return v1;
}
