/*
 * XREFs of TcpEnumerateListeningConnections @ 0x1C00F84E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1C00F77E4 (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateListeningConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 1);
}
