/*
 * XREFs of sub_18047DFF8 @ 0x18047DFF8
 * Callers:
 *     sub_18047F2E0 @ 0x18047F2E0 (sub_18047F2E0.c)
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 *     sub_180481764 @ 0x180481764 (sub_180481764.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18047DFF8(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  _BOOL8 v1; // rbx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  v1 = (**a1)(a1, &stru_180622598, &v3) >= 0;
  sub_1800056F0(&v3);
  return v1;
}
