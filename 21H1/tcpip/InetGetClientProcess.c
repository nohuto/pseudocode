/*
 * XREFs of InetGetClientProcess @ 0x1C007934C
 * Callers:
 *     TcpCreateListener @ 0x1C00206A4 (TcpCreateListener.c)
 *     TcpCreateAndConnectTcb @ 0x1C00684A8 (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C0078874 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0078E44 (UdpCreateEndpoint.c)
 *     RawCreateEndpoint @ 0x1C008B1C0 (RawCreateEndpoint.c)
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
