/*
 * XREFs of sub_180271FE0 @ 0x180271FE0
 * Callers:
 *     sub_180272814 @ 0x180272814 (sub_180272814.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_180271FE0(LPVOID *lpMem)
{
  CoTaskMemFree(lpMem[6]);
  CoTaskMemFree(lpMem[7]);
  CoTaskMemFree(lpMem[8]);
  sub_18011498C(lpMem);
  return lpMem;
}
