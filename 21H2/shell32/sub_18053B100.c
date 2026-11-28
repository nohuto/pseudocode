/*
 * XREFs of sub_18053B100 @ 0x18053B100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18053B06C @ 0x18053B06C (sub_18053B06C.c)
 */

_QWORD *__fastcall sub_18053B100(_QWORD *lpMem, char a2)
{
  sub_18053B06C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
