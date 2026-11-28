/*
 * XREFs of sub_180523020 @ 0x180523020
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180522F64 @ 0x180522F64 (sub_180522F64.c)
 */

_QWORD *__fastcall sub_180523020(_QWORD *lpMem, char a2)
{
  sub_180522F64(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
