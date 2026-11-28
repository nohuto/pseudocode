/*
 * XREFs of sub_1805663D0 @ 0x1805663D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180566358 @ 0x180566358 (sub_180566358.c)
 */

_QWORD *__fastcall sub_1805663D0(_QWORD *lpMem, char a2)
{
  sub_180566358(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
