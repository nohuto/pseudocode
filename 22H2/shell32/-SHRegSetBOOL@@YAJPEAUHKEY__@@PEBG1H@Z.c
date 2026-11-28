/*
 * XREFs of ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1802117B0
 * Callers:
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x18027A2B0 (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x1802EDDE0 (-CPL_SetPreferredView@@YAJW4CPVIEW@@@Z.c)
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180328550 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180334E08 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?DisableInfoBar@CInfoBarManager@@UEAAJPEBG@Z @ 0x1803F9E10 (-DisableInfoBar@CInfoBarManager@@UEAAJPEBG@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18043624C (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     SetNavPaneExpandToCurrentFolder @ 0x1804498D0 (SetNavPaneExpandToCurrentFolder.c)
 *     SetNavPaneShowAllFolders @ 0x180449920 (SetNavPaneShowAllFolders.c)
 *     SetNavPaneShowLibraries @ 0x180449970 (SetNavPaneShowLibraries.c)
 *     ?WantAutorunUI@CMountPoint@@SAXPEBG@Z @ 0x18045F688 (-WantAutorunUI@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x180476258 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048A760 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z @ 0x1804FE2B0 (-OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800C5784 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall SHRegSetBOOL(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  __int64 result; // rax
  BOOL v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4 != 0;
  result = _RegSetKeyValueWithSDDL(a1, a2, a3, 4u, (BYTE *)&v5, 4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
