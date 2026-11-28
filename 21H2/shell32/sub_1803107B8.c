/*
 * XREFs of sub_1803107B8 @ 0x1803107B8
 * Callers:
 *     sub_180315BB0 @ 0x180315BB0 (sub_180315BB0.c)
 * Callees:
 *     sub_180310824 @ 0x180310824 (sub_180310824.c)
 */

_QWORD *__fastcall sub_1803107B8(_QWORD *a1)
{
  sub_180310824();
  *a1 = &off_1805DC0D8;
  a1[2] = off_1805DBFB8;
  a1[3] = off_1805D5AB8;
  a1[4] = off_1805D5A80;
  a1[7] = off_1805DC420;
  a1[8] = off_1805DC368;
  a1[9] = off_1805DC2B0;
  return a1;
}
