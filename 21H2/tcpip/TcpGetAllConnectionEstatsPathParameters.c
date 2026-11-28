/*
 * XREFs of TcpGetAllConnectionEstatsPathParameters @ 0x1C00F8590
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C0035F28 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsPathParameters(__int64 a1)
{
  return TcpGetConnectionObject(9u, a1);
}
