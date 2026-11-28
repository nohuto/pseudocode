/*
 * XREFs of _SHActivateContext@4 @ 0x69952993
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AAEJXZ @ 0x698DDBC8 (-_CreateControls@CSaveControlsModuleInner@@AAEJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AAEJXZ @ 0x698DDE91 (-_CreateControls@CAppControlsModuleInner@@AAEJXZ.c)
 *     _SHFusionCreateWindow@44 @ 0x698F0401 (_SHFusionCreateWindow@44.c)
 *     ?OnHosted@CControlPanelNavModuleInner@@MAEXPAVElement@DirectUI@@@Z @ 0x698F96D0 (-OnHosted@CControlPanelNavModuleInner@@MAEXPAVElement@DirectUI@@@Z.c)
 *     _SHFusionLoadLibrary@4 @ 0x699528B4 (_SHFusionLoadLibrary@4.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     _LinkWindow_RegisterClass@0 @ 0x69AABF20 (_LinkWindow_RegisterClass@0.c)
 *     ?ShowAdminInfoTaskDialog@@YGJPAUHWND__@@PBG1@Z @ 0x69AD61D3 (-ShowAdminInfoTaskDialog@@YGJPAUHWND__@@PBG1@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AAEJXZ @ 0x69B248EE (-_EnsureStatusView@COperationStatusService@@AAEJXZ.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UAGJPAUHWND__@@H@Z @ 0x69B47FE0 (-Show@CCDBurnGlobalSettingsDialog@@UAGJPAUHWND__@@H@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AAEKXZ @ 0x69BC39D9 (-_SyncThreadProc@CProgressDialog@@AAEKXZ.c)
 *     ?ActivateTooltip@CHWNDView@@UAEXPAVElement@DirectUI@@K@Z @ 0x69BF2DA0 (-ActivateTooltip@CHWNDView@@UAEXPAVElement@DirectUI@@K@Z.c)
 *     ?Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z @ 0x69C5ACEE (-Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AAEJJ@Z @ 0x69C9C2F1 (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AAEJJ@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z @ 0x69C9C3B4 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z.c)
 *     ?IsLinkSafe@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD3C4B (-IsLinkSafe@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHFusionCreateDialogParam@20 @ 0x69CEDFD5 (_SHFusionCreateDialogParam@20.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 *     _FilterSpecFromMultiSz@12 @ 0x69CEE2D7 (_FilterSpecFromMultiSz@12.c)
 *     _SHFusionTaskDialogIndirect@16 @ 0x69CEE76C (_SHFusionTaskDialogIndirect@16.c)
 * Callees:
 *     _SHFusionInitializeFromModuleID@8 @ 0x699529E2 (_SHFusionInitializeFromModuleID@8.c)
 */

BOOL __thiscall SHActivateContext(ULONG_PTR *lpCookie)
{
  HANDLE v2; // eax

  *(_DWORD *)lpCookie = 0;
  v2 = g_hActCtx;
  if ( g_hActCtx != (HANDLE)-1 )
    goto LABEL_2;
  if ( !dword_69D44604 )
    return 1;
  if ( dword_69D44604 != (HMODULE)-1 )
  {
    SHFusionInitializeFromModuleID();
    v2 = g_hActCtx;
    if ( g_hActCtx != (HANDLE)-1 )
    {
LABEL_2:
      *(_DWORD *)lpCookie = 0;
      return ActivateActCtx(v2, lpCookie);
    }
    return 1;
  }
  return 0;
}
