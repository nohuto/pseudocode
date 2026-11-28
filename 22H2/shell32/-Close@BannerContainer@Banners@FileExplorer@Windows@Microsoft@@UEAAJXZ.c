/*
 * XREFs of ?Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x18059DFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x180010DE8 (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x180010F00 (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@F.c)
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z @ 0x1800112D0 (-GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::Close(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  const unsigned __int16 *BannerId; // rax
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  char v7; // dl

  BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(
               (__int64)this,
               *((_DWORD *)this + 8));
  v3 = StrToID(BannerId);
  Descendent = DirectUI::Element::FindDescendent(
                 (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 248),
                 v3);
  v5 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>((__int64)Descendent);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 208);
    if ( v6 )
      v7 = *(_BYTE *)(v6 + 304);
    else
      v7 = 0;
    if ( v7 )
      Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(v5, 2u);
  }
  return 0LL;
}
