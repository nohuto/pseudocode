/*
 * XREFs of sub_1800D0D80 @ 0x1800D0D80
 * Callers:
 *     sub_1800D0CB0 @ 0x1800D0CB0 (sub_1800D0CB0.c)
 *     sub_18025D340 @ 0x18025D340 (sub_18025D340.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D0D80(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805C13A0;
    v3 = (void *)*((_QWORD *)lpMem + 3);
    if ( v3 )
      CloseHandle(v3);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
