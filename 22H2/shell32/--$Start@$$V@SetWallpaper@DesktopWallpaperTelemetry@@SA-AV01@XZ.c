/*
 * XREFs of ??$Start@$$V@SetWallpaper@DesktopWallpaperTelemetry@@SA?AV01@XZ @ 0x18013AA48
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804F5EA0 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18013BF1C (--0-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param_ea_18013BF1C.c)
 *     ?StartActivity@SetWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x18013F6A0 (-StartActivity@SetWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 */

DesktopWallpaperTelemetry::SetWallpaper *__fastcall DesktopWallpaperTelemetry::SetWallpaper::Start<>(
        DesktopWallpaperTelemetry::SetWallpaper *this)
{
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &DesktopWallpaperTelemetry::SetWallpaper::`vftable';
  DesktopWallpaperTelemetry::SetWallpaper::StartActivity(this);
  return this;
}
