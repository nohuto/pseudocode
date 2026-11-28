/*
 * XREFs of sub_180104920 @ 0x180104920
 * Callers:
 *     sub_180104A60 @ 0x180104A60 (sub_180104A60.c)
 * Callees:
 *     sub_180075B34 @ 0x180075B34 (sub_180075B34.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180104920(_QWORD *lpMem)
{
  HKEY v2; // rcx
  __int64 v3; // rcx

  *lpMem = off_1805C3C28;
  lpMem[1] = off_1805C3C08;
  lpMem[2] = off_1805C3BE0;
  lpMem[3] = off_1805C3BC0;
  v2 = (HKEY)lpMem[5];
  if ( v2 )
    RegCloseKey(v2);
  v3 = lpMem[8];
  if ( v3 )
    sub_180075B34(v3);
  sub_18011498C(lpMem);
  return lpMem;
}
