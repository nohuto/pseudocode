/*
 * XREFs of ?SFC_TrayCommand@@YGXPBG@Z @ 0x69B60790
 * Callers:
 *     _ShellExecCommandFile@4 @ 0x69B60B0B (_ShellExecCommandFile@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z @ 0x69A2B228 (-SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     _IsWindowInProcess@4 @ 0x69A65C20 (_IsWindowInProcess@4.c)
 *     ?SHGetPrivateProfileString@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@PAGI0@Z @ 0x69B6083E (-SHGetPrivateProfileString@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@PAGI0@Z.c)
 */

void __userpurge SFC_TrayCommand(int a1@<edi>, const unsigned __int16 *a2)
{
  HWND Window; // eax
  HWND v3; // edi
  int v4; // ecx
  PSTR v5; // eax
  PSTR v6; // esi
  WPARAM v7; // [esp-8h] [ebp-90h]
  LPARAM v8; // [esp+0h] [ebp-88h]
  WCHAR pwszSrc[40]; // [esp+Ch] [ebp-7Ch] BYREF
  CHAR pszDst[40]; // [esp+5Ch] [ebp-2Ch] BYREF

  SHTraceSQMCount(6615, (const EVENT_DESCRIPTOR *)ShellTraceId_Shell32_SCFFile_Usage, a1);
  Window = FindWindowExW(0, 0, L"Shell_TrayWnd", 0);
  v3 = Window;
  if ( Window )
  {
    if ( IsWindowInProcess(Window) )
    {
      if ( SHGetPrivateProfileString(L"Taskbar", &stru_69888E7C, v4, v4, pwszSrc, 40, a2) >= 0 )
      {
        SHUnicodeToAnsi(pwszSrc, pszDst, 40);
        v5 = StrDupA(pszDst);
        v6 = v5;
        if ( v5 )
        {
          HIDWORD(v7) = v5;
          LODWORD(v7) = 0;
          if ( !PostMessageW(v3, 0x575u, v7, v8) )
            LocalFree(v6);
        }
      }
    }
  }
}
