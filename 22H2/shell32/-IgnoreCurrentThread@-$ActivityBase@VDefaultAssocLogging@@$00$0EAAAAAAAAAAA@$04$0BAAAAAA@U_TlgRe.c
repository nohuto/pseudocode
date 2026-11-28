/*
 * XREFs of ?IgnoreCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18012F340
 * Callers:
 *     ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x1801291A4 (-Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 *     ?StopActivity@SetAppAsDefault@DefaultAssocTelemetry@@MEAAXXZ @ 0x180129470 (-StopActivity@SetAppAsDefault@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801301C0 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?StopActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@MEAAXXZ @ 0x1801302A0 (-StopActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@MEAAXXZ @ 0x18013FA90 (-StopActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@MEAAXXZ @ 0x18013FCB0 (-StopActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@MEAAXXZ @ 0x1801400F0 (-StopActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@MEAAXXZ @ 0x180140310 (-StopActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@MEAAXXZ @ 0x180140530 (-StopActivity@SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@MEAAXXZ.c)
 *     ?Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG@Z @ 0x1801504C4 (-Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG@Z.c)
 *     ?StopActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x180150740 (-StopActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
        __int64 a1)
{
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
