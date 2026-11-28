/*
 * XREFs of sub_18058E510 @ 0x18058E510
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18058E474 @ 0x18058E474 (sub_18058E474.c)
 */

LPVOID __fastcall sub_18058E510(LPVOID lpMem, char a2)
{
  sub_18058E474((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
