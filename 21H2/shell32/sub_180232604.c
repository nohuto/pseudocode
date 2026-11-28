/*
 * XREFs of sub_180232604 @ 0x180232604
 * Callers:
 *     sub_18000F600 @ 0x18000F600 (sub_18000F600.c)
 *     sub_180232018 @ 0x180232018 (sub_180232018.c)
 *     sub_1802B8E2C @ 0x1802B8E2C (sub_1802B8E2C.c)
 *     sub_1802B9310 @ 0x1802B9310 (sub_1802B9310.c)
 *     sub_1802B97F8 @ 0x1802B97F8 (sub_1802B97F8.c)
 *     sub_1802B9B98 @ 0x1802B9B98 (sub_1802B9B98.c)
 *     sub_1802B9D40 @ 0x1802B9D40 (sub_1802B9D40.c)
 *     sub_1803543E4 @ 0x1803543E4 (sub_1803543E4.c)
 *     sub_1803995F4 @ 0x1803995F4 (sub_1803995F4.c)
 *     sub_18053DD80 @ 0x18053DD80 (sub_18053DD80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180232604(__int64 a1, char a2, SIZE_T a3, _QWORD *a4)
{
  HGLOBAL v5; // rax

  v5 = GlobalAlloc(a2 & 0x40, a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
