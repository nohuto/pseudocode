/*
 * XREFs of sub_1804BF640 @ 0x1804BF640
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804BF00C @ 0x1804BF00C (sub_1804BF00C.c)
 */

_QWORD *__fastcall sub_1804BF640(_QWORD *lpMem, char a2)
{
  sub_1804BF00C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
