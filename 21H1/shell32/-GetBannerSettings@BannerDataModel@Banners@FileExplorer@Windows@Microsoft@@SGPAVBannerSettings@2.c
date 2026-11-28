/*
 * XREFs of ?GetBannerSettings@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGPAVBannerSettings@2345@XZ @ 0x69D07FEB
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x698DA530 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ.c)
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x69D0B8A0 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVE.c)
 * Callees:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJXZ @ 0x69908B8E (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJXZ.c)
 */

struct Microsoft::Windows::FileExplorer::Banners::BannerSettings *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerSettings(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(this);
  return (struct Microsoft::Windows::FileExplorer::Banners::BannerSettings *)&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings;
}
