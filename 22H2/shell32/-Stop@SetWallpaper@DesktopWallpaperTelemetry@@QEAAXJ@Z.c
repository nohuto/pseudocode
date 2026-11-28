/*
 * XREFs of ?Stop@SetWallpaper@DesktopWallpaperTelemetry@@QEAAXJ@Z @ 0x18013FA78
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804F5EA0 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall DesktopWallpaperTelemetry::SetWallpaper::Stop(__int64 this, int a2)
{
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(this, a2);
}
