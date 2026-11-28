/*
 * XREFs of TcpipPcwCleanup @ 0x1C022B5E8
 * Callers:
 *     DriverEntry @ 0x1C025D1F0 (DriverEntry.c)
 *     TcpipPcwStartup @ 0x1C025D598 (TcpipPcwStartup.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( byte_1C020B929 )
  {
    PcwUnregister(TcpipPcwGlobal);
    byte_1C020B929 = 0;
  }
  if ( byte_1C020B928 )
  {
    PcwUnregister(TcpipPcwPerCpu);
    byte_1C020B928 = 0;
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
