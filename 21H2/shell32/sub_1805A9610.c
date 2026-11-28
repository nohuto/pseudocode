/*
 * XREFs of sub_1805A9610 @ 0x1805A9610
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1805A95C4 @ 0x1805A95C4 (sub_1805A95C4.c)
 */

LPVOID __fastcall sub_1805A9610(LPVOID lpMem, char a2)
{
  sub_1805A95C4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
