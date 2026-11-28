/*
 * XREFs of sub_18024EB70 @ 0x18024EB70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18024EB70(_QWORD *a1, char a2)
{
  *a1 = &off_1805BE150;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
