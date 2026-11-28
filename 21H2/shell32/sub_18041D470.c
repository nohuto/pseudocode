/*
 * XREFs of sub_18041D470 @ 0x18041D470
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_18041D470(_QWORD *a1, char a2)
{
  *a1 = &off_1805CC8C8;
  a1[1] = off_1805CC948;
  *((_DWORD *)a1 + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(a1);
  return a1;
}
