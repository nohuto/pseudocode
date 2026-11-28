/*
 * XREFs of TcpEnumerateBasicConnections @ 0x1C00F7540
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1C00F77E4 (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateBasicConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 0LL);
}
