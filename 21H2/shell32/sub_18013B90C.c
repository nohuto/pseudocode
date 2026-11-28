/*
 * XREFs of sub_18013B90C @ 0x18013B90C
 * Callers:
 *     sub_1804E7A00 @ 0x1804E7A00 (sub_1804E7A00.c)
 * Callees:
 *     sub_180138E04 @ 0x180138E04 (sub_180138E04.c)
 *     sub_18013AE00 @ 0x18013AE00 (sub_18013AE00.c)
 */

char __fastcall sub_18013B90C(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_180138E04(a1, &v4);
  v2 = v4 & 1;
  sub_18013AE00(a1, v4 & 1);
  return v2;
}
