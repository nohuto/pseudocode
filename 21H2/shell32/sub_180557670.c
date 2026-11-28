/*
 * XREFs of sub_180557670 @ 0x180557670
 * Callers:
 *     sub_180557A20 @ 0x180557A20 (sub_180557A20.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_180557670(_QWORD *a1, char a2)
{
  *a1 = off_1805CF948;
  a1[1] = off_1805CF9A8;
  a1[2] = off_1805CF9F0;
  a1[3] = off_1805CFA18;
  a1[4] = off_1805CFA48;
  a1[5] = off_1805CF8E8;
  a1[6] = off_1805CF910;
  a1[7] = off_1805CF930;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
