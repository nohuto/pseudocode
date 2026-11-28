/*
 * XREFs of sub_180138DC8 @ 0x180138DC8
 * Callers:
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 *     sub_1804C63D4 @ 0x1804C63D4 (sub_1804C63D4.c)
 * Callees:
 *     sub_180138888 @ 0x180138888 (sub_180138888.c)
 *     sub_180138B6C @ 0x180138B6C (sub_180138B6C.c)
 */

char __fastcall sub_180138DC8(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_180138888(a1, &v4);
  v2 = v4 & 1;
  sub_180138B6C(a1, v4 & 1);
  return v2;
}
