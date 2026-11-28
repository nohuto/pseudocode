/*
 * XREFs of sub_18002BF20 @ 0x18002BF20
 * Callers:
 *     sub_18002BFA0 @ 0x18002BFA0 (sub_18002BFA0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180017E60 @ 0x180017E60 (sub_180017E60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002BF20(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a3 + 192LL))(
         a3,
         a4,
         &stru_180620708,
         &v8);
  if ( v6 >= 0 )
    v6 = sub_180017E60(a1, a2, v8);
  sub_180006170(&v8);
  return (unsigned int)v6;
}
