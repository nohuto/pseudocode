/*
 * XREFs of sub_180140110 @ 0x180140110
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18013F184 @ 0x18013F184 (sub_18013F184.c)
 */

_QWORD *__fastcall sub_180140110(_QWORD *lpMem, char a2)
{
  sub_18013F184(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
