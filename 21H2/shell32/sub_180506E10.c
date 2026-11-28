/*
 * XREFs of sub_180506E10 @ 0x180506E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180506D58 @ 0x180506D58 (sub_180506D58.c)
 */

_QWORD *__fastcall sub_180506E10(_QWORD *lpMem, char a2)
{
  sub_180506D58(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
