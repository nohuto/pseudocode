/*
 * XREFs of sub_18023707C @ 0x18023707C
 * Callers:
 *     sub_1802371DC @ 0x1802371DC (sub_1802371DC.c)
 * Callees:
 *     sub_180064EF4 @ 0x180064EF4 (sub_180064EF4.c)
 *     sub_1800D19C8 @ 0x1800D19C8 (sub_1800D19C8.c)
 */

__int64 __fastcall sub_18023707C(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6, int a7, int a8)
{
  unsigned int v11; // ebx

  v11 = sub_180064EF4(a8);
  sub_1800D19C8(a1, a2, a3, 0, 0LL, a6, 1, v11, 0LL, 0);
  return v11;
}
