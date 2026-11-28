/*
 * XREFs of TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C00F9F50
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C001F78C (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpSetConnectionObject(0xAu, a1);
}
