/*
 * XREFs of ??0BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x180067E28
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__ @ 0x180002EA0 (_dynamic_initializer_for__Microsoft--Windows--FileExplorer--Banners--BannerDataModel--s_bannerSe.c)
 * Callees:
 *     <none>
 */

int *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerSettings(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  int *result; // rax

  Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings = 14400;
  stru_180701618.Ptr = 0LL;
  dword_1807015E4 = 604800;
  result = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings;
  byte_1807015E8 = 0;
  *(_OWORD *)&xmmword_1807015F0 = 0LL;
  xmmword_180701600 = 0LL;
  byte_180701610 = 1;
  return result;
}
