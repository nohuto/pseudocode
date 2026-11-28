/*
 * XREFs of TcpStopTcbModule @ 0x1C01070E0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F16D8 (InetReleaseFsbPool.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C010903C (TcpUninitializeFastopenKeyGeneration.c)
 *     PplDestroyLookasideList @ 0x1C01B2258 (PplDestroyLookasideList.c)
 */

void TcpStopTcbModule()
{
  ExFreePoolWithTag(TcpCreateAndConnectTcbRateLimitPathQueue, 0);
  NetioShutdownWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue);
  ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCloseTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  InetReleaseFsbPool(TcbDisconnectRequestPool);
  InetReleaseFsbPool(TcbConnectRequestPool);
  InetReleaseFsbPool(TcbAbortRequestPool);
  PplDestroyLookasideList(TcpConnectionTuplePool, 0x54436354u);
  TcpUninitializeFastopenKeyGeneration();
  ExFreePoolWithTag(P, 0);
  ExFreePoolWithTag(qword_1C0208190, 0x6F486354u);
  ExFreePoolWithTag(qword_1C0208178, 0x6F486354u);
  ExFreePoolWithTag(qword_1C0208160, 0x6F486354u);
  TcpStartedModules &= ~4uLL;
}
