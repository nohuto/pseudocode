/*
 * XREFs of sub_18050FEB0 @ 0x18050FEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18050FD3C @ 0x18050FD3C (sub_18050FD3C.c)
 */

_QWORD *__fastcall sub_18050FEB0(_QWORD *lpMem, char a2)
{
  sub_18050FD3C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
