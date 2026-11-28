/*
 * XREFs of sub_1805771A0 @ 0x1805771A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1805770F4 @ 0x1805770F4 (sub_1805770F4.c)
 */

_QWORD *__fastcall sub_1805771A0(_QWORD *lpMem, char a2)
{
  sub_1805770F4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
