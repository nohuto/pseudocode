/*
 * XREFs of TcpSetAllConnectionEstatsRecParameters @ 0x1C00F87D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0063B0C (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsRecParameters(__int64 a1)
{
  return TcpSetConnectionObject(11, a1);
}
