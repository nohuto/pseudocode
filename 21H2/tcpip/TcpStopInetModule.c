/*
 * XREFs of TcpStopInetModule @ 0x1C00FDC20
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F4E18 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01BA50C (InetDeleteCompartmentSet.c)
 */

void TcpStopInetModule()
{
  RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
  ExFreePoolWithTag(TcpWakePortPool, 0);
  InetDeleteCompartmentSet(TcpCompartmentSet);
  InetDereferenceTransport((volatile signed __int32 *)&TcpInetTransport);
  if ( TcpFailureTraceRingBuffer )
    ExFreePoolWithTag(TcpFailureTraceRingBuffer, 0);
  TcpStartedModules &= ~1uLL;
}
