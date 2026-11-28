/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180046FFC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18005C960 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005D760 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005DDCC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180096080 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180099C40 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800D22C4 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     _lambda_9466ed078e3d93f77866b6c19bde2f95_::operator() @ 0x180132A9C (_lambda_9466ed078e3d93f77866b6c19bde2f95_--operator().c)
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18013F170 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180142064 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 *     ?CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ @ 0x18014FBD4 (-CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ?PlaceSpotlightIconAtBottomRightPosition@IconLayoutEngine@@AEAAJXZ @ 0x1801502A8 (-PlaceSpotlightIconAtBottomRightPosition@IconLayoutEngine@@AEAAJXZ.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x180452B94 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x180452FB4 (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804F5180 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F5C90 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804F5EA0 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F61D0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804F7250 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1804F7BF0 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x1804F7E28 (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012E974 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@detai.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012FCF0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(a1, v4 & 1, 3u);
  return v2;
}
