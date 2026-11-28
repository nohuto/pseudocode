/*
 * XREFs of sub_1801DD4D0 @ 0x1801DD4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801DD108 @ 0x1801DD108 (sub_1801DD108.c)
 */

_QWORD *__fastcall sub_1801DD4D0(_QWORD *lpMem, char a2)
{
  sub_1801DD108(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
