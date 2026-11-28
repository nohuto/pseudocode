/*
 * XREFs of SHObjectProperties @ 0x18022D3B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180017044 @ 0x180017044 (sub_180017044.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18022D20C @ 0x18022D20C (sub_18022D20C.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

BOOL __stdcall SHObjectProperties(HWND hwnd, DWORD shopObjectType, PCWSTR pszObjectName, PCWSTR pszPropertyPage)
{
  DWORD v6; // edx
  DWORD v7; // edx
  BOOL v9; // ebx
  LPVOID pv[2]; // [rsp+30h] [rbp-49h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-39h] BYREF

  pv[0] = 0LL;
  v6 = (shopObjectType & 7) - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 2 )
        return sub_18022D20C((__int64)pszObjectName, (__int64)hwnd);
      return 0;
    }
    sub_180296DD8(pszObjectName, 0LL);
  }
  else
  {
    sub_180017044((__int64)pszObjectName, pv, 0LL);
  }
  if ( pv[0] )
  {
    pExecInfo.lpFile = 0LL;
    pExecInfo.lpDirectory = 0LL;
    pExecInfo.hInstApp = 0LL;
    memset(&pExecInfo.lpClass, 0, 20);
    pExecInfo.lpVerb = L"properties";
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 12;
    pExecInfo.hwnd = hwnd;
    pExecInfo.lpParameters = pszPropertyPage;
    pExecInfo.nShow = 1;
    pExecInfo.lpIDList = pv[0];
    *(_OWORD *)&pExecInfo.hIcon = 0LL;
    v9 = ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(pv[0]);
    return v9;
  }
  return 0;
}
