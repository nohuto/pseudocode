/*
 * XREFs of sub_1804BDA80 @ 0x1804BDA80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1804BDA80(_QWORD *lpMem, char a2)
{
  HICON v4; // rcx

  *lpMem = off_1805EF7B0;
  lpMem[1] = off_1805DA508;
  v4 = (HICON)lpMem[141];
  if ( v4 )
    DestroyIcon(v4);
  *lpMem = off_1805C4D70;
  lpMem[1] = off_1805C4D48;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
