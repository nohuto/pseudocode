/*
 * XREFs of sub_1805350D0 @ 0x1805350D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

HMENU *__fastcall sub_1805350D0(HMENU *lpMem, char a2)
{
  *lpMem = (HMENU)&off_1805CF828;
  DestroyMenu(lpMem[2]);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
