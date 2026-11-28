/*
 * XREFs of ?GetWallpaperAttributes@@YA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@XZ @ 0x180149A7C
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x18014919C (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??$single_threaded_map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@winrt@@YA?AU?$IMap@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@0@XZ @ 0x180147908 (--$single_threaded_map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring.c)
 *     ?ActiveWallpaperIndex@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBAIXZ @ 0x18014832C (-ActiveWallpaperIndex@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@.c)
 *     ?WallpaperCount@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBAIXZ @ 0x1801487F4 (-WallpaperCount@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesk.c)
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x180148B60 (-GetDesktopSpotlightExtension@@YA-AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?GetSpotlightCreativesJson@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180149138 (-GetSpotlightCreativesJson@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExten.c)
 *     ?GetWallpaperAttributes@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@I@Z @ 0x180149A10 (-GetWallpaperAttributes@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtensio.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
_QWORD *__fastcall GetWallpaperAttributes(_QWORD *a1)
{
  unsigned int active; // eax
  __int64 *v4; // rax
  _QWORD *v5; // [rsp+20h] [rbp-28h] BYREF
  void (__fastcall **v6)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-20h] BYREF

  v5 = a1;
  GetDesktopSpotlightExtension(&v6);
  if ( (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::WallpaperCount(&v6) )
  {
    active = winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::ActiveWallpaperIndex(&v6);
    winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::GetWallpaperAttributes(
      (__int64 *)&v6,
      a1,
      active);
    winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v6);
  }
  else
  {
    winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v6);
    v4 = (__int64 *)winrt::single_threaded_map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::less<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>>((unsigned __int64 *)&v5);
    winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::GetSpotlightCreativesJson(
      v4,
      a1);
    winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v5);
  }
  return a1;
}
