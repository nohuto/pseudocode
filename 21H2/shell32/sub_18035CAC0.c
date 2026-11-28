/*
 * XREFs of sub_18035CAC0 @ 0x18035CAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_18035CAC0(_QWORD *a1, char a2)
{
  *a1 = off_1805CBC20;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
