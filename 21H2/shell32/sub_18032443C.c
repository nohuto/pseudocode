/*
 * XREFs of sub_18032443C @ 0x18032443C
 * Callers:
 *     sub_180323A7E @ 0x180323A7E (sub_180323A7E.c)
 * Callees:
 *     sub_180531068 @ 0x180531068 (sub_180531068.c)
 */

__int64 __fastcall sub_18032443C(int *a1)
{
  __int64 result; // rax

  if ( *a1 >= 0 )
  {
    result = sub_180531068(&stru_1806FF400);
    *a1 = -2147024875;
  }
  return result;
}
