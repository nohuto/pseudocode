/*
 * XREFs of sub_180214788 @ 0x180214788
 * Callers:
 *     sub_1802109D0 @ 0x1802109D0 (sub_1802109D0.c)
 *     sub_180440CC8 @ 0x180440CC8 (sub_180440CC8.c)
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 *     sub_180457F14 @ 0x180457F14 (sub_180457F14.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180214788(IUnknown *punk, unsigned int a2)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  sub_18001757C((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(punk, &stru_18061FBD8, &stru_18061FBD8, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a2);
  return sub_18001757C((__int64 *)&ppvOut);
}
