/*
 * XREFs of sub_180372770 @ 0x180372770
 * Callers:
 *     <none>
 * Callees:
 *     sub_180108C9C @ 0x180108C9C (sub_180108C9C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_180372770(_QWORD *lpMem, char a2)
{
  sub_180108C9C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
