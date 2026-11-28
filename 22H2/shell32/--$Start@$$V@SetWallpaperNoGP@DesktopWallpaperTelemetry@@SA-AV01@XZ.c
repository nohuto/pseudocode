/*
 * XREFs of ??$Start@$$V@SetWallpaperNoGP@DesktopWallpaperTelemetry@@SA?AV01@XZ @ 0x18013AA78
 * Callers:
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F61D0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18012DB20 (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x18013F77C (-StartActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 */

DesktopWallpaperTelemetry::SetWallpaperNoGP *__fastcall DesktopWallpaperTelemetry::SetWallpaperNoGP::Start<>(
        DesktopWallpaperTelemetry::SetWallpaperNoGP *this)
{
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"SetWallpaperNoGP");
  *(_QWORD *)this = &DesktopWallpaperTelemetry::SetWallpaperNoGP::`vftable';
  DesktopWallpaperTelemetry::SetWallpaperNoGP::StartActivity(this);
  return this;
}
