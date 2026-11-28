/*
 * XREFs of ?GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z @ 0x698CA5D7
 * Callers:
 *     ?UpdateStyle@@YGJPAPAUHINSTANCE__@@@Z @ 0x698B1034 (-UpdateStyle@@YGJPAPAUHINSTANCE__@@@Z.c)
 *     ?DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@P6GPAVValue@5@PBGPAX@Z5@Z @ 0x698E01AA (-DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@.c)
 *     ?DUI_CreateParserFromString@@YGJPBGW4DUI_PARSER_LOAD_FLAGS@@P6GX00HPAX@ZPAPAVDUIXmlParser@DirectUI@@@Z @ 0x698EF82B (-DUI_CreateParserFromString@@YGJPBGW4DUI_PARSER_LOAD_FLAGS@@P6GX00HPAX@ZPAPAVDUIXmlParser@Direct.c)
 *     ?_ReloadImages@CRatingsControl@@AAEJXZ @ 0x69BBB323 (-_ReloadImages@CRatingsControl@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HINSTANCE __thiscall GetShellStyleHInstance(LPWSTR *this)
{
  HMODULE Library; // edi
  WCHAR pszColorBuff[100]; // [esp+Ch] [ebp-2D4h] BYREF
  WCHAR pszThemeFileName[260]; // [esp+D4h] [ebp-20Ch] BYREF

  if ( this )
    *this = 0;
  Library = 0;
  if ( GetCurrentThemeName(pszThemeFileName, 260, pszColorBuff, 100, 0, 0) >= 0
    && (PathRemoveFileSpecW(pszThemeFileName),
        PathAppendW(pszThemeFileName, L"Shell"),
        PathAppendW(pszThemeFileName, pszColorBuff),
        PathAppendW(pszThemeFileName, L"ShellStyle.dll"),
        (Library = LoadLibraryExW(pszThemeFileName, 0, 2u)) != 0)
    || ExpandEnvironmentStringsW(L"%SystemRoot%\\System32\\ShellStyle.dll", pszThemeFileName, 0x104u)
    && (Library = LoadLibraryExW(pszThemeFileName, 0, 2u)) != 0 )
  {
    if ( this )
      SHStrDupW(pszThemeFileName, this);
  }
  return Library;
}
