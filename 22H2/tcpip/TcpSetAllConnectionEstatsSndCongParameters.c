/*
 * XREFs of TcpSetAllConnectionEstatsSndCongParameters @ 0x1C00F8810
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0063B0C (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpSetConnectionObject(8, a1);
}
