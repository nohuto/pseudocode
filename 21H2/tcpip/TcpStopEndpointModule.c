/*
 * XREFs of TcpStopEndpointModule @ 0x1C0112AC0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F16D8 (InetReleaseFsbPool.c)
 *     TcpDestroyEndpointSoSecurityDescriptor @ 0x1C0111B68 (TcpDestroyEndpointSoSecurityDescriptor.c)
 *     PplDestroyLookasideList @ 0x1C01B2258 (PplDestroyLookasideList.c)
 */

__int64 TcpStopEndpointModule()
{
  __int64 result; // rax

  TcpDestroyEndpointSoSecurityDescriptor();
  NetioShutdownWorkQueue(&TcpPortReservationWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpCloseEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
  InetReleaseFsbPool(TcpEndpointWorkQueueContextPool);
  result = PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
  TcpStartedModules &= ~2uLL;
  return result;
}
