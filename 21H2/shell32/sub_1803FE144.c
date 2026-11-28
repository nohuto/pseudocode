/*
 * XREFs of sub_1803FE144 @ 0x1803FE144
 * Callers:
 *     sub_1803FD23C @ 0x1803FD23C (sub_1803FD23C.c)
 * Callees:
 *     sub_180055E48 @ 0x180055E48 (sub_180055E48.c)
 */

_QWORD *__fastcall sub_1803FE144(_QWORD *a1)
{
  sub_180055E48((__int64)a1);
  *a1 = &off_1805E6080;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  return a1;
}
