/*
 * XREFs of sub_1802A2480 @ 0x1802A2480
 * Callers:
 *     sub_1802A0D10 @ 0x1802A0D10 (sub_1802A0D10.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A2480(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(lpMem + 3);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805C9ED0;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 2) + 16LL))(*((_QWORD *)lpMem + 2));
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
