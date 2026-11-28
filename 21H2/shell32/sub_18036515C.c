/*
 * XREFs of sub_18036515C @ 0x18036515C
 * Callers:
 *     sub_180365920 @ 0x180365920 (sub_180365920.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18036515C(__int64 a1, char **a2)
{
  HRESULT v4; // ebx
  const WCHAR *v5; // rax
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  _DWORD v11[4]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR v13[264]; // [rsp+250h] [rbp-238h] BYREF

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)api_ms_win_shcore_path_l1_1_0_170(a1) && (int)sub_180092E30(pszPath, 260LL, a1) >= 0 )
  {
    while ( !(unsigned int)GetLocalPathFromNetResourceW(pszPath, 0x20000LL, v13, 260LL) || !v11[0] )
    {
      if ( !PathRemoveFileSpecW(pszPath) )
        return (unsigned int)v4;
    }
    v5 = (const WCHAR *)(a1 + 2LL * lstrlenW(pszPath));
    v6 = v5 + 1;
    if ( *v5 != 92 )
      v6 = v5;
    v4 = PathCchAppend(v13, 0x104uLL, v6);
    if ( v4 >= 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v13[v9] );
      return (unsigned int)sub_180086AE0(v8, v7, v13, v9, (__int64)v11, a2);
    }
  }
  return (unsigned int)v4;
}
