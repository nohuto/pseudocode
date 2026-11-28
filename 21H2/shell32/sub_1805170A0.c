/*
 * XREFs of sub_1805170A0 @ 0x1805170A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18001A904 @ 0x18001A904 (sub_18001A904.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180517974 @ 0x180517974 (sub_180517974.c)
 *     sub_180517B08 @ 0x180517B08 (sub_180517B08.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1805170A0(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4, _QWORD *a5)
{
  HRESULT v7; // ebx
  WCHAR *v8; // rcx
  PCWSTR pszFirst; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-18h] BYREF

  *a5 = 0LL;
  ppv = 0LL;
  v7 = SHCreateItemFromParsingName(a3, 0LL, &stru_18061F1E8, &ppv);
  if ( v7 >= 0 )
  {
    pszFirst = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pszFirst) < 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147909632LL, &pszFirst) >= 0 )
      {
        if ( StrStrIW_0(pszFirst, L"{searchTerms}") || StrStrIW_0(pszFirst, L"{searchTerms?}") )
        {
          v7 = sub_180517B08(a1, pszFirst, a4, a5);
        }
        else
        {
          ppbc = 0LL;
          v7 = CreateBindCtx(0, &ppbc);
          if ( v7 >= 0 )
          {
            v11 = 0LL;
            v7 = (*(__int64 (__fastcall **)(void *, LPBC, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   ppbc,
                   &unk_1806774D0,
                   &stru_1806221A0,
                   &v11);
            if ( v7 >= 0 )
              v7 = sub_180517974(a1, v11, a4, a5);
            sub_18001A904(&v11);
          }
          sub_1800056F0((__int64 *)&ppbc);
        }
      }
    }
    else
    {
      v11 = 0LL;
      v7 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_1806220B8,
             &stru_1806221A0,
             &v11);
      if ( v7 >= 0 )
        v7 = sub_180517974(a1, v11, a4, a5);
      sub_18001A904(&v11);
    }
    v8 = (WCHAR *)pszFirst;
    pszFirst = 0LL;
    CoTaskMemFree(v8);
  }
  sub_1800056F0((__int64 *)&ppv);
  return (unsigned int)v7;
}
