/*
 * XREFs of TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C00F85D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C0035F28 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xAu, a1);
}
