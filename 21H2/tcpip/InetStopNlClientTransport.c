/*
 * XREFs of InetStopNlClientTransport @ 0x1C00F53A8
 * Callers:
 *     TcpStopNetworkModule @ 0x1C0119BA0 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x1C011E570 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x1C0120210 (RawStopNetworkModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F4E18 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
