/*
 * XREFs of sub_1800E50E0 @ 0x1800E50E0
 * Callers:
 *     sub_1800E502C @ 0x1800E502C (sub_1800E502C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800E50E0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805ADBD0;
    v4 = (void *)*((_QWORD *)lpMem + 2);
    if ( v4 )
      CloseHandle(v4);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
