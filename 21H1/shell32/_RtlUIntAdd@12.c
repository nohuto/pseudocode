/*
 * XREFs of _RtlUIntAdd@12 @ 0x69933829
 * Callers:
 *     ?IsPersonalizationFeatureAvailable@@YG_NXZ @ 0x698A89A9 (-IsPersonalizationFeatureAvailable@@YG_NXZ.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z @ 0x69932E30 (-s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CGXPAGI@Z @ 0x69933647 (-s_GetEvaluationString@CDesktopWatermark@@CGXPAGI@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SGJXZ @ 0x6995E746 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SGJXZ.c)
 *     ?IsHomeGroupAvailable@@YG_NW4HomegroupClient@@@Z @ 0x69960EC4 (-IsHomeGroupAvailable@@YG_NW4HomegroupClient@@@Z.c)
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AAEHXZ @ 0x6998B49C (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AAEHXZ.c)
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UAGJW4TRYHARDERFACTORYFLAGS@@HABU_GUID@@PAPAX@Z @ 0x69A87240 (-OnGetTryHarderItems@CTryHarderFactory@@UAGJW4TRYHARDERFACTORYFLAGS@@HABU_GUID@@PAPAX@Z.c)
 *     ?LicenseDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AE3B70 (-LicenseDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_InitAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8E5E (-_InitAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CGJPBGPA_N@Z @ 0x69AF87E2 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CGJPBGPA_N@Z.c)
 *     ?TaskCondEval_IsMuiEnabled@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFD0F0 (-TaskCondEval_IsMuiEnabled@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B053A0 (-TaskCondEval_IsPresentationSettingsEnabled@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QAEJXZ @ 0x69B6B780 (-InitCommonPrsht@CFilePropSheetPage@@QAEJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B764C0 (-_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CGJPAKPBG@Z @ 0x69C6725A (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CGJPAKPBG@Z.c)
 *     IsPersonalizationFeatureAvailable @ 0x69C82D5A (IsPersonalizationFeatureAvailable.c)
 *     ?GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x69CFC7E0 (-GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall RtlUIntAdd(unsigned int a1, int a2, int *a3)
{
  unsigned int v3; // eax
  int v4; // edx
  unsigned int result; // eax

  v3 = a1 + a2;
  if ( a1 + a2 < a1 )
    v4 = -1;
  else
    v4 = a1 + a2;
  result = v3 < a1 ? 0xC0000095 : 0;
  *a3 = v4;
  return result;
}
