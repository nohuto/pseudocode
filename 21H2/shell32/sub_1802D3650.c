/*
 * XREFs of sub_1802D3650 @ 0x1802D3650
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18027DF90 @ 0x18027DF90 (sub_18027DF90.c)
 */

_QWORD *__fastcall sub_1802D3650(_QWORD *lpMem, char a2)
{
  sub_18027DF90(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
