/*
 * XREFs of sub_180056440 @ 0x180056440
 * Callers:
 *     sub_1801554A0 @ 0x1801554A0 (sub_1801554A0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180230EAC @ 0x180230EAC (sub_180230EAC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180056440(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805C15E8;
    *((_QWORD *)lpMem + 1) = off_1805C15C8;
    sub_180230EAC();
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
