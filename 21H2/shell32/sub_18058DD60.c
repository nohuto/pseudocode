/*
 * XREFs of sub_18058DD60 @ 0x18058DD60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18058DC48 @ 0x18058DC48 (sub_18058DC48.c)
 */

LPVOID __fastcall sub_18058DD60(LPVOID lpMem, char a2)
{
  sub_18058DC48((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
