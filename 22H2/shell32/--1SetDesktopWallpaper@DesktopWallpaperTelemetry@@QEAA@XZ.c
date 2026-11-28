/*
 * XREFs of ??1SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18013CB8C
 * Callers:
 *     ??4SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013D200 (--4SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F5C90 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     _CDesktopWallpaper::SetWallpaper_::_1_::dtor$0 @ 0x1804F5E8B (_CDesktopWallpaper--SetWallpaper_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18012E378 (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopWallpaperTelemetry::SetDesktopWallpaper::~SetDesktopWallpaper(
        DesktopWallpaperTelemetry::SetDesktopWallpaper *this)
{
  *(_QWORD *)this = &DesktopWallpaperTelemetry::SetDesktopWallpaper::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
