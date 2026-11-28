/*
 * XREFs of sub_18046FA80 @ 0x18046FA80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_18046FA80(_QWORD *a1, char a2)
{
  *a1 = off_1805CD880;
  a1[1] = off_1805CD8C0;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
