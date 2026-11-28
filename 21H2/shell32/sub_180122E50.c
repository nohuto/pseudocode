/*
 * XREFs of sub_180122E50 @ 0x180122E50
 * Callers:
 *     sub_180006F74 @ 0x180006F74 (sub_180006F74.c)
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 * Callees:
 *     sub_1801225E8 @ 0x1801225E8 (sub_1801225E8.c)
 *     sub_180122C3C @ 0x180122C3C (sub_180122C3C.c)
 */

char __fastcall sub_180122E50(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_1801225E8(a1, &v4);
  v2 = v4 & 1;
  sub_180122C3C(a1, v4 & 1);
  return v2;
}
