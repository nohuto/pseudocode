/*
 * XREFs of sub_180454A50 @ 0x180454A50
 * Callers:
 *     sub_1804531FC @ 0x1804531FC (sub_1804531FC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180454A50(__int64 a1)
{
  HWND v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (int)sub_1800C2658(a1, &v3) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 128LL))(v3);
  v2 = *(HWND *)(a1 + 872);
  if ( v2 )
    SetFocus(v2);
  sub_1800056F0(&v3);
}
