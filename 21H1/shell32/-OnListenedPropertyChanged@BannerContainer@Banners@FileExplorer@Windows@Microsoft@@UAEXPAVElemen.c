/*
 * XREFs of ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@7@HPAVValue@7@2@Z @ 0x698B7410
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAEXUtagSIZE@@@Z @ 0x698D9EA5 (-EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAEXUtagSIZE@@@Z.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YGPAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@@Z @ 0x698DABE2 (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YGPAVBannerBase@Banners@Fi.c)
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEPBGW4TemplateVersion@2345@@Z @ 0x698DAC38 (-GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEPBGW4TemplateVersion@234.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenedPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct DirectUI::PropertyInfo *v7; // eax
  struct tagSIZE *Extent; // eax
  int BannerId; // eax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v12; // eax
  int v13; // [esp-4h] [ebp-28h]
  int v14; // [esp+0h] [ebp-24h]
  const struct DirectUI::PropertyInfo *v15; // [esp+4h] [ebp-20h]
  struct DirectUI::Value *v16; // [esp+10h] [ebp-14h] BYREF
  int v17; // [esp+20h] [ebp-4h]

  v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ExtentProp();
  if ( DirectUI::PropNotify::IsEqual(v7, v14, v15) )
  {
    v16 = 0;
    v17 = 0;
    Extent = (struct tagSIZE *)DirectUI::Element::GetExtent(a2, &v16);
    v13 = *((_DWORD *)this + 8);
    *(struct tagSIZE *)((char *)this + 20) = *Extent;
    BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v13);
    v10 = StrToID(BannerId);
    Descendent = DirectUI::Element::FindDescendent(
                   (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 152),
                   v10);
    v12 = (Microsoft::Windows::FileExplorer::Banners::BannerBase *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
    if ( *((_DWORD *)this + 5) || *((_DWORD *)this + 6) )
    {
      if ( v12 )
        Microsoft::Windows::FileExplorer::Banners::BannerBase::EnsureMinimumSpace(
          v12,
          *(struct tagSIZE *)((char *)this + 20));
    }
    v17 = 1;
    if ( v16 )
      DirectUI::Value::Release(v16);
  }
}
