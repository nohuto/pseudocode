/*
 * XREFs of sub_18057EB40 @ 0x18057EB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18057E784 @ 0x18057E784 (sub_18057E784.c)
 */

_QWORD *__fastcall sub_18057EB40(_QWORD *lpMem, char a2)
{
  sub_18057E784(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
