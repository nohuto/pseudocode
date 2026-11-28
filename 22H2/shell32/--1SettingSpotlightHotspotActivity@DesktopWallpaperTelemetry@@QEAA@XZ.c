/*
 * XREFs of ??1SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18013CC5C
 * Callers:
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z @ 0x180142CB4 (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z.c)
 *     _CDesktopWallpaper::_SetSpotlightHotspot_::_1_::dtor$0 @ 0x1801439A3 (_CDesktopWallpaper--_SetSpotlightHotspot_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18012E378 (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::~SettingSpotlightHotspotActivity(
        DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity *this)
{
  *(_QWORD *)this = &DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
