/*
 * XREFs of sub_1802B44E0 @ 0x1802B44E0
 * Callers:
 *     sub_1802B42A0 @ 0x1802B42A0 (sub_1802B42A0.c)
 *     sub_1802B50FC @ 0x1802B50FC (sub_1802B50FC.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1802B44E0(LPVOID lpMem)
{
  sub_18002BDEC((void **)lpMem + 2);
  sub_180034C40((__int64 *)lpMem + 3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 1) + 16LL))(*((_QWORD *)lpMem + 1));
  sub_18011498C(lpMem);
  return lpMem;
}
