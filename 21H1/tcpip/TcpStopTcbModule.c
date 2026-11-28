/*
 * XREFs of TcpStopTcbModule @ 0x1C01073C0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F1758 (InetReleaseFsbPool.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C0109314 (TcpUninitializeFastopenKeyGeneration.c)
 *     PplDestroyLookasideList @ 0x1C01B20E8 (PplDestroyLookasideList.c)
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
  ExFreePoolWithTag(qword_1C0206E70, 0x6F486354u);
  ExFreePoolWithTag(qword_1C0206E58, 0x6F486354u);
  ExFreePoolWithTag(qword_1C0206E40, 0x6F486354u);
  TcpStartedModules &= ~4uLL;
}
