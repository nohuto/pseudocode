/*
 * XREFs of sub_18057EBC0 @ 0x18057EBC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18057E884 @ 0x18057E884 (sub_18057E884.c)
 */

_QWORD *__fastcall sub_18057EBC0(_QWORD *lpMem, char a2)
{
  sub_18057E884(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
