/*
 * XREFs of sub_18053C9D8 @ 0x18053C9D8
 * Callers:
 *     sub_18053CF34 @ 0x18053CF34 (sub_18053CF34.c)
 *     sub_18053D860 @ 0x18053D860 (sub_18053D860.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID __fastcall sub_18053C9D8(LPVOID lpMem)
{
  CoTaskMemFree(*((LPVOID *)lpMem + 1));
  CoTaskMemFree(*((LPVOID *)lpMem + 2));
  sub_180018090((__int64 *)lpMem + 3);
  sub_180069DF0(lpMem);
  return lpMem;
}
