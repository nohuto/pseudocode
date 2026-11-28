/*
 * XREFs of ___report_rangecheckfailure @ 0x6997BF4B
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     ?_EnumerateBrowserApps@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x698FE2BA (-_EnumerateBrowserApps@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     _SheChangeDirExW@4 @ 0x69A1AF30 (_SheChangeDirExW@4.c)
 *     _StrTokEx @ 0x69A1CF54 (_StrTokEx.c)
 *     ?_CleanUp@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@H@Z @ 0x69A2CEAD (-_CleanUp@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CGJPBG@Z @ 0x69A33061 (-_SetCurrentStashFolderOnDrive@CCDBurn@@CGJPBG@Z.c)
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AAEJPAU_TASKDIALOGCONFIG@@@Z @ 0x69A6836C (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AAEJPAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z @ 0x69A68C76 (-FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z @ 0x69A69B4B (-InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z.c)
 *     _SHChkDskDriveEx@8 @ 0x69A6C9A0 (_SHChkDskDriveEx@8.c)
 *     ?_InitActCtxForCplModule@@YGPAXPBG@Z @ 0x69A7F4C9 (-_InitActCtxForCplModule@@YGPAXPBG@Z.c)
 *     ?DriveAttribsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADA9F0 (-DriveAttribsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_DeleteRecycleBinDirectory@@YGJPBG0@Z @ 0x69AE029D (-_DeleteRecycleBinDirectory@@YGJPBG0@Z.c)
 *     ?Refresh@CPinnedPeopleList@@UAGJXZ @ 0x69B37AB0 (-Refresh@CPinnedPeopleList@@UAGJXZ.c)
 *     ?StringFromHgidWithoutBraces@@YGJABU_GUID@@PAPAG@Z @ 0x69B8D520 (-StringFromHgidWithoutBraces@@YGJABU_GUID@@PAPAG@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UAGJPBGPAUIFileOperation@@@Z @ 0x69B98A60 (-PurgeItems@CRecycleBinManager@@UAGJPBGPAUIFileOperation@@@Z.c)
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AAEJPAPAGPAI1PAPAUITfRange@@@Z @ 0x69BDD3D5 (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AAEJPAPAGPAI1PAPAUITfRange@@@Z.c)
 *     ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AAEJPAUITfRange@@KPAPAG@Z @ 0x69BDD5E0 (-_GetQueryFromRange@CLinguisticAlternativeGenerator@@AAEJPAUITfRange@@KPAPAG@Z.c)
 *     ?DDE_DeleteGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E310 (-DDE_DeleteGroup@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z @ 0x69CCBAC2 (-_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z.c)
 *     ?get_accKeyboardShortcut@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDE2B0 (-get_accKeyboardShortcut@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z.c)
 * Callees:
 *     ___report_securityfailure @ 0x6997BF5C (___report_securityfailure.c)
 */

void __noreturn __report_rangecheckfailure()
{
  __report_securityfailure(8);
}
