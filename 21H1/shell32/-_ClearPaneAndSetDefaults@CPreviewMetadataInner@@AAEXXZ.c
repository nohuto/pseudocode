/*
 * XREFs of ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AAEXXZ @ 0x69BEB8DA
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BEAB80 (-OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_ClearPane@CPreviewMetadataInner@@CGXPAUGMA_ACTIONINFO@@@Z @ 0x69BEB8C0 (-_ClearPane@CPreviewMetadataInner@@CGXPAUGMA_ACTIONINFO@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IAEJXZ @ 0x698EBA90 (-_ClearPreviewPane@CPreviewMetadataInner@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_FillPreviewPaneCount@@YGJPAVElement@DirectUI@@KKPAVDUIXmlParser@2@@Z @ 0x69BECD4F (-s_FillPreviewPaneCount@@YGJPAVElement@DirectUI@@KKPAVDUIXmlParser@2@@Z.c)
 */

void __thiscall CPreviewMetadataInner::_ClearPaneAndSetDefaults(struct DirectUI::Element **this)
{
  unsigned int v2; // [esp+0h] [ebp-14h]
  struct DirectUI::DUIXmlParser *v3; // [esp+4h] [ebp-10h]
  struct DirectUI::Element *v4; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v5; // [esp+Ch] [ebp-8h] BYREF

  if ( DUI_CreateParserFromResource(g_hinst, 8, 1, this, 0, &v5) >= 0 )
  {
    if ( CPreviewMetadataInner::_ClearPreviewPane((CPreviewMetadataInner *)this) >= 0 )
    {
      if ( !this[58] )
        s_FillPreviewPaneCount(this[43], v5, v2, v3);
      if ( this[41] == (struct DirectUI::Element *)1 )
      {
        v4 = 0;
        if ( (int)DirectUI::DUIXmlParser::CreateElement(
                    (DirectUI::DUIXmlParser *)v5,
                    L"PreviewForceLoadMetadataContainer",
                    0,
                    (struct DirectUI::Element *)this,
                    0,
                    &v4) >= 0 )
          DirectUI::Element::Add((DirectUI::Element *)this, v4);
      }
    }
    DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)v5);
  }
  if ( this[51] )
  {
    DeleteHandle(this[51]);
    this[51] = 0;
  }
}
