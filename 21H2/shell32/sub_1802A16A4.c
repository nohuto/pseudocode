/*
 * XREFs of sub_1802A16A4 @ 0x1802A16A4
 * Callers:
 *     sub_180099120 @ 0x180099120 (sub_180099120.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 *     sub_1802A3624 @ 0x1802A3624 (sub_1802A3624.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A0514 @ 0x1802A0514 (sub_1802A0514.c)
 */

__int64 __fastcall sub_1802A16A4(_QWORD *a1, int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // rbx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, void *, _QWORD *); // [rsp+28h] [rbp-20h] BYREF

  *a4 = 0LL;
  v4 = a4;
  sub_1802A0514(&v6, *a1 + 16LL * a2);
  LODWORD(v4) = (**v7)(v7, &unk_180628F40, v4);
  sub_18001757C((__int64 *)&v7);
  return (unsigned int)v4;
}
