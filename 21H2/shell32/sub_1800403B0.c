/*
 * XREFs of sub_1800403B0 @ 0x1800403B0
 * Callers:
 *     sub_180153D00 @ 0x180153D00 (sub_180153D00.c)
 *     sub_180153D10 @ 0x180153D10 (sub_180153D10.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800403B0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  HKEY v4; // rcx
  HKEY v5; // rcx

  v2 = _InterlockedDecrement(lpMem + 6);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805B3648;
    *((_QWORD *)lpMem + 1) = off_1805B3620;
    *((_QWORD *)lpMem + 2) = off_1805B35F8;
    v3 = *((_QWORD *)lpMem + 7);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v4 = (HKEY)*((_QWORD *)lpMem + 8);
    if ( v4 )
      RegCloseKey(v4);
    v5 = (HKEY)*((_QWORD *)lpMem + 4);
    if ( v5 )
      RegCloseKey(v5);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
