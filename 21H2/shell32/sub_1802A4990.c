/*
 * XREFs of sub_1802A4990 @ 0x1802A4990
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802A48EC @ 0x1802A48EC (sub_1802A48EC.c)
 */

_QWORD *__fastcall sub_1802A4990(_QWORD *lpMem, char a2)
{
  sub_1802A48EC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
