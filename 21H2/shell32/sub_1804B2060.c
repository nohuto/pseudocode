/*
 * XREFs of sub_1804B2060 @ 0x1804B2060
 * Callers:
 *     sub_1804B2338 @ 0x1804B2338 (sub_1804B2338.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804B1D08 @ 0x1804B1D08 (sub_1804B1D08.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1804B2060(LPVOID *lpMem, char a2)
{
  *lpMem = &off_1805EF4F8;
  CoTaskMemFree(lpMem[4]);
  CoTaskMemFree(lpMem[5]);
  sub_1804B1D08(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
