/*
 * XREFs of _dynamic_initializer_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__ @ 0x698A49F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x69961017 (--0BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int __thiscall dynamic_initializer_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerSettings(this);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__);
}
