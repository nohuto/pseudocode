/*
 * XREFs of sub_18053DC50 @ 0x18053DC50
 * Callers:
 *     sub_18053DFA0 @ 0x18053DFA0 (sub_18053DFA0.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18053DBC4 @ 0x18053DBC4 (sub_18053DBC4.c)
 */

LPVOID __fastcall sub_18053DC50(LPVOID lpMem, char a2)
{
  sub_18053DBC4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
