/*
 * XREFs of sub_1804896E8 @ 0x1804896E8
 * Callers:
 *     sub_18048956D @ 0x18048956D (sub_18048956D.c)
 * Callees:
 *     sub_180531068 @ 0x180531068 (sub_180531068.c)
 */

__int64 __fastcall sub_1804896E8(int *a1)
{
  __int64 result; // rax

  if ( *a1 >= 0 )
  {
    result = sub_180531068(&stru_1806FF6D0);
    *a1 = -2147024875;
  }
  return result;
}
