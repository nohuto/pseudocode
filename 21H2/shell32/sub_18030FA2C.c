/*
 * XREFs of sub_18030FA2C @ 0x18030FA2C
 * Callers:
 *     sub_18030DB20 @ 0x18030DB20 (sub_18030DB20.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18030DC20 @ 0x18030DC20 (sub_18030DC20.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030FA2C(__int64 a1, int a2, int a3)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = sub_18030DC20(a1, a2, a3, 0LL, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  }
  sub_1800056F0(&v5);
  return (unsigned int)v3;
}
