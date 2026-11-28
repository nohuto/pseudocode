/*
 * XREFs of sub_180529408 @ 0x180529408
 * Callers:
 *     sub_180529680 @ 0x180529680 (sub_180529680.c)
 * Callees:
 *     sub_180529370 @ 0x180529370 (sub_180529370.c)
 */

_QWORD *__fastcall sub_180529408(__int64 a1)
{
  _QWORD *v1; // rcx

  sub_180529370(a1);
  v1[1] = off_1805D9C20;
  *v1 = off_1805F2718;
  v1[2] = off_1805D9CE8;
  v1[3] = off_1805D9CC8;
  v1[4] = off_1805D9C00;
  v1[17] = 0LL;
  v1[18] = 0LL;
  v1[19] = 0LL;
  return v1;
}
