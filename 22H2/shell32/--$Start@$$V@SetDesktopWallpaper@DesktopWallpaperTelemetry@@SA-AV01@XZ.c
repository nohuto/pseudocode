/*
 * XREFs of ??$Start@$$V@SetDesktopWallpaper@DesktopWallpaperTelemetry@@SA?AV01@XZ @ 0x18013AA10
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F5C90 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18012DB20 (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x18013F5F4 (-StartActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 */

DesktopWallpaperTelemetry::SetDesktopWallpaper *__fastcall DesktopWallpaperTelemetry::SetDesktopWallpaper::Start<>(
        DesktopWallpaperTelemetry::SetDesktopWallpaper *this)
{
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"SetDesktopWallpaper");
  *(_QWORD *)this = &DesktopWallpaperTelemetry::SetDesktopWallpaper::`vftable';
  DesktopWallpaperTelemetry::SetDesktopWallpaper::StartActivity(this);
  return this;
}
