/*
 * XREFs of TcpGetAllConnectionEstatsRecParameters @ 0x1C00F6E90
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00256AC (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsRecParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xBu, a1);
}
