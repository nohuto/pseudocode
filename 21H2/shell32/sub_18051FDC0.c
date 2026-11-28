/*
 * XREFs of sub_18051FDC0 @ 0x18051FDC0
 * Callers:
 *     sub_180521468 @ 0x180521468 (sub_180521468.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027A400 @ 0x18027A400 (sub_18027A400.c)
 *     sub_18035D908 @ 0x18035D908 (sub_18035D908.c)
 */

__int64 __fastcall sub_18051FDC0(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( !(unsigned int)sub_18035D908(a1)
    && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &riid, &v6) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v6 + 40LL))(v6, 2147844096LL, &pszPath);
    if ( v2 >= 0 )
    {
      if ( !PathIsUNCW(pszPath) )
        sub_18027A400(v3, a1);
      CoTaskMemFree((LPVOID)pszPath);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v2;
}
