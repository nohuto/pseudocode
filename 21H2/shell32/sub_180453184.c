/*
 * XREFs of sub_180453184 @ 0x180453184
 * Callers:
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180453184(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (int)sub_1800C2658(a1, &v3) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 160LL))(v3, *(unsigned __int16 *)(a2 + 24));
  sub_1800056F0(&v3);
}
