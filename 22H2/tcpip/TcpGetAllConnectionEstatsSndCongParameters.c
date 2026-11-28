/*
 * XREFs of TcpGetAllConnectionEstatsSndCongParameters @ 0x1C00F6ED0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00256AC (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpGetConnectionObject(8u, a1);
}
