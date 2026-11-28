/*
 * XREFs of sub_1802850EC @ 0x1802850EC
 * Callers:
 *     sub_180280CF0 @ 0x180280CF0 (sub_180280CF0.c)
 *     sub_180280EA0 @ 0x180280EA0 (sub_180280EA0.c)
 * Callees:
 *     sub_1800030AC @ 0x1800030AC (sub_1800030AC.c)
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028847C @ 0x18028847C (sub_18028847C.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_1802850EC(__int64 a1, __int64 a2)
{
  WCHAR *v4; // rcx
  LPCWSTR pszStr1; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+28h] [rbp-18h] BYREF

  if ( !*(_DWORD *)(a1 + 52) )
  {
    *(_DWORD *)(a1 + 52) = 1;
    LODWORD(pszStr1) = 0;
    if ( (unsigned __int8)sub_18028847C(a2, &pszStr1) )
    {
      if ( (_DWORD)pszStr1 == 1 )
      {
        v6 = 0LL;
        if ( (int)sub_1800030AC(a2, 0LL, (__int64)&stru_18061F1E8, &v6) >= 0 )
        {
          pszStr1 = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int128 *, LPCWSTR *))(*(_QWORD *)v6 + 136LL))(
                 v6,
                 &xmmword_180620FD8,
                 &pszStr1) >= 0
            && (!StrCmpICW(pszStr1, L"Stack") || !StrCmpICW(pszStr1, L"Directory")) )
          {
            *(_DWORD *)(a1 + 52) = 3;
          }
          v4 = (WCHAR *)pszStr1;
          pszStr1 = 0LL;
          CoTaskMemFree(v4);
        }
        sub_1800056F0(&v6);
      }
      else if ( (unsigned int)pszStr1 > 1 )
      {
        *(_DWORD *)(a1 + 52) = 2;
      }
    }
  }
}
