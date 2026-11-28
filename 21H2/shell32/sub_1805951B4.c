/*
 * XREFs of sub_1805951B4 @ 0x1805951B4
 * Callers:
 *     sub_1800C4A84 @ 0x1800C4A84 (sub_1800C4A84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805951B4(unsigned int *a1, unsigned int *a2, unsigned int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    a3 = *a1;
  if ( a3 != *a2 )
    return a3 < *a2 ? -1 : 1;
  return result;
}
