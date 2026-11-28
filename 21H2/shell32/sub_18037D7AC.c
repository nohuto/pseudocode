/*
 * XREFs of sub_18037D7AC @ 0x18037D7AC
 * Callers:
 *     sub_18037E568 @ 0x18037E568 (sub_18037E568.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_180381E10 @ 0x180381E10 (sub_180381E10.c)
 */

__int64 __fastcall sub_18037D7AC(__int64 *a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  __int64 v5; // rcx

  result = sub_18004BD04(a3, a1 + 2);
  if ( (int)result >= 0 )
  {
    v5 = a1[3];
    a1[4] = 0LL;
    return sub_180381E10(v5, (__int64)(a1 + 4));
  }
  return result;
}
