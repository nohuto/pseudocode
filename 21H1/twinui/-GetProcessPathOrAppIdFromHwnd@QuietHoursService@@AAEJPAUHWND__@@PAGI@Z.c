/*
 * XREFs of ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AAEJPAUHWND__@@PAGI@Z @ 0x101479E2
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4E30 (-OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1009FB1B (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QAE@XZ @ 0x100A17A8 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-Clo.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x100B2C8F (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall QuietHoursService::GetProcessPathOrAppIdFromHwnd(
        QuietHoursService *this,
        HWND hWnd,
        WCHAR *lpExeName,
        unsigned int a4)
{
  HANDLE v5; // eax
  const wchar_t *FileNameW; // eax
  HANDLE v7; // eax
  void *v8; // esi
  unsigned __int16 *v9; // edi
  LONG v10; // eax
  bool v11; // sf
  int LastErrorFailHr; // esi
  LPARAM v13; // [esp-4h] [ebp-40h]
  unsigned int v14; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v15; // [esp+4h] [ebp-38h]
  const char *v16; // [esp+8h] [ebp-34h]
  LPARAM lParam; // [esp+10h] [ebp-2Ch] BYREF
  HANDLE v18; // [esp+18h] [ebp-24h] BYREF
  DWORD dwSize; // [esp+1Ch] [ebp-20h] BYREF
  HANDLE v20; // [esp+20h] [ebp-1Ch] BYREF
  DWORD dwProcessId; // [esp+24h] [ebp-18h] BYREF
  PWSTR applicationUserModelId; // [esp+28h] [ebp-14h] BYREF
  UINT32 applicationUserModelIdLength; // [esp+2Ch] [ebp-10h] BYREF
  int retaddr; // [esp+40h] [ebp+4h]

  dwProcessId = 0;
  if ( !GetWindowThreadProcessId(hWnd, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
             (void *)HIDWORD(v13),
             (unsigned int)v15,
             v16);
  v5 = OpenProcess(0x1000u, 0, dwProcessId);
  v18 = v5;
  if ( !v5 || v5 == (HANDLE)-1 || (dwSize = 260, !QueryFullProcessImageNameW(v5, 0, lpExeName, &dwSize)) )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr();
    goto LABEL_25;
  }
  FileNameW = (const wchar_t *)PathFindFileNameW(lpExeName);
  if ( __wcsicmp(L"ApplicationFrameHost.exe", FileNameW) )
    goto LABEL_23;
  lParam = dwProcessId;
  LODWORD(v13) = &lParam;
  EnumChildWindows(hWnd, (WNDENUMPROC)EnumChildWindowsCallback, v13);
  if ( !HIDWORD(lParam) || HIDWORD(lParam) == (_DWORD)lParam )
    goto LABEL_23;
  v7 = OpenProcess(0x1000u, 0, HIDWORD(lParam));
  v8 = v7;
  v20 = v7;
  if ( !v7
    || v7 == (HANDLE)-1
    || (applicationUserModelIdLength = 0, GetApplicationUserModelId(v7, &applicationUserModelIdLength, 0) != 122)
    || !applicationUserModelIdLength )
  {
LABEL_22:
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>((int *)&v20);
LABEL_23:
    LastErrorFailHr = 0;
    goto LABEL_25;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &applicationUserModelId,
    0,
    applicationUserModelIdLength);
  v9 = (unsigned __int16 *)applicationUserModelId;
  if ( !applicationUserModelId )
    goto LABEL_21;
  v10 = GetApplicationUserModelId(v8, &applicationUserModelIdLength, applicationUserModelId);
  v11 = v10 < 0;
  if ( v10 > 0 )
    v11 = 1;
  if ( v11 )
  {
LABEL_21:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((int *)&applicationUserModelId);
    goto LABEL_22;
  }
  if ( wcslen(v9) < 0x104 )
  {
    LastErrorFailHr = StringCchCopyW(260, (char *)lpExeName, v9, v14, v15);
    if ( LastErrorFailHr < 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((int *)&applicationUserModelId);
      Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>((int *)&v20);
      goto LABEL_25;
    }
    goto LABEL_21;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((int *)&applicationUserModelId);
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>((int *)&v20);
  LastErrorFailHr = -2147024774;
LABEL_25:
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>((int *)&v18);
  return LastErrorFailHr;
}
