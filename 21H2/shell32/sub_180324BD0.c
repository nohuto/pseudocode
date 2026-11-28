/*
 * XREFs of sub_180324BD0 @ 0x180324BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18032493C @ 0x18032493C (sub_18032493C.c)
 */

_QWORD *__fastcall sub_180324BD0(_QWORD *lpMem, char a2)
{
  sub_18032493C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
