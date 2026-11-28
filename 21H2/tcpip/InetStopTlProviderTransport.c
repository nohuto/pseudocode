/*
 * XREFs of InetStopTlProviderTransport @ 0x1C00F53EC
 * Callers:
 *     TcpStopProviderModule @ 0x1C010C2C0 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C011D7F0 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C011F570 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F4E18 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
