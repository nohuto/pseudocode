/*
 * XREFs of AppCompat_RunDLLW @ 0x180246BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall AppCompat_RunDLLW(__int64 a1, __int64 a2, __int64 a3)
{
  int result; // eax
  LPWSTR ArgsW; // rbx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  result = sub_180092E30(pszPath, 260LL, a3);
  if ( result >= 0 )
  {
    ArgsW = PathGetArgsW(pszPath);
    PathRemoveArgsW(pszPath);
    result = StrCmpICW(pszPath, L"SCANDSKW");
    if ( !result )
      return sub_1800E7798(hInstance, (LPCWSTR)0x380B, 0LL, (DLGPROC)sub_180243E00, (LPARAM)ArgsW);
  }
  return result;
}
