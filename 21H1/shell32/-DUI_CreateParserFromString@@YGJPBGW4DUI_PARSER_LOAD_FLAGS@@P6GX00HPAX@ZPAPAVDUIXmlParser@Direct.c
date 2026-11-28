/*
 * XREFs of ?DUI_CreateParserFromString@@YGJPBGW4DUI_PARSER_LOAD_FLAGS@@P6GX00HPAX@ZPAPAVDUIXmlParser@DirectUI@@@Z @ 0x698EF82B
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z @ 0x698CA5D7 (-GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z.c)
 */

int __thiscall DUI_CreateParserFromString(const unsigned __int16 *this, int a2, _DWORD *a3)
{
  HINSTANCE ShellStyleHInstance; // edi
  int v4; // esi
  struct DirectUI::DUIXmlParser *v7; // [esp+10h] [ebp-4h] BYREF

  *a3 = 0;
  ShellStyleHInstance = GetShellStyleHInstance(0);
  if ( !ShellStyleHInstance )
    return -2147467259;
  v4 = DirectUI::DUIXmlParser::Create(
         &v7,
         (struct DirectUI::Value *(__stdcall *)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
         0,
         (void (__stdcall *)(const unsigned __int16 *, const unsigned __int16 *, int, void *))CDUIViewFrame::s_ParserErrorCallback,
         0);
  if ( v4 >= 0 )
  {
    if ( (int)DirectUI::DUIXmlParser::SetXML(v7, this, ShellStyleHInstance, (HINSTANCE)&_ImageBase) < 0 )
    {
      v4 = -2147467259;
    }
    else
    {
      v4 = 0;
      *a3 = v7;
    }
  }
  FreeLibrary(ShellStyleHInstance);
  return v4;
}
