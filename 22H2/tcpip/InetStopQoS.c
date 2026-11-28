/*
 * XREFs of InetStopQoS @ 0x1C01B96B8
 * Callers:
 *     TcpStopQoSClientModule @ 0x1C01181A0 (TcpStopQoSClientModule.c)
 *     UdpStopQoSClientModule @ 0x1C011CC50 (UdpStopQoSClientModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F36F8 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopQoS(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 424));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 424));
  *(_QWORD *)(a1 + 424) = 0LL;
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
