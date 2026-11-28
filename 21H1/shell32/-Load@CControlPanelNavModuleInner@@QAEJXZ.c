/*
 * XREFs of ?Load@CControlPanelNavModuleInner@@QAEJXZ @ 0x69B35357
 * Callers:
 *     ?Create@CControlPanelNavModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x69B35217 (-Create@CControlPanelNavModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CControlPanelNavModuleInner::Load(CControlPanelNavModuleInner *this)
{
  DirectUI::DUIXmlParser **v2; // ebx
  int ParserFromResource; // esi
  DirectUI::DUIXmlParser *v4; // ecx
  struct DirectUI::Element *v6; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v7; // [esp+10h] [ebp-8h] BYREF

  v2 = (DirectUI::DUIXmlParser **)((char *)this + 220);
  ParserFromResource = DUI_CreateParserFromResource(g_hinst, 23, 1, this, 0, (char *)this + 220);
  if ( ParserFromResource >= 0 )
  {
    v4 = *v2;
    v6 = 0;
    ParserFromResource = DirectUI::DUIXmlParser::CreateElement(v4, L"ControlPanelNavPane", this, 0, &v7, &v6);
    if ( ParserFromResource >= 0 )
      DirectUI::Element::EndDefer(v6, v7);
  }
  return ParserFromResource;
}
