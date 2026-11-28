/*
 * XREFs of ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV67@@Z @ 0x698DB6D7
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner1@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698DA20A (--$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1-g_szBa.c)
 *     ?CreateInstance@?$ClassInfo@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69D06920 (-CreateInstance@-$ClassInfo@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEJW4TemplateVersion@2345@@Z @ 0x69D07E3C (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEJW4TemplateVersion@2345@@Z.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698DB876 (--$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YGJPAVEl.c)
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__userpurge Microsoft::Windows::FileExplorer::Banners::BannerV1::Create@<eax>(
        unsigned int a1@<ebx>,
        struct DirectUI::Element **a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  void *v4; // eax
  int v5; // ecx
  void *v6; // esi
  struct DirectUI::Element *v7; // ebx
  void *Element; // esi
  const char *v11; // [esp+0h] [ebp-Ch]
  const char *v12; // [esp+4h] [ebp-8h]
  DirectUI::DUIXmlParser *v13; // [esp+8h] [ebp-4h] BYREF

  v4 = (void *)FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,0,1,1>(a2);
  v6 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerv1.cpp",
      v4,
      (unsigned int)v11,
      v12,
      (int)v13);
    return v6;
  }
  else
  {
    v7 = *a2;
    *a2 = 0;
    Element = (void *)DUI_CreateParserFromResource(g_hinst, 67, 1, v5, 0, &v13);
    if ( (int)Element < 0
      || (Element = (void *)DirectUI::DUIXmlParser::CreateElement(v13, L"BannerV1", v7, 0, 0, a2),
          DirectUI::DUIXmlParser::Destroy(v13),
          (int)Element < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerv1.cpp",
        Element,
        a1,
        v11,
        (int)v12);
      return Element;
    }
    else
    {
      return 0;
    }
  }
}
