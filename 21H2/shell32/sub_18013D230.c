/*
 * XREFs of sub_18013D230 @ 0x18013D230
 * Callers:
 *     sub_1804F7010 @ 0x1804F7010 (sub_1804F7010.c)
 * Callees:
 *     sub_18012F7C0 @ 0x18012F7C0 (sub_18012F7C0.c)
 *     sub_180141E14 @ 0x180141E14 (sub_180141E14.c)
 */

_QWORD *__fastcall sub_18013D230(_QWORD *a1)
{
  sub_18012F7C0((__int64)a1, (__int64)"SetDesktopWallpaper");
  *a1 = off_1805CF2E0;
  sub_180141E14(a1);
  return a1;
}
