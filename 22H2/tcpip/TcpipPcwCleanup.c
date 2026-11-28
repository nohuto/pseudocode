/*
 * XREFs of TcpipPcwCleanup @ 0x1C022A458
 * Callers:
 *     DriverEntry @ 0x1C025C1F0 (DriverEntry.c)
 *     TcpipPcwStartup @ 0x1C025C598 (TcpipPcwStartup.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( byte_1C020A701 )
  {
    PcwUnregister(TcpipPcwGlobal);
    byte_1C020A701 = 0;
  }
  if ( byte_1C020A700 )
  {
    PcwUnregister(TcpipPcwPerCpu);
    byte_1C020A700 = 0;
  }
  if ( TcpipGlobalCounters )
  {
    ExFreePoolWithTag(TcpipGlobalCounters, 0);
    TcpipGlobalCounters = 0LL;
  }
  if ( TcpipGlobalInterlockedCounters )
  {
    ExFreePoolWithTag(TcpipGlobalInterlockedCounters, 0);
    TcpipGlobalInterlockedCounters = 0LL;
  }
}
