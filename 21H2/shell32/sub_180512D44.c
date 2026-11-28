/*
 * XREFs of sub_180512D44 @ 0x180512D44
 * Callers:
 *     sub_180512810 @ 0x180512810 (sub_180512810.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028A0D4 @ 0x18028A0D4 (sub_18028A0D4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180512D44(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdi
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = a1 + 32;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v4 = 0LL;
    v1 = sub_18028A0D4(*(_QWORD *)(a1 + 16), 0, (__int64)&stru_180651780, &v4);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64))(*(_QWORD *)v4 + 56LL))(
             v4,
             3LL,
             &stru_18061F018,
             v2);
    sub_1800056F0(&v4);
  }
  return (unsigned int)v1;
}
