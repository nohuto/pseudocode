/*
 * XREFs of sub_1802A6600 @ 0x1802A6600
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1802A6600(_QWORD *a1, char a2)
{
  *a1 = &off_1805B2198;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
