/*
 * XREFs of sub_180421950 @ 0x180421950
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180421950(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v6 = SHCreateItemFromParsingName(a2, 0LL, &stru_18061F1E8, &ppv);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)(a1 - 16) + 24LL))(a1 - 16, ppv, a3);
    sub_18001757C((__int64 *)&ppv);
  }
  return (unsigned int)v6;
}
