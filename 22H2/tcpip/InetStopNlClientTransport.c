/*
 * XREFs of InetStopNlClientTransport @ 0x1C00F3C88
 * Callers:
 *     TcpStopNetworkModule @ 0x1C0118480 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x1C011CE00 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x1C011EAA0 (RawStopNetworkModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F36F8 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
