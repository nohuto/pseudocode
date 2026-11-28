/*
 * XREFs of ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV67@@Z @ 0x69D0784C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69D078E0 (-CreateInstance@-$ClassInfo@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEJW4TemplateVersion@2345@@Z @ 0x69D07E3C (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEJW4TemplateVersion@2345@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69D0778F (--$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YGJPAVE.c)
 */

void *__userpurge Microsoft::Windows::FileExplorer::Banners::BannerKFM::Create@<eax>(
        unsigned int *a1@<edx>,
        struct DirectUI::Layout *a2@<ecx>,
        unsigned int a3@<ebx>,
        DirectUI::Button **a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  void *v6; // eax
  int v7; // ecx
  void *v8; // esi
  struct DirectUI::Element *v10; // ebx
  void *Element; // esi
  const char *v13; // [esp+0h] [ebp-Ch]
  const char *v14; // [esp+4h] [ebp-8h]
  DirectUI::DUIXmlParser *v15; // [esp+8h] [ebp-4h] BYREF

  v6 = (void *)FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerKFM,0,1,1>(a2, a1, a4);
  v8 = v6;
  if ( (int)v6 >= 0 )
  {
    v10 = *a4;
    *a4 = 0;
    Element = (void *)DUI_CreateParserFromResource(g_hinst, 67, 1, v7, 0, &v15);
    if ( (int)Element < 0
      || (Element = (void *)DirectUI::DUIXmlParser::CreateElement(v15, L"BannerKFM", v10, 0, 0, a4),
          DirectUI::DUIXmlParser::Destroy(v15),
          (int)Element < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerkfm.cpp",
        Element,
        a3,
        v13,
        (int)v14);
      return Element;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerkfm.cpp",
      v6,
      (unsigned int)v13,
      v14,
      (int)v15);
    return v8;
  }
}
