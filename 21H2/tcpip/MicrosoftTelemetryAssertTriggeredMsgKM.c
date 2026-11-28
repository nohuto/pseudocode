/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B37A0
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0019BA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0021DA0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0077A10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C009BC50 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCreateSynTcb @ 0x1C010FF94 (TcpCreateSynTcb.c)
 *     RssFindOrCreateAdapter @ 0x1C0235080 (RssFindOrCreateAdapter.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01B37D0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, a1);
}
