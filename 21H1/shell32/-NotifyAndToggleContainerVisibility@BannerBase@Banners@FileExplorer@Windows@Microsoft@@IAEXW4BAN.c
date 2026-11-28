/*
 * XREFs of ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x698DABA8
 * Callers:
 *     ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAEXUtagSIZE@@@Z @ 0x698D9EA5 (-EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAEXUtagSIZE@@@Z.c)
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAEXW4BannerVisibility@2345@@Z @ 0x698DAB46 (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAEXW4BannerVisibility@2.c)
 *     ?OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UAEXPAUEvent@DirectUI@@@Z @ 0x69D0BBE0 (-OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QAEJ_N@Z @ 0x698DAC56 (-SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QAEJ_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x69D0AD49 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJW4BANNER_NOTIFICATION_EVENT@.c)
 *     ??$IsSubclassOf@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YGHPAVElement@DirectUI@@@Z @ 0x69D0BAD1 (--$IsSubclassOf@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YGHPAVElement@DirectU.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility(
        int this,
        int a2,
        int a3)
{
  bool v3; // bl
  void *v5; // eax
  struct DirectUI::Element *Parent; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerContainer *v7; // esi
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  int v11; // [esp+Ch] [ebp-4h]

  v3 = a3 == 0;
  if ( a3 == 2 || (LOBYTE(v11) = 0, a3 == 3) )
    LOBYTE(v11) = 1;
  if ( *(_DWORD *)(this + 136) )
  {
    v5 = (void *)Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(a2, v11);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerbase.cpp",
        v5,
        v8,
        v9,
        v10);
    if ( a3 != 3 )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)this);
      v7 = Parent;
      if ( Parent )
      {
        if ( IsSubclassOf<Microsoft::Windows::FileExplorer::Banners::BannerContainer>(Parent) )
        {
          if ( *(_DWORD *)(*(_DWORD *)(this + 136) + 104) != 10 )
            Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(v7, v3);
        }
      }
    }
    *(_BYTE *)(this + 140) = v3;
  }
}
