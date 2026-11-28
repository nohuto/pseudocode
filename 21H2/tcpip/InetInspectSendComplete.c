/*
 * XREFs of InetInspectSendComplete @ 0x1C00F0EE0
 * Callers:
 *     <none>
 * Callees:
 *     TcpInspectCompleteTcbSend @ 0x1C00FF304 (TcpInspectCompleteTcbSend.c)
 */

__int64 __fastcall InetInspectSendComplete(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return TcpInspectCompleteTcbSend(a2, a3, a4);
}
