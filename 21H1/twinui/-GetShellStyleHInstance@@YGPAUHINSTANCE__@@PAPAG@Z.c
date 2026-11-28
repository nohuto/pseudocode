/*
 * XREFs of ?GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z @ 0x103CCF94
 * Callers:
 *     ?DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@P6GPAVValue@5@PBGPAX@Z5@Z @ 0x103CC9CC (-DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _LoadLibraryExW@12 @ 0x10126C2C (_LoadLibraryExW@12.c)
 *     _ExpandEnvironmentStringsW@12 @ 0x10127E5B (_ExpandEnvironmentStringsW@12.c)
 */

HINSTANCE __cdecl GetShellStyleHInstance()
{
  HMODULE Library; // esi
  WCHAR pszColorBuff[100]; // [esp+Ch] [ebp-2D4h] BYREF
  WCHAR pszThemeFileName[260]; // [esp+D4h] [ebp-20Ch] BYREF

  Library = 0;
  if ( GetCurrentThemeName(pszThemeFileName, 260, pszColorBuff, 100, 0, 0) < 0
    || (PathRemoveFileSpecW(pszThemeFileName),
        PathAppendW(pszThemeFileName, L"Shell"),
        PathAppendW(pszThemeFileName, pszColorBuff),
        PathAppendW(pszThemeFileName, L"ShellStyle.dll"),
        (Library = LoadLibraryExW(pszThemeFileName, 0, 2u)) == 0) )
  {
    if ( ExpandEnvironmentStringsW(L"%SystemRoot%\\System32\\ShellStyle.dll", pszThemeFileName, 0x104u) )
      return LoadLibraryExW(pszThemeFileName, 0, 2u);
  }
  return Library;
}
