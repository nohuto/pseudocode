/*
 * XREFs of ?_LaunchDSQuery@CShellSearchExt@@AAEJPAUHWND__@@ABU_GUID@@@Z @ 0x69B9DFE6
 * Callers:
 *     ?InvokeCommand@CShellSearchExt@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69A0DBE0 (-InvokeCommand@CShellSearchExt@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

unsigned int __thiscall CShellSearchExt::_LaunchDSQuery(CShellSearchExt *this, HWND a2, struct _GUID *a3)
{
  int v3; // esi
  signed int LastError; // eax
  size_t v6; // [esp-8h] [ebp-4B8h]
  size_t v7; // [esp-4h] [ebp-4B4h]
  const WCHAR *v8; // [esp+0h] [ebp-4B0h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-4A4h] BYREF
  unsigned __int16 v10[260]; // [esp+48h] [ebp-468h] BYREF
  WCHAR Buffer[260]; // [esp+250h] [ebp-260h] BYREF
  _BYTE v12[84]; // [esp+458h] [ebp-58h] BYREF

  v3 = -2147467259;
  Buffer[0] = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    HIDWORD(v6) = L"rundll32.exe";
    LODWORD(v6) = 260;
    if ( PathCchAppend(Buffer, v6, v8) >= 0 )
    {
      v3 = SHStringFromGUIDW(a3, v12, 39);
      if ( v3 >= 0 )
      {
        v3 = StringCchPrintfW((va_list)a3, v10, 260, L"dsquery.dll, OpenQueryWindow %s", v12);
        if ( v3 >= 0 )
        {
          LODWORD(v7) = 60;
          memset(&pExecInfo, 0, v7);
          pExecInfo.cbSize = 60;
          pExecInfo.lpFile = Buffer;
          pExecInfo.hwnd = a2;
          pExecInfo.lpParameters = v10;
          pExecInfo.lpDirectory = &pszSubIdList;
          pExecInfo.nShow = 1;
          if ( !ShellExecuteExW(&pExecInfo) )
          {
            LastError = GetLastError();
            v3 = LastError;
            if ( LastError > 0 )
              return (unsigned __int16)LastError | 0x80070000;
          }
        }
      }
    }
  }
  return v3;
}
