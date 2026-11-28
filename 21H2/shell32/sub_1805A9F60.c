/*
 * XREFs of sub_1805A9F60 @ 0x1805A9F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

_QWORD *__fastcall sub_1805A9F60(_QWORD *a1, char a2)
{
  *a1 = off_1805CB948;
  if ( (a2 & 1) != 0 )
    sub_180069DF0(a1);
  return a1;
}
