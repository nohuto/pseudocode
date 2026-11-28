/*
 * XREFs of sub_18001BB18 @ 0x18001BB18
 * Callers:
 *     sub_18001BA34 @ 0x18001BA34 (sub_18001BA34.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

_QWORD *__fastcall sub_18001BB18(_QWORD *a1)
{
  _QWORD *result; // rax

  sub_180070E9C();
  *a1 = &off_1805B1BC0;
  a1[25] = off_1805B1BA8;
  a1[26] = off_1805B1B80;
  a1[28] = off_1805B1B48;
  a1[29] = off_1805B1B10;
  a1[30] = off_1805B1AE0;
  a1[31] = off_1805B1AC0;
  result = a1;
  a1[35] = 0LL;
  a1[41] = 0LL;
  return result;
}
