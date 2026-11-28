/*
 * XREFs of sub_18057EB80 @ 0x18057EB80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18057E808 @ 0x18057E808 (sub_18057E808.c)
 */

_QWORD *__fastcall sub_18057EB80(_QWORD *lpMem, char a2)
{
  sub_18057E808(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
