/*
 * XREFs of InetStopNsiProvider @ 0x1C00F3934
 * Callers:
 *     TcpStartConfigModule @ 0x1C00F8EF0 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x1C00F9000 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x1C0119CA0 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x1C011E970 (RawStopConfigModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F36F8 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 816);
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
