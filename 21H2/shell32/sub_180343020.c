/*
 * XREFs of sub_180343020 @ 0x180343020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180237C90 @ 0x180237C90 (sub_180237C90.c)
 *     sub_180345438 @ 0x180345438 (sub_180345438.c)
 *     sub_180345F7C @ 0x180345F7C (sub_180345F7C.c)
 *     sub_180346434 @ 0x180346434 (sub_180346434.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180343020(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // eax
  HRESULT v9; // edi
  WCHAR *v10; // rbx
  const WCHAR *v11; // rsi
  LPCWSTR pszPath; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF

  pv = 0LL;
  v8 = sub_180346434(a2, &pv);
  if ( (a3 & 0x8000) != 0 || v8 < 0 )
  {
    v9 = sub_180345438(a1 - 8, a2, &stru_18061F0F8, &pszPath);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPCWSTR, __int64, _QWORD, __int64))(*(_QWORD *)pszPath + 88LL))(
             pszPath,
             a2,
             a3 & 0xFFFFFFFE,
             a4);
      (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszPath + 16LL))(pszPath);
    }
  }
  else
  {
    pszPath = 0LL;
    sub_1800AF488((void **)&pszPath, 0LL);
    v9 = sub_180345F7C(a2, &pszPath);
    v10 = (WCHAR *)pszPath;
    if ( v9 >= 0 )
    {
      v11 = (a3 & 1) != 0 ? PathFindFileNameW(pszPath) : pszPath;
      v9 = HideExtension(v11);
      if ( v9 >= 0 )
      {
        *(_DWORD *)a4 = 0;
        v9 = SHStrDupW(v11, (LPWSTR *)(a4 + 8));
      }
    }
    if ( v10 )
      CoTaskMemFree(v10);
  }
  sub_180237C90((__int64)pv);
  CoTaskMemFree(pv);
  return (unsigned int)v9;
}
