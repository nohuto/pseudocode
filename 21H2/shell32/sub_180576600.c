/*
 * XREFs of sub_180576600 @ 0x180576600
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18057648C @ 0x18057648C (sub_18057648C.c)
 */

_QWORD *__fastcall sub_180576600(_QWORD *lpMem, char a2)
{
  sub_18057648C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
