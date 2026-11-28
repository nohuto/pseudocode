/*
 * XREFs of sub_180111A80 @ 0x180111A80
 * Callers:
 *     sub_1800E89A4 @ 0x1800E89A4 (sub_1800E89A4.c)
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 *     sub_180111D5C @ 0x180111D5C (sub_180111D5C.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180111B40 @ 0x180111B40 (sub_180111B40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_180111A80(_QWORD *a1, IUnknown *a2)
{
  void *v4; // rbx
  void (__fastcall *v5)(void *, _QWORD *); // rdi
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0LL;
  ppvOut = 0LL;
  sub_18001757C((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(a2, &stru_18061FAC8, &stru_18061FAC8, &ppvOut) >= 0 )
  {
    v4 = ppvOut;
    v5 = *(void (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 24LL);
    sub_180111B40(a1, 0LL);
    v5(v4, a1);
  }
  sub_18001757C((__int64 *)&ppvOut);
  return a1;
}
