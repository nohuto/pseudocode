/*
 * XREFs of InetStopNsiProvider @ 0x1C00F50A4
 * Callers:
 *     TcpStartConfigModule @ 0x1C00FA650 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x1C00FA760 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x1C011B750 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x1C0120420 (RawStopConfigModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F4E70 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 816);
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
