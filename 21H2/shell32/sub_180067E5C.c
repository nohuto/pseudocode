/*
 * XREFs of sub_180067E5C @ 0x180067E5C
 * Callers:
 *     sub_180067D78 @ 0x180067D78 (sub_180067D78.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

_QWORD *__fastcall sub_180067E5C(_QWORD *a1)
{
  sub_180070E9C(a1);
  *a1 = &off_1805B7040;
  a1[25] = off_1805AD160;
  a1[26] = off_1805AD138;
  a1[28] = off_1805B7008;
  a1[29] = off_1805B6FD0;
  return a1;
}
