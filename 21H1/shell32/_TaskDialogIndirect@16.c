/*
 * XREFs of _TaskDialogIndirect@16 @ 0x69CEE8D7
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z @ 0x69A69767 (-HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z.c)
 *     _SHFormatDrive@16 @ 0x69A6CC00 (_SHFormatDrive@16.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AAEJPAVCMountPoint@@PAH@Z @ 0x69ACF07D (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AAEJPAVCMountPoint@@PAH@Z.c)
 *     ?ShowAdminInfoTaskDialog@@YGJPAUHWND__@@PBG1@Z @ 0x69AD61D3 (-ShowAdminInfoTaskDialog@@YGJPAUHWND__@@PBG1@Z.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QAEJAA_N@Z @ 0x69B33155 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QAEJAA_N@Z.c)
 *     ?_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B40FC0 (-_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 *     ?_RemoveProperties@CSummaryPage@@AAEJXZ @ 0x69B41541 (-_RemoveProperties@CSummaryPage@@AAEJXZ.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UAGJPAUHWND__@@H@Z @ 0x69B47FE0 (-Show@CCDBurnGlobalSettingsDialog@@UAGJPAUHWND__@@H@Z.c)
 *     ?ShowSecurityZoneDialog@CSecurityZoneChecker@@UAGJKKPBGPAUHWND__@@PAUIUnknown@@PAH@Z @ 0x69B548D0 (-ShowSecurityZoneDialog@CSecurityZoneChecker@@UAGJKKPBGPAUHWND__@@PAUIUnknown@@PAH@Z.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AAEJXZ @ 0x69B58F13 (-_ShowElevationDialog@CMtPtLocal@@AAEJXZ.c)
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AAEJPAUHWND__@@@Z @ 0x69B80D13 (-_ShowElevationDialog@CFilePropSheetPage@@AAEJPAUHWND__@@@Z.c)
 *     ?_ShowShutdownError@CProgressDialogUI@@AAEJXZ @ 0x69BC391A (-_ShowShutdownError@CProgressDialogUI@@AAEJXZ.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8C0D (-ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAU.c)
 *     ?Show@CHardwareFailureDialog@@QAEHPAUHWND__@@I@Z @ 0x69BFE671 (-Show@CHardwareFailureDialog@@QAEHPAUHWND__@@I@Z.c)
 *     ?_Show@CInsertDiscDialog@@AAEHPAUHWND__@@@Z @ 0x69BFF83F (-_Show@CInsertDiscDialog@@AAEHPAUHWND__@@@Z.c)
 *     ?Run@CCscWorkOfflineTaskDialog@@QAEJXZ @ 0x69C0F5E2 (-Run@CCscWorkOfflineTaskDialog@@QAEJXZ.c)
 *     ?Run@CCscWorkOnlineErrorTaskDialog@@QAEJXZ @ 0x69C0F600 (-Run@CCscWorkOnlineErrorTaskDialog@@QAEJXZ.c)
 *     ?_ShowElevationDialog@@YGJPAUHWND__@@@Z @ 0x69C4A6AD (-_ShowElevationDialog@@YGJPAUHWND__@@@Z.c)
 *     ?Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z @ 0x69C5ACEE (-Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AAEJJ@Z @ 0x69C9C2F1 (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AAEJJ@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z @ 0x69C9C3B4 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z.c)
 *     _ShowUnindexableLocationDialog@16 @ 0x69CA5EE9 (_ShowUnindexableLocationDialog@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

HRESULT __stdcall TaskDialogIndirect(
        const TASKDIALOGCONFIG *pTaskConfig,
        int *pnButton,
        int *pnRadioButton,
        BOOL *pfVerificationFlagChecked)
{
  int (__thiscall *v4)(_DWORD, const TASKDIALOGCONFIG *, int *, int *, BOOL *); // esi

  v4 = (int (__thiscall *)(_DWORD, const TASKDIALOGCONFIG *, int *, int *, BOOL *))dword_69D433F8;
  if ( dword_69D433F8 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D433F8, "TaskDialogIndirect");
    v4 = (int (__thiscall *)(_DWORD, const TASKDIALOGCONFIG *, int *, int *, BOOL *))dword_69D433F8;
  }
  if ( v4 )
    return v4(v4, pTaskConfig, pnButton, pnRadioButton, pfVerificationFlagChecked);
  else
    return -2147467259;
}
