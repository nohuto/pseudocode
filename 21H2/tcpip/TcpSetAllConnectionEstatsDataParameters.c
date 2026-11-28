/*
 * XREFs of TcpSetAllConnectionEstatsDataParameters @ 0x1C00F9E90
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C000291C (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpSetConnectionObject(7, a1);
}
