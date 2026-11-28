/*
 * XREFs of InetStopTlProviderTransport @ 0x1C00F3CCC
 * Callers:
 *     TcpStopProviderModule @ 0x1C010ABA0 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C011C080 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C011DE00 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F36F8 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
