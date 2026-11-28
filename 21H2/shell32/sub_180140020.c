/*
 * XREFs of sub_180140020 @ 0x180140020
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18013F130 @ 0x18013F130 (sub_18013F130.c)
 */

_QWORD *__fastcall sub_180140020(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805CF168;
  sub_18013F130(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
