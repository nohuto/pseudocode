/*
 * XREFs of InetGetClientProcess @ 0x1C00893F0
 * Callers:
 *     TcpCreateListener @ 0x1C001AD74 (TcpCreateListener.c)
 *     TcpCreateEndpoint @ 0x1C0064E14 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C00654EC (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1C00837A8 (TcpCreateAndConnectTcb.c)
 *     RawCreateEndpoint @ 0x1C00966F0 (RawCreateEndpoint.c)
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
