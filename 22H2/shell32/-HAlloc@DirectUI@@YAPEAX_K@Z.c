/*
 * XREFs of ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800BDB9C
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180086820 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800870E8 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1800963B0 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x180096670 (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x1800C1404 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800F03C0 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?SyncText@HWNDFloat@@IEAAXXZ @ 0x180100A48 (-SyncText@HWNDFloat@@IEAAXXZ.c)
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x180268550 (-OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802DECD0 (-LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1802E4CE8 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x1802F3AA4 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 *     ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802FA0F0 (-TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180304DA0 (-TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18038BC98 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180399588 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x1804C1748 (-CHeapBuffer_Reserve@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElem.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1804C18F4 (-SwitchToHeap@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Dir.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1804D2228 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     IsPersonalizationFeatureAvailable @ 0x1804F8570 (IsPersonalizationFeatureAvailable.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18058E1C4 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall DirectUI::HAlloc(DirectUI *this)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, (SIZE_T)this);
}
