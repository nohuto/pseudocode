/*
 * XREFs of sub_180518758 @ 0x180518758
 * Callers:
 *     sub_180517974 @ 0x180517974 (sub_180517974.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180517F44 @ 0x180517F44 (sub_180517F44.c)
 *     sub_1805189CC @ 0x1805189CC (sub_1805189CC.c)
 *     sub_18053AFD8 @ 0x18053AFD8 (sub_18053AFD8.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180518758(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  void *v9; // rcx
  int v11; // eax
  _QWORD v12[3]; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-10h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &pszStr1, 0LL);
  if ( (v4 & 0x80000000) != 0 )
    return v4;
  if ( !StrCmpCW(pszStr1, L"ShortName") )
  {
    pv = 0LL;
    if ( (int)sub_180517F44(v5, a2, (LPWSTR *)&pv) >= 0 )
    {
      v6 = *(_QWORD *)(a1 + 32);
      v12[2] = 0LL;
      v12[0] = 31LL;
      v12[1] = pv;
      v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v6 + 32LL))(
             v6,
             L"OpenSearchShortName",
             v12);
    }
    v7 = pv;
    pv = 0LL;
    CoTaskMemFree(v7);
    return v4;
  }
  if ( !StrCmpCW(pszStr1, L"Description") )
  {
    pv = 0LL;
    if ( (int)sub_180517F44(v8, a2, (LPWSTR *)&pv) >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 24) + 40LL))(*(_QWORD *)(a1 + 24), pv);
    v9 = pv;
    pv = 0LL;
    CoTaskMemFree(v9);
    return v4;
  }
  if ( StrCmpCW(pszStr1, L"Url") )
    return v4;
  if ( (*(unsigned int (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, L"rel", 0LL)
    || (*(int (__fastcall **)(__int64, LPVOID *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &pv, 0LL) < 0 )
  {
    goto LABEL_16;
  }
  if ( StrCmpCW(L"itemlist", (LPCWSTR)pv) && StrCmpCW(L"collection", (LPCWSTR)pv) )
  {
    if ( StrCmpCW(L"results", (LPCWSTR)pv) )
      return v4;
LABEL_16:
    v4 = sub_1805189CC(a1, a2, 1LL);
    if ( v4 == -2147023728 )
      return 0;
    return v4;
  }
  v11 = sub_1805189CC(a1, a2, 0LL);
  v4 = v11;
  if ( v11 < 0 )
  {
    if ( v11 == -2147023728 )
      return 0;
  }
  else
  {
    return (unsigned int)sub_18053AFD8(*(_QWORD *)(a1 + 40), &xmmword_180678078, 0LL);
  }
  return v4;
}
