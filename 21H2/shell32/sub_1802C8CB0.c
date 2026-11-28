/*
 * XREFs of sub_1802C8CB0 @ 0x1802C8CB0
 * Callers:
 *     sub_180157A40 @ 0x180157A40 (sub_180157A40.c)
 * Callees:
 *     sub_1800AA39C @ 0x1800AA39C (sub_1800AA39C.c)
 */

__int64 __fastcall sub_1802C8CB0(__int64 a1, BSTR *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
    return sub_1800AA39C(*(const OLECHAR **)(a1 + 40), a2);
  return result;
}
