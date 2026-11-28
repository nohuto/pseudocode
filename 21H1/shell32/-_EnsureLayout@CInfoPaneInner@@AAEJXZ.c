/*
 * XREFs of ?_EnsureLayout@CInfoPaneInner@@AAEJXZ @ 0x69BF1862
 * Callers:
 *     ?_SetText@CInfoPaneInner@@AAEJXZ @ 0x698F01E9 (-_SetText@CInfoPaneInner@@AAEJXZ.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CInfoPaneInner::_EnsureLayout(CInfoPaneInner *this)
{
  int v2; // esi
  int v3; // ecx
  int v4; // edi
  DirectUI::DUIXmlParser *v6; // [esp+8h] [ebp-Ch] BYREF
  struct DirectUI::Element *v7; // [esp+Ch] [ebp-8h] BYREF

  v2 = 0;
  if ( !DirectUI::Element::HasChildren(this) )
  {
    v7 = 0;
    v4 = DUI_CreateParserFromResource(g_hinst, 33, 1, v3, 0, &v6);
    if ( v4 >= 0 )
    {
      v4 = DirectUI::DUIXmlParser::CreateElement(v6, L"InfoPane", this, 0, 0, &v7);
      DirectUI::DUIXmlParser::Destroy(v6);
    }
    return v4;
  }
  return v2;
}
