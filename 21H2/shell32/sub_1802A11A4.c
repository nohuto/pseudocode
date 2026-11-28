/*
 * XREFs of sub_1802A11A4 @ 0x1802A11A4
 * Callers:
 *     sub_1802A065C @ 0x1802A065C (sub_1802A065C.c)
 * Callees:
 *     sub_1800406C8 @ 0x1800406C8 (sub_1800406C8.c)
 *     sub_1802A0868 @ 0x1802A0868 (sub_1802A0868.c)
 */

__int64 *__fastcall sub_1802A11A4(__int64 a1)
{
  __int64 *result; // rax

  result = sub_1800406C8(a1);
  if ( result )
    return sub_1802A0868(result);
  return result;
}
