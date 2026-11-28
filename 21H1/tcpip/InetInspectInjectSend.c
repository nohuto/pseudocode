/*
 * XREFs of InetInspectInjectSend @ 0x1C00F0BD0
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x1C00535D0 (TcpEnqueueTcbSend.c)
 */

__int64 __fastcall InetInspectInjectSend(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  return TcpEnqueueTcbSend(a2, a3, 1, 0LL, 0, 0);
}
