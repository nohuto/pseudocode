/*
 * XREFs of sub_180004560 @ 0x180004560
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800045C0 @ 0x1800045C0 (sub_1800045C0.c)
 *     sub_180045454 @ 0x180045454 (sub_180045454.c)
 */

__int64 __fastcall sub_180004560(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1800045C0();
  if ( (int)result < 0 )
    return sub_180045454(a1, a2, a3, a4);
  return result;
}
