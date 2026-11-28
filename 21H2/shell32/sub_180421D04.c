/*
 * XREFs of sub_180421D04 @ 0x180421D04
 * Callers:
 *     sub_180030160 @ 0x180030160 (sub_180030160.c)
 *     sub_1804212A0 @ 0x1804212A0 (sub_1804212A0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804207BC @ 0x1804207BC (sub_1804207BC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180421D04(__int64 a1, const WCHAR *a2, _QWORD *a3, __int64 a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v9; // rdx
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, _QWORD, void *, void *, __int64 *); // rdi
  LPBC ppbc; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  IUri *ppURI; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  *a5 = 0LL;
  ppbc = 0LL;
  sub_180018090((__int64 *)&ppbc);
  v8 = CreateBindCtx(0, &ppbc);
  if ( v8 >= 0 )
  {
    ppURI = 0LL;
    sub_18001757C((__int64 *)&ppURI);
    if ( CreateUri(a2, 4u, 0LL, &ppURI) < 0 )
      v8 = sub_1804207BC((__int64)ppbc, v9, a1);
    if ( v8 >= 0 )
    {
      ppv = 0LL;
      sub_18001757C((__int64 *)&ppv);
      v8 = SHCreateItemFromParsingName(a2, ppbc, &stru_18061F1E8, &ppv);
      if ( v8 >= 0 )
      {
        v14 = 0LL;
        v10 = ppv;
        v11 = *(__int64 (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)ppv + 24LL);
        sub_18001757C(&v14);
        v8 = v11(v10, 0LL, &unk_18066A828, &unk_180635B50, &v14);
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *, _DWORD *, _QWORD *))(*(_QWORD *)v14 + 32LL))(
                 v14,
                 0LL,
                 &unk_18061E798,
                 a3,
                 dword_18061E6F8,
                 a5);
        sub_18001757C(&v14);
      }
      sub_18001757C((__int64 *)&ppv);
    }
    sub_18001757C((__int64 *)&ppURI);
  }
  sub_180018090((__int64 *)&ppbc);
  return (unsigned int)v8;
}
