/*
 * XREFs of sub_180511900 @ 0x180511900
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1805117F4 @ 0x1805117F4 (sub_1805117F4.c)
 */

_QWORD *__fastcall sub_180511900(_QWORD *lpMem, char a2)
{
  sub_1805117F4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
