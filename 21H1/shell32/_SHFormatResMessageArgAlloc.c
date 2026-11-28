/*
 * XREFs of _SHFormatResMessageArgAlloc @ 0x698C3157
 * Callers:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AAEJIIABUtagPROPVARIANT@@PAU2@@Z @ 0x698C3012 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AAEJIIABUtagPROPVARIANT@@PAU2@@Z.c)
 *     ?OnGetToolTip@CScopeDialog@@UAGJPAUIShellItem@@PAGH@Z @ 0x69A559D0 (-OnGetToolTip@CScopeDialog@@UAGJPAUIShellItem@@PAGH@Z.c)
 *     ?InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z @ 0x69A69B4B (-InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AAEJPAVCMountPoint@@PAH@Z @ 0x69ACF07D (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AAEJPAVCMountPoint@@PAH@Z.c)
 *     ?_SetTileAccName@OperationTileElement@@AAEJPBG0@Z @ 0x69B2AB4D (-_SetTileAccName@OperationTileElement@@AAEJPBG0@Z.c)
 *     ?_UpdateSummary@COperationStatusTile@@AAEJPBG@Z @ 0x69B2BFED (-_UpdateSummary@COperationStatusTile@@AAEJPBG@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z @ 0x69B2C115 (-_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z.c)
 *     ?GetActionAndProvider@CAutoplayHandler@@UAGJPAPAG@Z @ 0x69B4E290 (-GetActionAndProvider@CAutoplayHandler@@UAGJPAPAG@Z.c)
 *     ?GetDescription@CAutoplayContentHandler@@UAGJPAPAG@Z @ 0x69B4E730 (-GetDescription@CAutoplayContentHandler@@UAGJPAPAG@Z.c)
 *     ?GetLabel@CAutoplayContentHandler@@UAGJPAPAG@Z @ 0x69B4EEE0 (-GetLabel@CAutoplayContentHandler@@UAGJPAPAG@Z.c)
 *     ?GetTooltip@CAutoplayContentHandler@@UAGJPAPAG@Z @ 0x69B4F1D0 (-GetTooltip@CAutoplayContentHandler@@UAGJPAPAG@Z.c)
 *     ?_InitAutorunAction@CAutoplayHandler@@AAEJPAVCMtPtLocal@@PBG@Z @ 0x69B52C85 (-_InitAutorunAction@CAutoplayHandler@@AAEJPAVCMtPtLocal@@PBG@Z.c)
 *     ?_InitAutorunProvider@CAutoplayHandler@@AAEJPBG@Z @ 0x69B52E22 (-_InitAutorunProvider@CAutoplayHandler@@AAEJPBG@Z.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 *     ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AAEJPAPAG_N@Z @ 0x69BD6042 (-_SetAppUsageFromInfo@CConfirmationInterrupt@@AAEJPAPAG_N@Z.c)
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AAEJPAUHWND__@@H@Z @ 0x69BD6698 (-_SetupForInUseByApp@CTransferConfirmation@@AAEJPAUHWND__@@H@Z.c)
 *     ?AppendTag@CItemTile@@QAEJPBGI@Z @ 0x69BF7F81 (-AppendTag@CItemTile@@QAEJPBGI@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8C0D (-ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAU.c)
 *     ?_InitMainUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF99D8 (-_InitMainUI@CConflictResolutionDlg@@AAEJXZ.c)
 *     ?_InitPath@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x69BF9C18 (-_InitPath@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_SetElement@@YGJPAVElement@DirectUI@@PBGI@Z @ 0x69BFA07E (-_SetElement@@YGJPAVElement@DirectUI@@PBGI@Z.c)
 *     ?_SetWindowCaption@@YGJPAUHWND__@@I@Z @ 0x69BFA0DB (-_SetWindowCaption@@YGJPAUHWND__@@I@Z.c)
 *     ?_SetWindowCaptionWithProgress@@YGJPAUHWND__@@III@Z @ 0x69BFA12C (-_SetWindowCaptionWithProgress@@YGJPAUHWND__@@III@Z.c)
 *     ?_SetElementText@CBarrierPage@@IAEXPAVElement@DirectUI@@HPBG@Z @ 0x69BFB75D (-_SetElementText@CBarrierPage@@IAEXPAVElement@DirectUI@@HPBG@Z.c)
 *     ?LayoutInitialized@COtherUsersBarrierPage@@UAGJXZ @ 0x69BFBC90 (-LayoutInitialized@COtherUsersBarrierPage@@UAGJXZ.c)
 *     ?OnInitDialog@CManageLibraryDialog@@MAEJIJ@Z @ 0x69BFCA30 (-OnInitDialog@CManageLibraryDialog@@MAEJIJ@Z.c)
 *     ?Timeout@CWakeUI@@UAGXXZ @ 0x69C42AC0 (-Timeout@CWakeUI@@UAGXXZ.c)
 *     ?_CreateAndSetFlyoutContent@CWakeUI@@AAEJXZ @ 0x69C42CC8 (-_CreateAndSetFlyoutContent@CWakeUI@@AAEJXZ.c)
 * Callees:
 *     _SHFormatResMessageArgAllocVA@16 @ 0x698C3170 (_SHFormatResMessageArgAllocVA@16.c)
 */

int __cdecl SHFormatResMessageArgAlloc(int a1, int a2, LPWSTR lpBuffer, int a4)
{
  return SHFormatResMessageArgAllocVA(a1, lpBuffer, (int)&a4);
}
