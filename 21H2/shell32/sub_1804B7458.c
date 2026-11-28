/*
 * XREFs of sub_1804B7458 @ 0x1804B7458
 * Callers:
 *     sub_1804B2B50 @ 0x1804B2B50 (sub_1804B2B50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CDDB0 @ 0x1802CDDB0 (sub_1802CDDB0.c)
 *     sub_1803B6E7C @ 0x1803B6E7C (sub_1803B6E7C.c)
 *     sub_1804B6058 @ 0x1804B6058 (sub_1804B6058.c)
 */

__int64 __fastcall sub_1804B7458(__int64 a1)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rcx
  __int64 v4; // rdx
  LPCWSTR pszPath; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  WCHAR pszStr1[16]; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  v3 = *(const WCHAR **)(a1 + 48);
  if ( !v3 || (unsigned int)sub_1803B6E7C(v3) )
  {
    return 1;
  }
  else if ( (int)sub_1804B6058(a1, (__int64)&unk_18066EB78, (__int64)&v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, 0LL, &riid, &v7) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v7 + 40LL))(v7, 2147844096LL, &pszPath) >= 0 )
      {
        if ( PathIsUNCW(pszPath) && (int)sub_1802CDDB0(pszPath, v4, pszStr1, 0x10u) >= 0 )
          LOBYTE(v2) = StrCmpICW(pszStr1, *(LPCWSTR *)(a1 + 48)) == 0;
        CoTaskMemFree((LPVOID)pszPath);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v2;
}
