/*
 * XREFs of sub_18013219C @ 0x18013219C
 * Callers:
 *     sub_1800667A0 @ 0x1800667A0 (sub_1800667A0.c)
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 *     sub_180144884 @ 0x180144884 (sub_180144884.c)
 * Callees:
 *     sub_1801309F4 @ 0x1801309F4 (sub_1801309F4.c)
 *     sub_180131C24 @ 0x180131C24 (sub_180131C24.c)
 */

unsigned __int8 __fastcall sub_18013219C(volatile signed __int64 *a1)
{
  unsigned __int8 v2; // bl
  unsigned int v4; // [rsp+58h] [rbp+20h] BYREF

  sub_1801309F4(a1, (__int64)&v4);
  v2 = (v4 >> 12) & 0x3F;
  sub_180131C24(a1, 1u, v2, 2);
  return v2;
}
