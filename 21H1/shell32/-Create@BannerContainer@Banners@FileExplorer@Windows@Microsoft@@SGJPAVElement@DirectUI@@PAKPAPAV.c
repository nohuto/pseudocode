/*
 * XREFs of ?Create@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV67@@Z @ 0x698DA33C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V?$StandardCreator@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698FA150 (-CreateInstance@-$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModu.c)
 * Callees:
 *     ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QAEJ_N@Z @ 0x698DAC56 (-SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QAEJ_N@Z.c)
 *     ??$FrameModule_CreateImpl@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698DB44E (--$FrameModule_CreateImpl@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@Y.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__userpurge Microsoft::Windows::FileExplorer::Banners::BannerContainer::Create@<eax>(
        unsigned int a1@<edi>,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  void *v4; // eax
  void *v5; // esi
  Microsoft::Windows::FileExplorer::Banners::BannerContainer *v6; // esi
  void *v7; // eax
  void *v8; // edi
  const char *v11; // [esp+0h] [ebp-14h]
  const char *v12; // [esp+4h] [ebp-10h]
  Microsoft::Windows::FileExplorer::Banners::BannerContainer *v13; // [esp+8h] [ebp-Ch] BYREF
  struct DirectUI::Layout *v14; // [esp+Ch] [ebp-8h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = (void *)FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerContainer,0,1,1>(&v13);
  v5 = v4;
  if ( (int)v4 < 0 || (v4 = (void *)DirectUI::BorderLayout::Create(&v14), v5 = v4, (int)v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannercontainer.cpp",
      v4,
      (unsigned int)v11,
      v12,
      (int)v13);
    return v5;
  }
  else
  {
    v6 = v13;
    v7 = (void *)DirectUI::Element::SetLayout(v13, v14);
    v8 = v7;
    if ( (int)v7 < 0
      || (v7 = (void *)Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(v6, 1),
          v8 = v7,
          (int)v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannercontainer.cpp",
        v7,
        a1,
        v11,
        (int)v12);
      return v8;
    }
    else
    {
      *(_DWORD *)a2 = v6;
      return 0;
    }
  }
}
