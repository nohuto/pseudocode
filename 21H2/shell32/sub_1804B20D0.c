/*
 * XREFs of sub_1804B20D0 @ 0x1804B20D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1804B20D0(LPVOID *lpMem, char a2)
{
  *lpMem = &off_1805CEC10;
  CoTaskMemFree(lpMem[2]);
  CoTaskMemFree(lpMem[3]);
  *lpMem = off_1805C9768;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
