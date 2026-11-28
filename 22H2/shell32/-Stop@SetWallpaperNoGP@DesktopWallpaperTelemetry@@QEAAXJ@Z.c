/*
 * XREFs of ?Stop@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXJ@Z @ 0x18013FA6C
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F5C90 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F61D0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall DesktopWallpaperTelemetry::SetWallpaperNoGP::Stop(__int64 *this, int a2)
{
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    a2);
}
