/*
 * XREFs of sub_1804A32A0 @ 0x1804A32A0
 * Callers:
 *     sub_1804A4E40 @ 0x1804A4E40 (sub_1804A4E40.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A32A0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CEB38;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 2) + 16LL))(*((_QWORD *)lpMem + 2));
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
