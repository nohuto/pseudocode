/*
 * XREFs of sub_180138D8C @ 0x180138D8C
 * Callers:
 *     sub_1804C678C @ 0x1804C678C (sub_1804C678C.c)
 * Callees:
 *     sub_180138790 @ 0x180138790 (sub_180138790.c)
 *     sub_180138AC8 @ 0x180138AC8 (sub_180138AC8.c)
 */

char __fastcall sub_180138D8C(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_180138790(a1, &v4);
  v2 = v4 & 1;
  sub_180138AC8(a1, v4 & 1);
  return v2;
}
