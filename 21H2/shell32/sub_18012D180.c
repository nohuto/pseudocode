/*
 * XREFs of sub_18012D180 @ 0x18012D180
 * Callers:
 *     sub_18037F790 @ 0x18037F790 (sub_18037F790.c)
 *     sub_1804A94EC @ 0x1804A94EC (sub_1804A94EC.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     wcscmp @ 0x180153C63 (wcscmp.c)
 *     sub_1802137C0 @ 0x1802137C0 (sub_1802137C0.c)
 */

__int64 __fastcall sub_18012D180(const WCHAR *a1, __int64 a2, __int64 a3, int *a4)
{
  const WCHAR *v5; // rdi
  __int64 v6; // rdx
  __int64 result; // rax
  WCHAR v8; // cx
  WCHAR *v9; // rax
  int v10; // eax
  WCHAR pszFirst[2088]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v12[4176]; // [rsp+1070h] [rbp+F70h] BYREF

  v5 = a1;
  if ( !a4 )
    return 2147942487LL;
  if ( !a1 )
  {
    *a4 = -1;
    return 2147942487LL;
  }
  memset(v12, 0, 0x1048uLL);
  if ( !PathIsURLW(v5) && (unsigned int)SHExpandEnvironmentStringsW(v5, v12, 2084LL) )
    v5 = (const WCHAR *)v12;
  result = sub_1802137C0(v5, v6, 1LL, a4);
  if ( (int)result < 0 )
  {
    memset(pszFirst, 0, 0x1048uLL);
    sub_180092E30(pszFirst, 2084LL, (__int64)v5);
    v8 = pszFirst[0];
    v9 = pszFirst;
    while ( v8 )
    {
      if ( v8 == 47 )
        *v9 = 92;
      v8 = *++v9;
    }
    if ( StrStrIW_0(pszFirst, L"\\??")
      || StrStrIW_0(pszFirst, L"\\\\?\\GLOBAL")
      || (unsigned int)api_ms_win_shcore_path_l1_1_0_170(pszFirst)
      || (StrStrIW_0(pszFirst, L"\\\\") || StrStrIW_0(pszFirst, L"//"))
      && (!PathStripToRootW(pszFirst)
       || !PathIsRootW(pszFirst)
       || !wcscmp(pszFirst, L"\\\\?")
       || !wcscmp(pszFirst, L"\\\\.")) )
    {
      v10 = 4;
    }
    else
    {
      v10 = 0;
    }
    *a4 = v10;
    return 0LL;
  }
  return result;
}
