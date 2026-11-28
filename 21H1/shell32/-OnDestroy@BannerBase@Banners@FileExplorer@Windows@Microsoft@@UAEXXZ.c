/*
 * XREFs of ?OnDestroy@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UAEXXZ @ 0x698D9E90
 * Callers:
 *     <none>
 * Callees:
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAEXW4BannerVisibility@2345@@Z @ 0x698DAB46 (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAEXW4BannerVisibility@2.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerBase::OnDestroy(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this)
{
  Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(3);
  DirectUI::Element::OnDestroy(this);
}
