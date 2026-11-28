/*
 * XREFs of sub_1802996A0 @ 0x1802996A0
 * Callers:
 *     sub_1802998F0 @ 0x1802998F0 (sub_1802998F0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1802996A0(LPVOID lpMem)
{
  __int64 v2; // rcx

  *(_QWORD *)lpMem = off_1805D99E0;
  *((_QWORD *)lpMem + 1) = off_1805D99B8;
  CoTaskMemFree(*((LPVOID *)lpMem + 3));
  sub_180034C40((__int64 *)lpMem + 139);
  sub_180034C18((__int64 *)lpMem + 4);
  v2 = *((_QWORD *)lpMem + 7);
  *((_QWORD *)lpMem + 7) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_18011498C(lpMem);
  return lpMem;
}
