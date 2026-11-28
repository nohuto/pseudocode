/*
 * XREFs of sub_180310E60 @ 0x180310E60
 * Callers:
 *     sub_180311B00 @ 0x180311B00 (sub_180311B00.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180310A5C @ 0x180310A5C (sub_180310A5C.c)
 */

_QWORD *__fastcall sub_180310E60(_QWORD *lpMem, char a2)
{
  sub_180310A5C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
