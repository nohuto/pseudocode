/*
 * XREFs of sub_18057EC00 @ 0x18057EC00
 * Callers:
 *     sub_180160E40 @ 0x180160E40 (sub_180160E40.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18057E90C @ 0x18057E90C (sub_18057E90C.c)
 */

_QWORD *__fastcall sub_18057EC00(_QWORD *lpMem, char a2)
{
  sub_18057E90C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
