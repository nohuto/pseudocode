/*
 * XREFs of sub_1801E25E0 @ 0x1801E25E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801E23E8 @ 0x1801E23E8 (sub_1801E23E8.c)
 */

_QWORD *__fastcall sub_1801E25E0(_QWORD *lpMem, char a2)
{
  sub_1801E23E8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
