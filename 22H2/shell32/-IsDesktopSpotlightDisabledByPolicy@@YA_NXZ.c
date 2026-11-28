/*
 * XREFs of ?IsDesktopSpotlightDisabledByPolicy@@YA_NXZ @ 0x18014A360
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180099C40 (--0CDesktopWallpaper@@QEAA@XZ.c)
 * Callees:
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1801304B4 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ @ 0x18013C3E4 (--0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?WallpaperCount@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBAIXZ @ 0x1801487F4 (-WallpaperCount@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesk.c)
 */

// Hidden C++ exception states: #wind=1
bool IsDesktopSpotlightDisabledByPolicy(void)
{
  const char *v0; // r9
  bool v1; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v4; // [rsp+30h] [rbp+8h]
  struct IUnknown v6; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(&v6);
    v1 = (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::WallpaperCount(&v6) == 2;
    v4 = v1;
    DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightDisabledByPolicy()=%d", v1);
    winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v6);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x16E,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v0);
    return v4;
  }
  return v1;
}
