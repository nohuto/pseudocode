/*
 * XREFs of InetGetClientProcess @ 0x1C0087C70
 * Callers:
 *     TcpCreateEndpoint @ 0x1C00108C4 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0010F9C (UdpCreateEndpoint.c)
 *     TcpCreateListener @ 0x1C0047C94 (TcpCreateListener.c)
 *     TcpCreateAndConnectTcb @ 0x1C00824E8 (TcpCreateAndConnectTcb.c)
 *     RawCreateEndpoint @ 0x1C0094840 (RawCreateEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetClientProcess(__int64 a1)
{
  __int64 v1; // rcx

  if ( (unsigned int)KeIsExecutingDpc(a1) )
    return TcpipSystemProcess;
  else
    return PsGetCurrentProcess(v1);
}
