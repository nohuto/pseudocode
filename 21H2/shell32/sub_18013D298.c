/*
 * XREFs of sub_18013D298 @ 0x18013D298
 * Callers:
 *     sub_1804F7550 @ 0x1804F7550 (sub_1804F7550.c)
 * Callees:
 *     sub_18012F7C0 @ 0x18012F7C0 (sub_18012F7C0.c)
 *     sub_180141F9C @ 0x180141F9C (sub_180141F9C.c)
 */

_QWORD *__fastcall sub_18013D298(_QWORD *a1)
{
  sub_18012F7C0((__int64)a1, (__int64)"SetWallpaperNoGP");
  *a1 = off_1805CF2C8;
  sub_180141F9C(a1);
  return a1;
}
