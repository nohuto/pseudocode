/*
 * XREFs of sub_1800D7C8C @ 0x1800D7C8C
 * Callers:
 *     sub_1800D6F7C @ 0x1800D6F7C (sub_1800D6F7C.c)
 *     sub_1800ED8CC @ 0x1800ED8CC (sub_1800ED8CC.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1800D7C8C(__int64 a1)
{
  bool v2; // di
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  ppvOut = 0LL;
  sub_180018090((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_180622420, &stru_180622420, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v5) >= 0 )
  {
    v2 = (v5 & 0x4000) != 0;
  }
  sub_180018090((__int64 *)&ppvOut);
  return v2;
}
