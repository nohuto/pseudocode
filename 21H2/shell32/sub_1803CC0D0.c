/*
 * XREFs of sub_1803CC0D0 @ 0x1803CC0D0
 * Callers:
 *     sub_1803CC310 @ 0x1803CC310 (sub_1803CC310.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803CC09C @ 0x1803CC09C (sub_1803CC09C.c)
 */

_QWORD *__fastcall sub_1803CC0D0(_QWORD *lpMem, char a2)
{
  sub_1803CC09C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
