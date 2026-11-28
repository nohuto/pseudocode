/*
 * XREFs of sub_1802B7940 @ 0x1802B7940
 * Callers:
 *     sub_1802B7FB4 @ 0x1802B7FB4 (sub_1802B7FB4.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B7940(LPVOID lpMem)
{
  bool v2; // zf
  unsigned int v3; // edi

  v2 = (*((_DWORD *)lpMem + 2))-- == 1;
  v3 = *((_DWORD *)lpMem + 2);
  if ( v2 )
  {
    *(_QWORD *)lpMem = off_1805DA488;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 2) + 16LL))(*((_QWORD *)lpMem + 2));
    sub_180034C40((__int64 *)lpMem + 3);
    sub_18011498C(lpMem);
  }
  return v3;
}
