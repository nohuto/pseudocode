/*
 * XREFs of ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAEXUtagSIZE@@@Z @ 0x698D9EA5
 * Callers:
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@7@HPAVValue@7@2@Z @ 0x698B7410 (-OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEXPAVElemen.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x698DABA8 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXW4BAN.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerBase::EnsureMinimumSpace(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        struct tagSIZE a2)
{
  int v3; // edx
  bool v4; // al
  _DWORD v5[2]; // [esp+8h] [ebp-Ch] BYREF

  (*(void (__thiscall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *, _DWORD *))(*(_DWORD *)this + 192))(
    this,
    v5);
  v3 = 0;
  v4 = a2.cx >= v5[0] && a2.cy >= v5[1];
  if ( !v4 )
    v3 = 2;
  Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility(this, v3, !v4);
}
