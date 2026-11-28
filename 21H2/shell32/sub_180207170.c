/*
 * XREFs of sub_180207170 @ 0x180207170
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_180207170(_QWORD *a1, char a2)
{
  *a1 = off_1805C9590;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
