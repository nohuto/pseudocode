/*
 * XREFs of sub_18006DA20 @ 0x18006DA20
 * Callers:
 *     sub_18006D940 @ 0x18006D940 (sub_18006D940.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

_QWORD *__fastcall sub_18006DA20(_QWORD *a1)
{
  sub_180070E9C(a1);
  *a1 = &off_1805B8D78;
  a1[25] = off_1805B8D60;
  a1[26] = off_1805B8D38;
  a1[28] = off_1805B8D00;
  a1[29] = off_1805B8CD0;
  a1[30] = off_1805B8CA0;
  return a1;
}
