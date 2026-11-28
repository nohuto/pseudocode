/*
 * XREFs of sub_180505E2C @ 0x180505E2C
 * Callers:
 *     sub_1805023F0 @ 0x1805023F0 (sub_1805023F0.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023732C @ 0x18023732C (sub_18023732C.c)
 */

__int64 __fastcall sub_180505E2C(const WCHAR *a1)
{
  int v1; // ebx
  __int64 v2; // r8
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v1 = SHCreateItemFromParsingName(a1, 0LL, &riid, &ppv);
  if ( v1 >= 0 )
  {
    v1 = sub_18023732C(0LL, 0x614u, v2, (__int64)&v4);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v4 + 144LL))(v4, ppv, 0LL);
      if ( v1 >= 0 )
        v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v1;
}
