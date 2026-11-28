/*
 * XREFs of ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18012DB20
 * Callers:
 *     _lambda_05daa4b7f4b15bc326df9013fc277cfe_::operator() @ 0x18012DF04 (_lambda_05daa4b7f4b15bc326df9013fc277cfe_--operator().c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18012E420 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 *     ??$Start@$$V@SetDesktopWallpaper@DesktopWallpaperTelemetry@@SA?AV01@XZ @ 0x18013AA10 (--$Start@$$V@SetDesktopWallpaper@DesktopWallpaperTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@SetWallpaperNoGP@DesktopWallpaperTelemetry@@SA?AV01@XZ @ 0x18013AA78 (--$Start@$$V@SetWallpaperNoGP@DesktopWallpaperTelemetry@@SA-AV01@XZ.c)
 *     ??0SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18013C35C (--0SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??0SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18013C3B4 (--0SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18013F170 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180141C70 (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z @ 0x180142CB4 (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800754D0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_DWORD *)a1 + 14) = 0;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_DWORD *)a1 + 33) = 0;
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_BYTE *)a1 + 60) = 0;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 32) = 1;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  *((_QWORD *)a1 + 38) = 0LL;
  return a1;
}
