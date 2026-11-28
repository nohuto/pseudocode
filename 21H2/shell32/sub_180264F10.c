/*
 * XREFs of sub_180264F10 @ 0x180264F10
 * Callers:
 *     sub_1802668F4 @ 0x1802668F4 (sub_1802668F4.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180264F10(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805D7C38;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 3) + 16LL))(*((_QWORD *)lpMem + 3));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 4) + 16LL))(*((_QWORD *)lpMem + 4));
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
