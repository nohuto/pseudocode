/*
 * XREFs of ??1SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18013CC04
 * Callers:
 *     ??4SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013D308 (--4SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F61D0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     _CDesktopWallpaper::SetWallpaperNoGP_::_1_::dtor$0 @ 0x1804F63AE (_CDesktopWallpaper--SetWallpaperNoGP_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18012E378 (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopWallpaperTelemetry::SetWallpaperNoGP::~SetWallpaperNoGP(
        DesktopWallpaperTelemetry::SetWallpaperNoGP *this)
{
  *(_QWORD *)this = &DesktopWallpaperTelemetry::SetWallpaperNoGP::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
