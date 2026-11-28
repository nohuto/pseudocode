/*
 * XREFs of ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEJW4TemplateVersion@2345@@Z @ 0x69D07E3C
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x698DA530 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@ABQAVElement@DirectUI@@PAPAV78@@Z @ 0x698DA18F (-_AddUpdateItem@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAV.c)
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV67@@Z @ 0x698DB6D7 (-Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV67@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x698F8ACB (-s_LookupEntry@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A6255 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@details@wil@@QAEX_NW.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV67@@Z @ 0x69D0784C (-Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV67@@Z.c)
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(DirectUI::Element *this, int a2)
{
  int v3; // ecx
  int v4; // ebx
  int v5; // eax
  void *v6; // eax
  int updated; // esi
  void *v9; // ecx
  int v10; // ecx
  unsigned int *v11; // [esp+0h] [ebp-2Ch]
  unsigned int v12; // [esp+0h] [ebp-2Ch]
  struct DirectUI::Element **v13; // [esp+4h] [ebp-28h]
  const char *v14; // [esp+4h] [ebp-28h]
  int v15; // [esp+8h] [ebp-24h]
  char v16; // [esp+14h] [ebp-18h]
  struct DirectUI::Element *v17[4]; // [esp+18h] [ebp-14h] BYREF
  int v18; // [esp+28h] [ebp-4h]

  v17[0] = 0;
  v3 = *((_DWORD *)this + 50);
  v4 = a2;
  if ( !v3
    || (v5 = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v3,
               *((_DWORD *)this + 48),
               &a2),
        *(_DWORD *)v5 != 1) )
  {
    v16 = 1;
    v18 = 0;
    if ( v4 == 1 )
    {
      updated = (int)Microsoft::Windows::FileExplorer::Banners::BannerV1::Create(1u, v17, v11, v13);
      if ( updated < 0 )
        goto LABEL_16;
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersKFMTemplate>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BannersKFMTemplate>::GetImpl'::`2'::impl,
        1u,
        v3,
        v3);
      if ( v4 != 2 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs(v9);
        updated = -2147023728;
LABEL_17:
        v18 = -1;
        if ( v16 )
        {
          if ( v17[0] )
            DirectUI::Element::Destroy(v17[0], 1);
        }
        return updated;
      }
      updated = (int)Microsoft::Windows::FileExplorer::Banners::BannerKFM::Create(0, 0, 2u, v17, v11, v13);
      if ( updated < 0 )
      {
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannercontainer.cpp",
          (void *)updated,
          v12,
          v14,
          v15);
        goto LABEL_17;
      }
    }
    updated = DirectUI::Element::Add(this, v17[0]);
    if ( updated >= 0 )
    {
      v16 = 0;
      updated = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  (int)this + 188,
                  v10,
                  &a2,
                  (int *)v17,
                  v10);
      if ( updated >= 0 )
        goto LABEL_20;
    }
    goto LABEL_16;
  }
  v6 = (void *)DirectUI::Element::Add(this, *(struct DirectUI::Element **)(v5 + 8));
  updated = (int)v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannercontainer.cpp",
      v6,
      (unsigned int)v11,
      (const char *)v13,
      v15);
    return updated;
  }
LABEL_20:
  *((_DWORD *)this + 46) = v4;
  return 0;
}
