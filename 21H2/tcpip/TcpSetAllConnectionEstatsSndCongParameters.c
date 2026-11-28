/*
 * XREFs of TcpSetAllConnectionEstatsSndCongParameters @ 0x1C00F9F30
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C000291C (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpSetConnectionObject(8, a1);
}
