/*
 * XREFs of TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C0021200
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00238BC (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsBandwidthParameters(__int64 a1)
{
  return TcpGetConnectionObject(14LL, a1);
}
