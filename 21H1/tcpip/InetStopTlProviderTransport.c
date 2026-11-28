/*
 * XREFs of InetStopTlProviderTransport @ 0x1C00F543C
 * Callers:
 *     TcpStopProviderModule @ 0x1C010C5A0 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C011DB30 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C011F8B0 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F4E70 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
