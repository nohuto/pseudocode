/*
 * XREFs of TcpStartTimerModule @ 0x1C010B090
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpCreateTimers @ 0x1C010AF28 (TcpCreateTimers.c)
 */

__int64 TcpStartTimerModule()
{
  int Timers; // ebx
  __int64 v1; // r8

  TcpLastInputQueueUpdateTick = 0;
  Timers = TcpCreateTimers();
  if ( Timers < 0 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"timer wheels (TCP)");
  }
  else
  {
    TcpStartedModules |= 0x100uLL;
  }
  return (unsigned int)Timers;
}
