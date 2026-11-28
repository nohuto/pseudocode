/*
 * XREFs of ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QAEJ_N@Z @ 0x698DAC56
 * Callers:
 *     ?Create@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV67@@Z @ 0x698DA33C (-Create@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@SGJPAVElement@DirectUI@@PAKPAPAV.c)
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x698DA530 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ.c)
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x698DABA8 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXW4BAN.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        bool a2)
{
  return DirectUI::Element::SetLayoutPos(this, 4 * a2 - 3);
}
