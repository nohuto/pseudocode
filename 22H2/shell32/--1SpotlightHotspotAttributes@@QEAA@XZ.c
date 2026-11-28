/*
 * XREFs of ??1SpotlightHotspotAttributes@@QEAA@XZ @ 0x18013CC88
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180141C70 (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 *     _CDesktopWallpaper::_RefreshCDMSpotlightHotspot_::_1_::dtor$2 @ 0x180141EA4 (_CDesktopWallpaper--_RefreshCDMSpotlightHotspot_--_1_--dtor$2.c)
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x18014919C (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 *     _GetSpotlightHotspotAttributes_::_1_::dtor$9 @ 0x1801498AA (_GetSpotlightHotspotAttributes_--_1_--dtor$9.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801DD39C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall SpotlightHotspotAttributes::~SpotlightHotspotAttributes(SpotlightHotspotAttributes *this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((char *)this + 64);
  winrt::handle_type<winrt::impl::hstring_traits>::close((char *)this + 56);
  winrt::handle_type<winrt::impl::hstring_traits>::close((char *)this + 48);
  winrt::handle_type<winrt::impl::hstring_traits>::close((char *)this + 40);
  winrt::handle_type<winrt::impl::hstring_traits>::close((char *)this + 32);
  winrt::handle_type<winrt::impl::hstring_traits>::close((char *)this + 24);
  winrt::handle_type<winrt::impl::hstring_traits>::close((char *)this + 16);
  winrt::handle_type<winrt::impl::hstring_traits>::close((char *)this + 8);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this);
}
