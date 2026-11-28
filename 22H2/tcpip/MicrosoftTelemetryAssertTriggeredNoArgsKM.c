/*
 * XREFs of MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00A6AF8
 * Callers:
 *     TcpTcbSend @ 0x1C0006DE0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C00087E0 (TcpBeginTcbSend.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpSetSockOptTcb @ 0x1C0052F60 (TcpSetSockOptTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006586C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpDeliverDataToClient @ 0x1C006C980 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00730E0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01B1CE0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 MicrosoftTelemetryAssertTriggeredNoArgsKM()
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, 0LL);
}
