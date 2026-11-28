/*
 * XREFs of sub_1805181CC @ 0x1805181CC
 * Callers:
 *     sub_180517974 @ 0x180517974 (sub_180517974.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180517F44 @ 0x180517F44 (sub_180517F44.c)
 *     sub_1805183A0 @ 0x1805183A0 (sub_1805183A0.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1805181CC(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx
  void *v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h]
  LPCWSTR pszStr1; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  VARIANT_BOOL pboolOut; // [rsp+48h] [rbp-18h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &pszStr1, 0LL);
  if ( v4 >= 0 )
  {
    if ( StrCmpCW(pszStr1, L"MaximumResultCount") )
    {
      if ( StrCmpCW(pszStr1, L"SupportsAdvancedQuerySyntax") )
      {
        if ( !StrCmpCW(pszStr1, L"ResultsProcessing") )
          return (unsigned int)sub_1805183A0(a1, a2);
      }
      else
      {
        pv = 0LL;
        if ( (int)sub_180517F44(v9, a2, (LPWSTR *)&pv) >= 0
          && VarBoolFromStr((LPCOLESTR)pv, 0x7Fu, 0, &pboolOut) >= 0
          && pboolOut )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 24) + 136LL))(
                 *(_QWORD *)(a1 + 24),
                 1LL,
                 1LL);
        }
        v10 = pv;
        pv = 0LL;
        CoTaskMemFree(v10);
      }
    }
    else
    {
      pv = 0LL;
      if ( (int)sub_180517F44(v5, a2, (LPWSTR *)&pv) >= 0 )
      {
        v6 = o__wtoi(pv);
        v7 = *(_QWORD *)(a1 + 32);
        v12 = 0LL;
        v13 = 0LL;
        LOWORD(v12) = 19;
        DWORD2(v12) = v6;
        v4 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, __int128 *))(*(_QWORD *)v7 + 32LL))(
               v7,
               L"MaximumResultCount",
               &v12);
      }
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
    }
  }
  return (unsigned int)v4;
}
