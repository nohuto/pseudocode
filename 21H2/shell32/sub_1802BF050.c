/*
 * XREFs of sub_1802BF050 @ 0x1802BF050
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802BEE1C @ 0x1802BEE1C (sub_1802BEE1C.c)
 */

_QWORD *__fastcall sub_1802BF050(_QWORD *lpMem, char a2)
{
  sub_1802BEE1C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
