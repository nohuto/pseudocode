/*
 * XREFs of sub_180500990 @ 0x180500990
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1274 @ 0x1800D1274 (sub_1800D1274.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_180500990(_QWORD *lpMem, char a2)
{
  sub_1800D1274(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
