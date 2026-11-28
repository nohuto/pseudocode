/*
 * XREFs of sub_18044FCA0 @ 0x18044FCA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180453754 @ 0x180453754 (sub_180453754.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044FCA0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  v4 = a1 - 24;
  if ( (int)sub_180453754(a1 - 24, a2, &v7) >= 0 )
  {
    v6 = 0LL;
    if ( (int)sub_1800C2658(v4, &v6) >= 0 )
      (*(void (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)v6 + 152LL))(v6, &v7, a3);
    sub_180035558(&v7);
    v8 = -1;
    sub_1800056F0(&v6);
  }
  return 0LL;
}
