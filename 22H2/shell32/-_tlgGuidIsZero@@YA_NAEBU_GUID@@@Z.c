/*
 * XREFs of ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1801E8AF4
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x180064FB0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     TryToResetToRecommendedApp @ 0x1800927B0 (TryToResetToRecommendedApp.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180121194 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z @ 0x180129098 (-StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z.c)
 *     ?StartActivity@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAAXXZ @ 0x18012C818 (-StartActivity@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x180130104 (-StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ @ 0x180135794 (-StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18013F538 (-StartActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x18013F5F4 (-StartActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x18013F6A0 (-StartActivity@SetWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x18013F77C (-StartActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18013F828 (-StartActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18013F8E4 (-StartActivity@SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x180150418 (-StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall _tlgGuidIsZero(const struct _GUID *a1)
{
  bool result; // al

  result = 0;
  if ( !a1->Data1 && !*(_DWORD *)&a1->Data2 && !*(_DWORD *)a1->Data4 )
    return *(_DWORD *)&a1->Data4[4] == 0;
  return result;
}
