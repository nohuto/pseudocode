/*
 * XREFs of sub_18027E0E0 @ 0x18027E0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18027DFE4 @ 0x18027DFE4 (sub_18027DFE4.c)
 */

_QWORD *__fastcall sub_18027E0E0(_QWORD *lpMem, char a2)
{
  sub_18027DFE4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
