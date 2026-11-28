/*
 * XREFs of sub_1802B6010 @ 0x1802B6010
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1802B6010(_QWORD *a1, char a2)
{
  *a1 = off_1805C4D70;
  a1[1] = off_1805C4D48;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
