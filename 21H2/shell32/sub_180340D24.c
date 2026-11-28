/*
 * XREFs of sub_180340D24 @ 0x180340D24
 * Callers:
 *     sub_180340750 @ 0x180340750 (sub_180340750.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180340C2C @ 0x180340C2C (sub_180340C2C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180340D24(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v5 = (**a2)(a2, &stru_1806230E0, &v7);
  if ( v5 >= 0 )
    v5 = sub_180340C2C(a1, v7, a3);
  sub_1800056F0(&v7);
  return (unsigned int)v5;
}
