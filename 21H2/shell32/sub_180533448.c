/*
 * XREFs of sub_180533448 @ 0x180533448
 * Callers:
 *     sub_180533220 @ 0x180533220 (sub_180533220.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

__int64 __fastcall sub_180533448(SHELLEXECUTEINFOW *pExecInfo, HWND a2)
{
  unsigned int v4; // edi
  int v5; // eax
  int v6; // eax
  PWSTR v7; // rbx
  int v8; // eax
  DWORD v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW v11; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszStr1[2088]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v13[2088]; // [rsp+1100h] [rbp+1000h] BYREF

  v10[0] = 4168;
  v4 = -2147467259;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\SearchExtensions",
          L"InternetExtensionAction",
          0xFFFF,
          0LL,
          pszStr1,
          v10) )
  {
    v5 = lstrlenW(L"http://");
    if ( !StrCmpNICW(pszStr1, L"http://", v5) || (v6 = lstrlenW(L"https://"), !StrCmpNICW(pszStr1, L"https://", v6)) )
    {
      v7 = StrStrIW_0(pszStr1, L"%w");
      if ( v7 )
      {
        sub_1800C6D7C(v13, 2084LL, (__int64)pszStr1, v7 - pszStr1);
        sub_1800AF960(v13, 2084LL, (__int64)pExecInfo);
        v8 = lstrlenW(L"%w");
        sub_1800AF960(v13, 2084LL, (__int64)&v7[v8]);
        memset(&v11, 0, sizeof(v11));
        v11.cbSize = 112;
        v11.lpFile = v13;
        v11.hwnd = a2;
        v11.nShow = 1;
        return !ShellExecuteExW(&v11) ? 0x80004005 : 0;
      }
    }
  }
  return v4;
}
