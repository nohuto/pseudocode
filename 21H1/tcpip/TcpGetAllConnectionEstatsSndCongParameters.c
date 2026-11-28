/*
 * XREFs of TcpGetAllConnectionEstatsSndCongParameters @ 0x1C00F8630
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00238BC (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpGetConnectionObject(8u, a1);
}
