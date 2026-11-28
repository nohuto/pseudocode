/*
 * XREFs of sub_180226294 @ 0x180226294
 * Callers:
 *     sub_1802273D0 @ 0x1802273D0 (sub_1802273D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180226294(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  LPCWSTR pszStr2; // [rsp+20h] [rbp-30h] BYREF
  LPCWSTR pszStr1; // [rsp+28h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &stru_180634838, &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a3 + 72LL))(a3, &stru_180634838, &v8) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v9 + 64LL))(v9, 0LL, &pszStr1) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v8 + 64LL))(v8, 0LL, &pszStr2) >= 0 )
        {
          LOBYTE(v4) = StrCmpICW(pszStr1, pszStr2) == 0;
          CoTaskMemFree((LPVOID)pszStr2);
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4;
}
