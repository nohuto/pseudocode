/*
 * XREFs of ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x69A44C68
 * Callers:
 *     ?_UpdateSIDsOnLibraries@@YGXXZ @ 0x69A94E2B (-_UpdateSIDsOnLibraries@@YGXXZ.c)
 *     ?CPL_SetPreferredView@@YGJW4CPVIEW@@@Z @ 0x69AF0622 (-CPL_SetPreferredView@@YGJW4CPVIEW@@@Z.c)
 *     ?OnListenedEvent@COperationStatusService@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x69B1F7C0 (-OnListenedEvent@COperationStatusService@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?s_SetDoForAllRegistrySetting@ConfirmationInterruptElement@@SGJ_N@Z @ 0x69B2D55E (-s_SetDoForAllRegistrySetting@ConfirmationInterruptElement@@SGJ_N@Z.c)
 *     ?DisableInfoBar@CInfoBarManager@@UAGJPBG@Z @ 0x69BC4F40 (-DisableInfoBar@CInfoBarManager@@UAGJPBG@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z @ 0x69BF12B7 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z.c)
 *     _SetNavPaneExpandToCurrentFolder@4 @ 0x69BFF290 (_SetNavPaneExpandToCurrentFolder@4.c)
 *     _SetNavPaneShowAllFolders@4 @ 0x69BFF2D0 (_SetNavPaneShowAllFolders@4.c)
 *     _SetNavPaneShowLibraries@4 @ 0x69BFF310 (_SetNavPaneShowLibraries@4.c)
 *     ?s_SetIsSkipModeRegistrySetting@IndividualConflictsDialogHWNDElement@@CGJ_N@Z @ 0x69C36B64 (-s_SetIsSkipModeRegistrySetting@IndividualConflictsDialogHWNDElement@@CGJ_N@Z.c)
 *     ?OnNotify@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@IPAUtagNMHDR@@@Z @ 0x69C87355 (-OnNotify@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@IPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x69963286 (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __userpurge SHRegSetBOOL@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *lpValueName,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        int a6)
{
  LSTATUS result; // eax
  unsigned int v7; // [esp+0h] [ebp-Ch]
  unsigned __int16 v8[2]; // [esp+4h] [ebp-8h] BYREF

  result = _RegSetKeyValueWithSDDL(a1, a2, lpValueName, 4u, v8, 4u, a2, v7, (struct _SECURITY_ATTRIBUTES *)(a4 != 0));
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
