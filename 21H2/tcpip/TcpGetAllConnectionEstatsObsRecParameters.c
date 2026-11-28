/*
 * XREFs of TcpGetAllConnectionEstatsObsRecParameters @ 0x1C00F8570
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C0035F28 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsObsRecParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xCu, a1);
}
