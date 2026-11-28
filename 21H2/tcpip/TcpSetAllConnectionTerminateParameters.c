/*
 * XREFs of TcpSetAllConnectionTerminateParameters @ 0x1C00F9F50
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C000291C (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionTerminateParameters(__int64 a1)
{
  return TcpSetConnectionObject(16, a1);
}
