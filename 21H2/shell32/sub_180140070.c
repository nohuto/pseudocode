/*
 * XREFs of sub_180140070 @ 0x180140070
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18013F130 @ 0x18013F130 (sub_18013F130.c)
 */

_QWORD *__fastcall sub_180140070(_QWORD *lpMem, char a2)
{
  sub_18013F130(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
