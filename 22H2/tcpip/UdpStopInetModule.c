/*
 * XREFs of UdpStopInetModule @ 0x1C011A120
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F36F8 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01B8788 (InetDeleteCompartmentSet.c)
 */

__int64 UdpStopInetModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(UdpWakePortPool, 0);
  InetDeleteCompartmentSet(UdpCompartmentSet);
  result = InetDereferenceTransport((volatile signed __int32 *)&UdpInetTransport);
  UdpStartedModules &= ~1uLL;
  return result;
}
