/*
 * XREFs of sub_1803F0E90 @ 0x1803F0E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1803F0E90(_QWORD *a1, char a2)
{
  *a1 = &off_1805C4870;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
