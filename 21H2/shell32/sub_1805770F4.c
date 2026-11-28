/*
 * XREFs of sub_1805770F4 @ 0x1805770F4
 * Callers:
 *     sub_1805771A0 @ 0x1805771A0 (sub_1805771A0.c)
 * Callees:
 *     sub_180558C70 @ 0x180558C70 (sub_180558C70.c)
 */

__int64 __fastcall sub_1805770F4(_QWORD *a1)
{
  _QWORD *v2; // rcx

  *a1 = &off_1805F54B0;
  a1[1] = off_1805F5538;
  a1[2] = off_1805F5558;
  a1[3] = off_1805F5598;
  a1[4] = off_1805F55B8;
  a1[5] = off_1805F3F78;
  a1[17] = off_1805F55E8;
  v2 = a1 + 18;
  *v2 = off_1805F5430;
  a1[19] = off_1805F5458;
  a1[20] = off_1805F5490;
  sub_180558C70((__int64)v2, 0LL);
  return sub_18055810C(a1);
}
