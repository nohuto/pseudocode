/*
 * XREFs of sub_180324A50 @ 0x180324A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_180324A50(_QWORD *a1, char a2)
{
  *a1 = off_1805CB948;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
