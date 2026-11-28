/*
 * XREFs of InetStopNsiProvider @ 0x1C00F5054
 * Callers:
 *     TcpStartConfigModule @ 0x1C00FA610 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x1C00FA720 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x1C011B3C0 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x1C01200E0 (RawStopConfigModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F4E18 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 816);
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
