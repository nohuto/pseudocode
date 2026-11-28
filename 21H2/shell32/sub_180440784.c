/*
 * XREFs of sub_180440784 @ 0x180440784
 * Callers:
 *     sub_18000B794 @ 0x18000B794 (sub_18000B794.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180440784(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  int (__fastcall *v2)(_QWORD, const IID *, __int64 *); // rbx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v2 = **a1;
  sub_18001757C(&v4);
  if ( v2(a1, &stru_180618118, &v4) >= 0 )
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 64LL))(v4, &xmmword_1806269E8);
  return sub_18001757C(&v4);
}
