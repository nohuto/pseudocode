/*
 * XREFs of sub_1802059F0 @ 0x1802059F0
 * Callers:
 *     sub_180224BC0 @ 0x180224BC0 (sub_180224BC0.c)
 * Callees:
 *     sub_1800D4720 @ 0x1800D4720 (sub_1800D4720.c)
 */

volatile signed __int32 *__fastcall sub_1802059F0(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)sub_1800D4720(result);
  return result;
}
