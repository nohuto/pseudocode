/*
 * XREFs of ?DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@P6GPAVValue@5@PBGPAX@Z5@Z @ 0x103CC9CC
 * Callers:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x103CC99B (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 * Callees:
 *     _FreeLibrary@4 @ 0x10127E6D (_FreeLibrary@4.c)
 *     ?GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z @ 0x103CCF94 (-GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z.c)
 */

int __userpurge DUI_CreateParserWithCallbackFromResource@<eax>(
        unsigned int a1@<edx>,
        HINSTANCE a2@<ecx>,
        HINSTANCE a3,
        HWND a4,
        struct DirectUI::DUIXmlParser **a5,
        HWND a6,
        struct DirectUI::DUIXmlParser **a7,
        struct DirectUI::Value *(__stdcall *a8)(const unsigned __int16 *, void *),
        void *a9)
{
  HINSTANCE ShellStyleHInstance; // ebx
  int v11; // edi
  unsigned __int16 **v13; // [esp+Ch] [ebp-1Ch]
  float v16; // [esp+20h] [ebp-8h]
  float v17; // [esp+20h] [ebp-8h]
  int v18; // [esp+24h] [ebp-4h]

  v18 = 0;
  *a5 = 0;
  ShellStyleHInstance = GetShellStyleHInstance(v13);
  if ( ShellStyleHInstance )
    v18 = 1;
  else
    ShellStyleHInstance = a2;
  v11 = DirectUI::DUIXmlParser::Create(
          a5,
          (struct DirectUI::Value *(__stdcall *)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
          0,
          (void (__stdcall *)(const unsigned __int16 *, const unsigned __int16 *, int, void *))DUI_ParserErrorCallback,
          0);
  if ( v11 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming(*a5, a4);
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling(*a5, 0);
      v16 = (float)(int)a3;
      v17 = v16 / 100.0;
      DirectUI::DUIXmlParser::SetOverrideScaleFactor(*a5, v17);
    }
    v11 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(*a5, a1, a2, ShellStyleHInstance, (HINSTANCE)&_ImageBase);
  }
  if ( v18 )
    FreeLibrary(ShellStyleHInstance);
  if ( v11 < 0 && *a5 )
  {
    DirectUI::DUIXmlParser::Destroy(*a5);
    *a5 = 0;
  }
  return v11;
}
