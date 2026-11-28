/*
 * XREFs of ?DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@P6GPAVValue@5@PBGPAX@Z5@Z @ 0x698E01AA
 * Callers:
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AAEXPAVElement@DirectUI@@@Z @ 0x698AE4BF (-_AddViewByButton@CControlPanelCategoryModuleInner@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?_GetCommandElementParser@CCommandModuleInner@@AAEJIPAPAVDUIXmlParser@DirectUI@@@Z @ 0x698C60D5 (-_GetCommandElementParser@CCommandModuleInner@@AAEJIPAPAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z @ 0x698CA5D7 (-GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z.c)
 */

int __userpurge DUI_CreateParserWithCallbackFromResource@<eax>(
        unsigned int a1@<edx>,
        HINSTANCE a2@<ecx>,
        HINSTANCE a3,
        HWND a4,
        struct DirectUI::DUIXmlParser **a5,
        struct DirectUI::Value *(__stdcall *a6)(const unsigned __int16 *, void *),
        struct DirectUI::DUIXmlParser **a7,
        struct DirectUI::Value *(__stdcall *a8)(const unsigned __int16 *, void *),
        void *a9)
{
  HINSTANCE ShellStyleHInstance; // ebx
  int v11; // edi
  int v15; // [esp+14h] [ebp-4h]

  v15 = 0;
  *a5 = 0;
  ShellStyleHInstance = GetShellStyleHInstance(0);
  if ( ShellStyleHInstance )
    v15 = 1;
  else
    ShellStyleHInstance = a2;
  v11 = DirectUI::DUIXmlParser::Create(
          a5,
          a6,
          a7,
          (void (__stdcall *)(const unsigned __int16 *, const unsigned __int16 *, int, void *))DUIParserError,
          0);
  if ( v11 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming(*a5, a4);
    v11 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(*a5, a1, a2, ShellStyleHInstance, (HINSTANCE)&_ImageBase);
  }
  if ( v15 )
    FreeLibrary(ShellStyleHInstance);
  if ( v11 < 0 && *a5 )
  {
    DirectUI::DUIXmlParser::Destroy(*a5);
    *a5 = 0;
  }
  return v11;
}
