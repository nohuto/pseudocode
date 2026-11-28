/*
 * XREFs of ?Load@CProperTreeModuleInner@@QAEJXZ @ 0x698C636E
 * Callers:
 *     ?Create@CProperTreeModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698C6331 (-Create@CProperTreeModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CProperTreeModuleInner::Load(CProperTreeModuleInner *this)
{
  int v2; // esi
  int v3; // ecx
  DirectUI::DUIXmlParser *v5; // [esp+Ch] [ebp-10h] BYREF
  DirectUI::DUIXmlParser *v6; // [esp+10h] [ebp-Ch] BYREF
  struct DirectUI::Element *v7; // [esp+14h] [ebp-8h] BYREF

  v7 = 0;
  v2 = DUI_CreateParserFromResource(g_hinst, 52, 1, this, 0, &v6);
  if ( v2 >= 0 )
  {
    v2 = DirectUI::DUIXmlParser::CreateElement(v6, L"ProperTree", this, 0, 0, &v7);
    DirectUI::DUIXmlParser::Destroy(v6);
    if ( v2 >= 0 )
    {
      v7 = 0;
      v2 = DUI_CreateParserFromResource(g_hinst, 52, 1, v3, 0, &v5);
      if ( v2 >= 0 )
      {
        v2 = DirectUI::DUIXmlParser::CreateElement(v5, L"ProperTreeInner", this, 0, 0, &v7);
        DirectUI::DUIXmlParser::Destroy(v5);
      }
    }
  }
  return v2;
}
