/*
 * XREFs of sub_180425A20 @ 0x180425A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042760C @ 0x18042760C (sub_18042760C.c)
 *     sub_180578D58 @ 0x180578D58 (sub_180578D58.c)
 */

__int64 __fastcall sub_180425A20(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = sub_18042760C();
  if ( (int)result >= 0 )
    return sub_180578D58(*(_QWORD *)(a1 + 56), 0LL, a2);
  return result;
}
