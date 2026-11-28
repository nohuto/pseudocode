/*
 * XREFs of ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x180010D00
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z @ 0x180010E20 (-EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x180010F00 (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@F.c)
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z @ 0x1800112D0 (-GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800DA878 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenedPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  __int64 v6; // rcx
  __int64 BannerId; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v10; // rax
  struct DirectUI::Value *v11; // [rsp+20h] [rbp-18h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::ExtentProp) )
  {
    v11 = 0LL;
    *(struct tagSIZE *)((char *)this + 28) = *DirectUI::Element::GetExtent(a2, &v11);
    BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v6, *((unsigned int *)this + 10));
    v8 = StrToID(BannerId);
    Descendent = DirectUI::Element::FindDescendent(
                   (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 240),
                   v8);
    v10 = (Microsoft::Windows::FileExplorer::Banners::BannerBase *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
    if ( *(_QWORD *)((char *)this + 28) && v10 )
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnsureMinimumSpace(
        v10,
        *(struct tagSIZE *)((char *)this + 28));
    if ( v11 )
      DirectUI::Value::Release(v11);
  }
}
