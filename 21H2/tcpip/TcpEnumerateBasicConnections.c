/*
 * XREFs of TcpEnumerateBasicConnections @ 0x1C00F7500
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1C00F77A4 (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateBasicConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 0LL);
}
