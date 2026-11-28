/*
 * XREFs of ?DUI_CreateElementFromResource@@YGJPAUHINSTANCE__@@IPBGPAVElement@DirectUI@@2PAUHWND__@@PAKPAPAV23@PAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x698E4885
 * Callers:
 *     ?Create@CDetailsContainer@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698DCD8C (-Create@CDetailsContainer@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 *     ?Create@CSaveDialogPreviewMetadataInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698E2103 (-Create@CSaveDialogPreviewMetadataInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 *     ?Create@CPreviewMetadataInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698E2363 (-Create@CPreviewMetadataInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 *     ?Create@CPreviewTitleAreaInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698E49E3 (-Create@CPreviewTitleAreaInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 */

int __fastcall DUI_CreateElementFromResource(
        int a1,
        int a2,
        const unsigned __int16 *a3,
        struct DirectUI::Element *a4,
        struct DirectUI::Element *a5,
        int a6,
        int a7,
        struct DirectUI::Element **a8,
        int a9,
        int a10)
{
  int Element; // esi
  DirectUI::DUIXmlParser *v12; // [esp+8h] [ebp-4h] BYREF

  *a8 = 0;
  Element = DUI_CreateParserFromResource(a1, a2, 1, a1, 0, &v12);
  if ( Element >= 0 )
  {
    Element = DirectUI::DUIXmlParser::CreateElement(v12, a3, a4, a5, 0, a8);
    DirectUI::DUIXmlParser::Destroy(v12);
  }
  return Element;
}
