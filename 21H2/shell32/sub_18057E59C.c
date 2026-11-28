/*
 * XREFs of sub_18057E59C @ 0x18057E59C
 * Callers:
 *     sub_18057E45C @ 0x18057E45C (sub_18057E45C.c)
 * Callees:
 *     sub_180038634 @ 0x180038634 (sub_180038634.c)
 *     sub_18057F564 @ 0x18057F564 (sub_18057F564.c)
 */

_QWORD *__fastcall sub_18057E59C(_QWORD *a1)
{
  sub_18057F564();
  sub_180038634((__int64)(a1 + 24));
  *a1 = off_1805F5B08;
  a1[1] = off_1805F5C00;
  a1[2] = off_1805F5870;
  a1[3] = off_1805F5B60;
  a1[4] = off_1805F5A18;
  a1[16] = off_1805F5AD0;
  a1[17] = off_1805F5E48;
  a1[18] = off_1805F5A60;
  a1[24] = off_1805F5DD8;
  return a1;
}
