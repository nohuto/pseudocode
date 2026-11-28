/*
 * XREFs of ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x1803F90A4
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180015B88 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 * Callees:
 *     FreeLibrary_0 @ 0x1800BADE2 (FreeLibrary_0.c)
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x1803F9880 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 */

__int64 __fastcall DUI_CreateParserWithCallbackFromResource(
        unsigned __int16 **a1,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR a3,
        HWND a4,
        struct DirectUI::DUIXmlParser **a5)
{
  int v9; // ebp
  HINSTANCE ShellStyleHInstance; // rsi
  int v11; // edi

  v9 = 0;
  *a5 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance(a1);
  if ( ShellStyleHInstance )
    v9 = 1;
  else
    ShellStyleHInstance = (HINSTANCE)a1;
  v11 = DirectUI::DUIXmlParser::Create(
          a5,
          (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
          0LL,
          (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))CXHHostAppManagerBase::v_OnActivation,
          0LL);
  if ( v11 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming(*a5, a4);
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling(*a5, 0LL);
      DirectUI::DUIXmlParser::SetOverrideScaleFactor(*a5, (float)a3 / 100.0);
    }
    v11 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(
            *a5,
            a2,
            (HINSTANCE)a1,
            ShellStyleHInstance,
            (HINSTANCE)&_ImageBase);
  }
  if ( v9 )
    FreeLibrary_0(ShellStyleHInstance);
  if ( v11 < 0 && *a5 )
  {
    DirectUI::DUIXmlParser::Destroy(*a5);
    *a5 = 0LL;
  }
  return (unsigned int)v11;
}
