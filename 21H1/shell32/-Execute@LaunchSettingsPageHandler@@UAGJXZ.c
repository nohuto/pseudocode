/*
 * XREFs of ?Execute@LaunchSettingsPageHandler@@UAGJXZ @ 0x69BDE490
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

unsigned int __stdcall LaunchSettingsPageHandler::Execute(LaunchSettingsPageHandler *this)
{
  IUnknown *v2; // ecx
  bool v3; // zf
  const WCHAR *v4; // eax
  HMONITOR v5; // eax
  size_t v6; // [esp-4h] [ebp-4Ch]
  void *v7; // [esp+0h] [ebp-48h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+4h] [ebp-44h] BYREF
  HWND v9; // [esp+40h] [ebp-8h] BYREF
  void *retaddr; // [esp+4Ch] [ebp+4h]

  if ( *((_DWORD *)this + 21) )
  {
    LODWORD(v6) = 60;
    memset(&pExecInfo, 0, v6);
    v2 = (IUnknown *)*((_DWORD *)this + 5);
    pExecInfo.cbSize = 60;
    GetWindowFromSite(v2, &v9);
    v3 = (*((_BYTE *)this + 28) & 8) == 0;
    pExecInfo.hwnd = v9;
    v4 = (const WCHAR *)*((_DWORD *)this + 21);
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 256;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = v4;
    if ( !v3 )
    {
      v5 = MonitorFromPoint(*(POINT *)((char *)this + 36), 0);
      pExecInfo.fMask |= 0x200000u;
      pExecInfo.hIcon = v5;
    }
    if ( ShellExecuteExW(&pExecInfo) )
      return 0;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (wil::details::in1diag3 *)"shell\\shell32\\launchsettingspagehandler.cpp",
               v7,
               pExecInfo.cbSize,
               (const char *)pExecInfo.fMask);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\launchsettingspagehandler.cpp",
      (void *)0x80070490,
      HIDWORD(v6),
      (const char *)pExecInfo.cbSize,
      pExecInfo.fMask);
    return -2147023728;
  }
}
