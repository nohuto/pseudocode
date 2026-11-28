/*
 * XREFs of TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C0088040
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00256AC (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsBandwidthParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xEu, a1);
}
