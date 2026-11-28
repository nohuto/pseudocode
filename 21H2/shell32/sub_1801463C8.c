/*
 * XREFs of sub_1801463C8 @ 0x1801463C8
 * Callers:
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_1801529B8 @ 0x1801529B8 (sub_1801529B8.c)
 *     sub_180152BC0 @ 0x180152BC0 (sub_180152BC0.c)
 * Callees:
 *     sub_180140AA8 @ 0x180140AA8 (sub_180140AA8.c)
 *     sub_180141580 @ 0x180141580 (sub_180141580.c)
 */

char __fastcall sub_1801463C8(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_180140AA8(a1, &v4);
  v2 = v4 & 1;
  sub_180141580(a1, v4 & 1);
  return v2;
}
