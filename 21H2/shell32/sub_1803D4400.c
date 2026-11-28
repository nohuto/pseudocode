/*
 * XREFs of sub_1803D4400 @ 0x1803D4400
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803D42C0 @ 0x1803D42C0 (sub_1803D42C0.c)
 */

_QWORD *__fastcall sub_1803D4400(_QWORD *lpMem, char a2)
{
  sub_1803D42C0(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
