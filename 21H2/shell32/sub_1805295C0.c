/*
 * XREFs of sub_1805295C0 @ 0x1805295C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18052C54C @ 0x18052C54C (sub_18052C54C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1805295C0(LPVOID *lpMem, char a2)
{
  CoTaskMemFree(lpMem[19]);
  CoTaskMemFree(lpMem[18]);
  CoTaskMemFree(lpMem[17]);
  sub_18052C54C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
