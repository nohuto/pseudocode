/*
 * XREFs of ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAEXW4BannerVisibility@2345@@Z @ 0x698DAB46
 * Callers:
 *     ?OnDestroy@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UAEXXZ @ 0x698D9E90 (-OnDestroy@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UAEXXZ.c)
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x698DA530 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ.c)
 *     ?Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x69D07F90 (-Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x698DABA8 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXW4BAN.c)
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(void *this, int a2)
{
  Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility(this, 2, a2);
  return (*(int (__thiscall **)(void *))(*(_DWORD *)this + 196))(this);
}
