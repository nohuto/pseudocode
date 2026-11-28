/*
 * XREFs of TcpSetAllConnectionEstatsDataParameters @ 0x1C00F8770
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0063B0C (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpSetConnectionObject(7, a1);
}
