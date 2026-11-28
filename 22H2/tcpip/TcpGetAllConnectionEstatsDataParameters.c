/*
 * XREFs of TcpGetAllConnectionEstatsDataParameters @ 0x1C00F6E30
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00256AC (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpGetConnectionObject(7u, a1);
}
