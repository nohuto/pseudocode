/*
 * XREFs of sub_1802AF7E0 @ 0x1802AF7E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802AF638 @ 0x1802AF638 (sub_1802AF638.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1802AF7E0(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805DA028;
  lpMem[2] = off_1805D9FE8;
  lpMem[9] = off_1805DA068;
  CoTaskMemFree((LPVOID)lpMem[10]);
  CoTaskMemFree((LPVOID)lpMem[11]);
  sub_1802AF638(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
