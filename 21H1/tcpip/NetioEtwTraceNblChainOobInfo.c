/*
 * XREFs of NetioEtwTraceNblChainOobInfo @ 0x1C01C182C
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C00803D0 (FlpSendPacketsHelper.c)
 * Callees:
 *     NetioEtwTraceNblOobInfo @ 0x1C016CEA4 (NetioEtwTraceNblOobInfo.c)
 */

char __fastcall NetioEtwTraceNblChainOobInfo(_QWORD *a1, unsigned __int8 a2, __int64 a3)
{
  char result; // al
  _QWORD *v5; // rbx

  result = byte_1C0206C48;
  v5 = a1;
  if ( byte_1C0206C48 < 0 && a1 )
  {
    do
    {
      result = NetioEtwTraceNblOobInfo(v5, a2, a3);
      v5 = (_QWORD *)*v5;
    }
    while ( v5 );
  }
  return result;
}
