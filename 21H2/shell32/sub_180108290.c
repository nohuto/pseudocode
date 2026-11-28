/*
 * XREFs of sub_180108290 @ 0x180108290
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_180108290(LPVOID *lpMem, char a2)
{
  CoTaskMemFree(lpMem[11]);
  lpMem[11] = 0LL;
  CoTaskMemFree(lpMem[9]);
  lpMem[9] = 0LL;
  CoTaskMemFree(lpMem[7]);
  lpMem[7] = 0LL;
  CoTaskMemFree(lpMem[5]);
  lpMem[5] = 0LL;
  *lpMem = off_1805C4D70;
  lpMem[1] = off_1805C4D48;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
