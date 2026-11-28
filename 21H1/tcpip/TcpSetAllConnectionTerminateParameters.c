/*
 * XREFs of TcpSetAllConnectionTerminateParameters @ 0x1C00F9F90
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C001F78C (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionTerminateParameters(__int64 a1)
{
  return TcpSetConnectionObject(0x10u, a1);
}
