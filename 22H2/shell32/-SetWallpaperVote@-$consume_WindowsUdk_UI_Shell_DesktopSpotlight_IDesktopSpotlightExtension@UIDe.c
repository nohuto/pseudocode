/*
 * XREFs of ?SetWallpaperVote@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBAXIAEBW4DesktopWallpaperVote@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z @ 0x18014BB70
 * Callers:
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ @ 0x18014BD34 (-SpotlightHotspotHandler_Dislike@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Like@@YAJXZ @ 0x18014BDF8 (-SpotlightHotspotHandler_Like@@YAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::SetWallpaperVote(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3)
{
  unsigned int v3; // eax

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*a1 + 96LL))(*a1, a2, *a3);
  return winrt::check_hresult(v3);
}
