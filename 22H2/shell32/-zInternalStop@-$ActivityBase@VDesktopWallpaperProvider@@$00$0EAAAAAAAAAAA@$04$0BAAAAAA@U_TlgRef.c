/*
 * XREFs of ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18012CE84
 * Callers:
 *     ?Stop@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAAX_N00@Z @ 0x18012C924 (-Stop@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAAX_N00@Z.c)
 *     ?StopActivity@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@MEAAXXZ @ 0x18012CBD0 (-StopActivity@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@MEAAXXZ @ 0x1801302A0 (-StopActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@MEAAXXZ @ 0x180135990 (-StopActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@MEAAXXZ @ 0x18013FA90 (-StopActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@MEAAXXZ @ 0x18013FCB0 (-StopActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetWallpaper@DesktopWallpaperTelemetry@@MEAAXXZ @ 0x18013FED0 (-StopActivity@SetWallpaper@DesktopWallpaperTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@MEAAXXZ @ 0x1801400F0 (-StopActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@MEAAXXZ @ 0x180140310 (-StopActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@MEAAXXZ @ 0x180140530 (-StopActivity@SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180074A14 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockExclusive@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18012C3D0 (-LockExclusive@-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0.c)
 */

void __fastcall wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &v2);
  **(_DWORD **)(a1 + 48) = 2;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v2);
}
