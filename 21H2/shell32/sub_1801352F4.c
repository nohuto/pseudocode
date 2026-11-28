/*
 * XREFs of sub_1801352F4 @ 0x1801352F4
 * Callers:
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 *     sub_1800667A0 @ 0x1800667A0 (sub_1800667A0.c)
 *     sub_1800BF760 @ 0x1800BF760 (sub_1800BF760.c)
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_1800D1420 @ 0x1800D1420 (sub_1800D1420.c)
 *     sub_1801348CC @ 0x1801348CC (sub_1801348CC.c)
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 *     sub_180144884 @ 0x180144884 (sub_180144884.c)
 *     sub_1801523F4 @ 0x1801523F4 (sub_1801523F4.c)
 *     sub_180152AC8 @ 0x180152AC8 (sub_180152AC8.c)
 *     sub_180454094 @ 0x180454094 (sub_180454094.c)
 *     sub_1804544B4 @ 0x1804544B4 (sub_1804544B4.c)
 *     sub_1804F6500 @ 0x1804F6500 (sub_1804F6500.c)
 *     sub_1804F7010 @ 0x1804F7010 (sub_1804F7010.c)
 *     sub_1804F7220 @ 0x1804F7220 (sub_1804F7220.c)
 *     sub_1804F7550 @ 0x1804F7550 (sub_1804F7550.c)
 *     sub_1804F85D0 @ 0x1804F85D0 (sub_1804F85D0.c)
 *     sub_1804F8F70 @ 0x1804F8F70 (sub_1804F8F70.c)
 *     sub_1804F91A8 @ 0x1804F91A8 (sub_1804F91A8.c)
 * Callees:
 *     sub_180130614 @ 0x180130614 (sub_180130614.c)
 *     sub_180131990 @ 0x180131990 (sub_180131990.c)
 */

char __fastcall sub_1801352F4(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_180130614(a1, &v4);
  v2 = v4 & 1;
  sub_180131990(a1, v4 & 1, 3u);
  return v2;
}
