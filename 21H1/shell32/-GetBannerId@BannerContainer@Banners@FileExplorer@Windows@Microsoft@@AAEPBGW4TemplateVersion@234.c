/*
 * XREFs of ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEPBGW4TemplateVersion@2345@@Z @ 0x698DAC38
 * Callers:
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@7@HPAVValue@7@2@Z @ 0x698B7410 (-OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEXPAVElemen.c)
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x698DA530 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ.c)
 *     ?Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x69D07F90 (-Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__stdcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(int a1)
{
  int v1; // ecx

  v1 = 0;
  if ( a1 == 1 )
    return L"BannerV1";
  if ( a1 == 2 )
    return L"BannerKFM";
  return (const unsigned __int16 *)v1;
}
