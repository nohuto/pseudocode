/*
 * XREFs of TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C00F9F10
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C000291C (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpSetConnectionObject(10, a1);
}
