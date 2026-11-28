/*
 * XREFs of sub_180479FE0 @ 0x180479FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802AF638 @ 0x1802AF638 (sub_1802AF638.c)
 */

_QWORD *__fastcall sub_180479FE0(_QWORD *lpMem, char a2)
{
  sub_1802AF638(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
