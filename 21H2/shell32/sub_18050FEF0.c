/*
 * XREFs of sub_18050FEF0 @ 0x18050FEF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18050FD9C @ 0x18050FD9C (sub_18050FD9C.c)
 */

_QWORD *__fastcall sub_18050FEF0(_QWORD *lpMem, char a2)
{
  sub_18050FD9C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
