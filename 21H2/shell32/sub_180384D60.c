/*
 * XREFs of sub_180384D60 @ 0x180384D60
 * Callers:
 *     sub_180159E70 @ 0x180159E70 (sub_180159E70.c)
 *     sub_1803822CC @ 0x1803822CC (sub_1803822CC.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180384D60(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805CBF18;
    *((_QWORD *)lpMem + 1) = off_1805CBF50;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 3) + 16LL))(*((_QWORD *)lpMem + 3));
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
