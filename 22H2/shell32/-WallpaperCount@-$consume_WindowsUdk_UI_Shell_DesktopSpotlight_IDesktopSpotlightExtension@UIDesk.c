/*
 * XREFs of ?WallpaperCount@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBAIXZ @ 0x1801487F4
 * Callers:
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x180148840 (-DisableDesktopSpotlight@@YAXXZ.c)
 *     ?GetWallpaperAttributes@@YA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@XZ @ 0x180149A7C (-GetWallpaperAttributes@@YA-AU-$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?IsDesktopSpotlightDisabledByPolicy@@YA_NXZ @ 0x18014A360 (-IsDesktopSpotlightDisabledByPolicy@@YA_NXZ.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x18014A3FC (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x18014A498 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x18014BEBC (-SpotlightHotspotHandler_Next@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD380 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

__int64 __fastcall winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::WallpaperCount(
        _QWORD *a1)
{
  unsigned int v1; // eax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*a1 + 48LL))(*a1, &v3);
  winrt::check_hresult(v1);
  return v3;
}
