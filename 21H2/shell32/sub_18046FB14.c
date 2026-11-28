/*
 * XREFs of sub_18046FB14 @ 0x18046FB14
 * Callers:
 *     SHELL32_CDBurn_CloseSession_0 @ 0x18046FB54 (SHELL32_CDBurn_CloseSession_0.c)
 *     sub_18046FBDC @ 0x18046FBDC (sub_18046FBDC.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18046FB14(_QWORD *lpMem)
{
  HICON v2; // rcx

  v2 = (HICON)lpMem[1];
  if ( v2 )
    DestroyIcon(v2);
  sub_18011498C(lpMem);
  return lpMem;
}
