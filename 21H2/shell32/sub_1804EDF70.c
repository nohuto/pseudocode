/*
 * XREFs of sub_1804EDF70 @ 0x1804EDF70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1804EDF70(_QWORD *a1, char a2)
{
  *a1 = &off_1805CEFE0;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
