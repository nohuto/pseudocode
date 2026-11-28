/*
 * XREFs of sub_18058EE50 @ 0x18058EE50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18058EDE0 @ 0x18058EDE0 (sub_18058EDE0.c)
 */

LPVOID __fastcall sub_18058EE50(LPVOID lpMem, char a2)
{
  sub_18058EDE0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
