/*
 * XREFs of ?DUI_ReloadTheme@@YGJPAVElement@DirectUI@@PAUHWND__@@@Z @ 0x698B0F60
 * Callers:
 *     ?DUI_ShellStyleSheet_InitThread@@YGJPAUHWND__@@@Z @ 0x698B08C9 (-DUI_ShellStyleSheet_InitThread@@YGJPAUHWND__@@@Z.c)
 *     ?OnEvent@CHWNDView@@UAEXPAUEvent@DirectUI@@@Z @ 0x698F2CB0 (-OnEvent@CHWNDView@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?UpdateStyle@@YGJPAPAUHINSTANCE__@@@Z @ 0x698B1034 (-UpdateStyle@@YGJPAPAUHINSTANCE__@@@Z.c)
 */

int __fastcall DUI_ReloadTheme(struct DirectUI::Element *a1, HWND a2)
{
  int updated; // esi
  DirectUI::DUIXmlParser *Value; // eax
  HINSTANCE *v7; // [esp+0h] [ebp-14h]
  HMODULE hLibModule; // [esp+Ch] [ebp-8h]
  LPVOID lpTlsValue; // [esp+10h] [ebp-4h] BYREF

  updated = DirectUI::DUIXmlParser::Create(
              (struct DirectUI::DUIXmlParser **)&lpTlsValue,
              0,
              0,
              (void (__stdcall *)(const unsigned __int16 *, const unsigned __int16 *, int, void *))DUIParserError,
              0);
  if ( updated >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((DirectUI::DUIXmlParser *)lpTlsValue, a2);
    updated = UpdateStyle(v7);
    if ( updated < 0 )
      goto LABEL_10;
    EnterCriticalSection(&g_csStyle);
    updated = DirectUI::DUIXmlParser::SetPreprocessedXML(
                (DirectUI::DUIXmlParser *)lpTlsValue,
                (const unsigned __int16 *)g_pszStyles);
    LeaveCriticalSection(&g_csStyle);
    FreeLibrary(hLibModule);
    if ( updated < 0 )
      goto LABEL_10;
    Value = (DirectUI::DUIXmlParser *)TlsGetValue(g_dwSlotShellStyleSheet);
    if ( Value )
      DirectUI::DUIXmlParser::Destroy(Value);
    updated = TlsSetValue(g_dwSlotShellStyleSheet, lpTlsValue) ? 0 : -2147467259;
    if ( a1 )
      DirectUI::DUIXmlParser::UpdateSheets((DirectUI::DUIXmlParser *)lpTlsValue, a1);
    if ( updated < 0 )
LABEL_10:
      DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)lpTlsValue);
  }
  return updated;
}
