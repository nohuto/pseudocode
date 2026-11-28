/*
 * XREFs of sub_180330858 @ 0x180330858
 * Callers:
 *     sub_180330890 @ 0x180330890 (sub_180330890.c)
 *     sub_18033BA90 @ 0x18033BA90 (sub_18033BA90.c)
 * Callees:
 *     sub_180023524 @ 0x180023524 (sub_180023524.c)
 */

__int64 __fastcall sub_180330858(unsigned int *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result == -2147024875 )
  {
    result = sub_180023524(&stru_1806FF400, a1[1]);
    *a1 = result;
  }
  return result;
}
