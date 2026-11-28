/*
 * XREFs of MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00AA174
 * Callers:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000467C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpDeliverDataToClient @ 0x1C000B790 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0011EF0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     TcpSetSockOptTcb @ 0x1C00262E0 (TcpSetSockOptTcb.c)
 *     TcpTcbSend @ 0x1C005B1A0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C005CBA0 (TcpBeginTcbSend.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01B37D0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 MicrosoftTelemetryAssertTriggeredNoArgsKM()
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, 0LL);
}
