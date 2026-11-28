/*
 * XREFs of ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x18059D5A8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18059D680 (-CreateInstance@-$ClassInfo@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x18059DE0C (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800C4B00 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ??$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18059D4A8 (--$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAV.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int Element; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  struct DirectUI::Element *v7; // rsi
  HINSTANCE v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct DirectUI::DUIXmlParser *v11; // [rsp+58h] [rbp+20h] BYREF

  Element = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerKFM,0,1,1>(a1, a2, a3);
  if ( Element >= 0 )
  {
    v7 = *a3;
    v8 = g_hinst;
    *a3 = 0LL;
    Element = DUI_CreateParserFromResource(v8, 67, (enum DEVICE_SCALE_FACTOR)1, v5, 0LL, &v11);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v11, L"BannerKFM", v7, 0LL, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v11);
      if ( Element >= 0 )
        return 0LL;
    }
    v6 = 25LL;
  }
  else
  {
    v6 = 22LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
    (const char *)(unsigned int)Element);
  return (unsigned int)Element;
}
