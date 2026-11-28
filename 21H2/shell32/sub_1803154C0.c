/*
 * XREFs of sub_1803154C0 @ 0x1803154C0
 * Callers:
 *     sub_180314FF0 @ 0x180314FF0 (sub_180314FF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803154C0(__int64 a1, unsigned int a2, _WORD *a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 < 2 )
  {
    *a3 = 11;
    result = 0LL;
    a3[4] = (a2 != 1) - 1;
  }
  return result;
}
