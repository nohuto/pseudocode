/*
 * XREFs of sub_1804B1FE0 @ 0x1804B1FE0
 * Callers:
 *     sub_1804B75C0 @ 0x1804B75C0 (sub_1804B75C0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1804B1FE0(LPVOID *lpMem, char a2)
{
  *lpMem = &off_1805EF518;
  CoTaskMemFree(lpMem[1]);
  CoTaskMemFree(lpMem[2]);
  CoTaskMemFree(lpMem[3]);
  *lpMem = off_1805C9768;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
