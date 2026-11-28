/*
 * XREFs of sub_180103504 @ 0x180103504
 * Callers:
 *     sub_18010320C @ 0x18010320C (sub_18010320C.c)
 *     sub_180103290 @ 0x180103290 (sub_180103290.c)
 *     sub_1803F3540 @ 0x1803F3540 (sub_1803F3540.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180103598 @ 0x180103598 (sub_180103598.c)
 *     sub_180103680 @ 0x180103680 (sub_180103680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180103504(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( (**a2)(a2, &stru_1806230E0, &v6) >= 0 || (v4 = sub_180103598(a2, &v6), v4 >= 0) )
    v4 = sub_180103680(a1, v6);
  sub_1800056F0(&v6);
  return (unsigned int)v4;
}
