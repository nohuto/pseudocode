/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B3630
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0020300 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C005D960 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005F050 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090530 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCreateSynTcb @ 0x1C0110274 (TcpCreateSynTcb.c)
 *     RssFindOrCreateAdapter @ 0x1C0233F60 (RssFindOrCreateAdapter.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01B3660 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, a1);
}
