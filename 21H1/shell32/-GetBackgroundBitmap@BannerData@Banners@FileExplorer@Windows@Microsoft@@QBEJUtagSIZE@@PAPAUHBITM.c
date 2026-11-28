/*
 * XREFs of ?GetBackgroundBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QBEJUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69D09A24
 * Callers:
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ @ 0x69D07435 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ.c)
 * Callees:
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@ABEJPAUHBITMAP__@@UtagSIZE@@PAPAU6@@Z @ 0x69D09E21 (-GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@ABEJPAUHBITMAP__@@UtagSIZE@.c)
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerData::GetBackgroundBitmap(
        HBITMAP *this,
        struct tagSIZE a2,
        HBITMAP *a3)
{
  *(_DWORD *)a2.cx = 0;
  if ( this[24] )
    return Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(
             (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
             this[24],
             a2,
             a3);
  else
    return -2147023728;
}
