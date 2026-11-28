/*
 * XREFs of sub_1803BFBBC @ 0x1803BFBBC
 * Callers:
 *     sub_1803C1A50 @ 0x1803C1A50 (sub_1803C1A50.c)
 * Callees:
 *     sub_18010A35C @ 0x18010A35C (sub_18010A35C.c)
 */

_QWORD *__fastcall sub_1803BFBBC(__int64 a1)
{
  _QWORD *v1; // rcx

  sub_18010A35C(a1);
  v1[2] = off_1805CC128;
  *v1 = &off_1805CC0B0;
  v1[3] = off_1805CC100;
  v1[4] = off_1805CC1D0;
  v1[14] = off_1805CC178;
  v1[15] = off_1805CC0E0;
  v1[16] = 0LL;
  v1[17] = 0LL;
  v1[18] = 0LL;
  return v1;
}
