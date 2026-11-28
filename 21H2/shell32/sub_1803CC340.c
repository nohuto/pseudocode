/*
 * XREFs of sub_1803CC340 @ 0x1803CC340
 * Callers:
 *     sub_1803CC140 @ 0x1803CC140 (sub_1803CC140.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1803CC340(__int64 a1, HWND a2, __int64 a3)
{
  int v5; // ebx
  signed int LastError; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[80]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Buffer[264]; // [rsp+E0h] [rbp-20h] BYREF
  char v11[528]; // [rsp+2F0h] [rbp+1F0h] BYREF

  Buffer[0] = 0;
  v5 = -2147467259;
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    if ( PathCchAppend(Buffer, 0x104uLL, L"rundll32.exe") >= 0 )
    {
      v5 = api_ms_win_shlwapi_ie_l1_1_0_24(a3, v9, 39LL);
      if ( v5 >= 0 )
      {
        v5 = sub_180093F10(v11, 260LL, (const char *)L"dsquery.dll, OpenQueryWindow %s", v9);
        if ( v5 >= 0 )
        {
          memset(&pExecInfo, 0, sizeof(pExecInfo));
          pExecInfo.cbSize = 112;
          pExecInfo.lpFile = Buffer;
          pExecInfo.hwnd = a2;
          pExecInfo.lpParameters = (LPCWSTR)v11;
          pExecInfo.lpDirectory = &pszStart;
          pExecInfo.nShow = 1;
          if ( !ShellExecuteExW(&pExecInfo) )
          {
            LastError = GetLastError();
            v5 = LastError;
            if ( LastError > 0 )
              return (unsigned __int16)LastError | 0x80070000;
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
