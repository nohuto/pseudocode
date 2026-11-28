/*
 * XREFs of TcpSetAllConnectionTerminateParameters @ 0x1C00F8830
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0063B0C (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionTerminateParameters(__int64 a1)
{
  return TcpSetConnectionObject(16, a1);
}
