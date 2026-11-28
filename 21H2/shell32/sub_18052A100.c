/*
 * XREFs of sub_18052A100 @ 0x18052A100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8080 @ 0x1800B8080 (sub_1800B8080.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_18052A100(LPVOID *lpMem, char a2)
{
  CoTaskMemFree(lpMem[13]);
  CoTaskMemFree(lpMem[12]);
  CoTaskMemFree(lpMem[11]);
  CoTaskMemFree(lpMem[10]);
  CoTaskMemFree(lpMem[9]);
  sub_1800B8080((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
