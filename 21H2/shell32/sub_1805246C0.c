/*
 * XREFs of sub_1805246C0 @ 0x1805246C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1805246C0(LPVOID *lpMem, char a2)
{
  CoTaskMemFree(lpMem[5]);
  CoTaskMemFree(lpMem[4]);
  CoTaskMemFree(lpMem[3]);
  *((_DWORD *)lpMem + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
