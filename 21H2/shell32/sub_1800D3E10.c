/*
 * XREFs of sub_1800D3E10 @ 0x1800D3E10
 * Callers:
 *     sub_1800D3990 @ 0x1800D3990 (sub_1800D3990.c)
 *     sub_1800D3C50 @ 0x1800D3C50 (sub_1800D3C50.c)
 *     sub_1801586F0 @ 0x1801586F0 (sub_1801586F0.c)
 *     sub_18031A8B0 @ 0x18031A8B0 (sub_18031A8B0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D3E10(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805C1528;
    *((_QWORD *)lpMem + 1) = off_1805C1508;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 3) + 16LL))(*((_QWORD *)lpMem + 3));
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
