/*
 * XREFs of sub_18058DD10 @ 0x18058DD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

// Hidden C++ exception states: #wind=3
LPVOID __fastcall sub_18058DD10(LPVOID lpMem, char a2)
{
  *((_DWORD *)lpMem + 13) = -1073741823;
  sub_18001757C((__int64 *)lpMem + 5);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
