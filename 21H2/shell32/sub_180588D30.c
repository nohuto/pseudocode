/*
 * XREFs of sub_180588D30 @ 0x180588D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180588CE8 @ 0x180588CE8 (sub_180588CE8.c)
 */

_QWORD *__fastcall sub_180588D30(_QWORD *lpMem, char a2)
{
  sub_180588CE8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
