/*
 * XREFs of sub_180033D48 @ 0x180033D48
 * Callers:
 *     sub_180033ACC @ 0x180033ACC (sub_180033ACC.c)
 *     sub_180033BF0 @ 0x180033BF0 (sub_180033BF0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180033D48(__int64 a1, int a2, const WCHAR *a3, __int64 *a4)
{
  __int64 v4; // rbx
  __int64 i; // rdi
  _DWORD *v10; // rcx
  int v11; // eax
  __int64 v13; // rax
  __int64 v14; // rsi
  LPCWSTR pszStr2; // [rsp+20h] [rbp-58h] BYREF
  int v16; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v10 = *(_DWORD **)(a1 + 64);
    v11 = v10 ? *v10 : 0;
    if ( i >= v11 || v4 )
      break;
    v13 = sub_180049680(v10, i);
    v14 = v13;
    if ( v13 && (*(int (__fastcall **)(__int64, int *, LPCWSTR *))(*(_QWORD *)v13 + 144LL))(v13, &v16, &pszStr2) >= 0 )
    {
      if ( a2 == v16 && !StrCmpCW(a3, pszStr2) )
        v4 = v14;
      CoTaskMemFree((LPVOID)pszStr2);
    }
  }
  if ( a4 )
  {
    *a4 = v4;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return v4 == 0 ? 0x80004005 : 0;
}
