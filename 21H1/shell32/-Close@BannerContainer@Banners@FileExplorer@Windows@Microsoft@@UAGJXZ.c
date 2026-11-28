/*
 * XREFs of ?Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x69D07F90
 * Callers:
 *     <none>
 * Callees:
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAEXW4BannerVisibility@2345@@Z @ 0x698DAB46 (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAEXW4BannerVisibility@2.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YGPAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@@Z @ 0x698DABE2 (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YGPAVBannerBase@Banners@Fi.c)
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEPBGW4TemplateVersion@2345@@Z @ 0x698DAC38 (-GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEPBGW4TemplateVersion@234.c)
 */

int __stdcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::Close(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  const unsigned __int16 *BannerId; // eax
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // eax
  _DWORD *v4; // eax
  int v5; // ecx
  char v6; // cl

  BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(*((_DWORD *)this + 7));
  v2 = StrToID(BannerId);
  Descendent = DirectUI::Element::FindDescendent(
                 (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 156),
                 v2);
  v4 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
  if ( v4 )
  {
    v5 = v4[34];
    if ( v5 )
      v6 = *(_BYTE *)(v5 + 164);
    else
      v6 = 0;
    if ( v6 )
      Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(v4, 2);
  }
  return 0;
}
