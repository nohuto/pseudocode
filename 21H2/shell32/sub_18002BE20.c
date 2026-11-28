/*
 * XREFs of sub_18002BE20 @ 0x18002BE20
 * Callers:
 *     sub_18002BB34 @ 0x18002BB34 (sub_18002BB34.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002BE20(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 6);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805BDF40;
    sub_180034C40(lpMem + 2);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
