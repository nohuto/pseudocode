/*
 * XREFs of ?_InvokeDefaultBrowserSearch@@YGJPBG@Z @ 0x69CB4514
 * Callers:
 *     ?WWMenuCommand@@YGJPBGKPAUHWND__@@@Z @ 0x69CB4405 (-WWMenuCommand@@YGJPBGKPAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __thiscall _InvokeDefaultBrowserSearch(va_list this)
{
  HRESULT v2; // esi
  size_t v4; // [esp-14h] [ebp-474h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-454h] BYREF
  DWORD pcchOut; // [esp+48h] [ebp-418h] BYREF
  unsigned __int16 v7[260]; // [esp+4Ch] [ebp-414h] BYREF
  WCHAR pszOut[260]; // [esp+254h] [ebp-20Ch] BYREF

  pcchOut = 260;
  v2 = AssocQueryStringW(0, ASSOCSTR_EXECUTABLE, L"http", L"open", pszOut, &pcchOut);
  if ( v2 >= 0 )
  {
    StringCchPrintfW(this, v7, 260, L"\"? %s\"");
    LODWORD(v4) = 60;
    memset(&pExecInfo, 0, v4);
    pExecInfo.cbSize = 60;
    pExecInfo.lpFile = pszOut;
    pExecInfo.nShow = 1;
    pExecInfo.lpParameters = v7;
    if ( !ShellExecuteExW(&pExecInfo) )
      return -2147467259;
  }
  return v2;
}
