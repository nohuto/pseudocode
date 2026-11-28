/*
 * XREFs of sub_18031DF48 @ 0x18031DF48
 * Callers:
 *     sub_18031E1E0 @ 0x18031E1E0 (sub_18031E1E0.c)
 *     sub_18031E90C @ 0x18031E90C (sub_18031E90C.c)
 * Callees:
 *     sub_1800033DC @ 0x1800033DC (sub_1800033DC.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031DF48(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0LL;
  v8 = sub_1800033DC(a1, (__int64)&v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v10 + 64LL))(
           v10,
           a3,
           a2,
           a4,
           a5);
  sub_180006170(&v10);
  return (unsigned int)v8;
}
