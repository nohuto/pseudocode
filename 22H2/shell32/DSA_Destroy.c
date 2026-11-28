/*
 * XREFs of DSA_Destroy @ 0x1800B1D70
 * Callers:
 *     HDXA_Destroy @ 0x180006528 (HDXA_Destroy.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x18000D5FC (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x180027390 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x180031FEC (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x18003A70C (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800512A8 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180053630 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x180055230 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18006DC94 (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18006E798 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180074DF0 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x180097ADC (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x18009D610 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ?Release@CWindowPropStore@@UEAAKXZ @ 0x1800AB700 (-Release@CWindowPropStore@@UEAAKXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AC304 (-_ProcessDetach@@YAXH@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800AC550 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800B160C (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x1800CA470 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     DCA_Destroy @ 0x1800D6FA8 (DCA_Destroy.c)
 *     ??1CTrackEvents@@UEAA@XZ @ 0x1800E6860 (--1CTrackEvents@@UEAA@XZ.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1800E9EF0 (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800EA38C (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18010C0BC (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ??1CUserAssist@@EEAA@XZ @ 0x18011320C (--1CUserAssist@@EEAA@XZ.c)
 *     ??_GCBurnAudioCDExtension@@EEAAPEAXI@Z @ 0x1801E9160 (--_GCBurnAudioCDExtension@@EEAAPEAXI@Z.c)
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z @ 0x1801EF9C8 (-_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z.c)
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x1801F0460 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z.c)
 *     Printer_AddPrinterPropPages @ 0x1801FC230 (Printer_AddPrinterPropPages.c)
 *     ??_GCCategoryProvider@@AEAAPEAXI@Z @ 0x18025F4FC (--_GCCategoryProvider@@AEAAPEAXI@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18028E160 (--1CIconCache@@AEAA@XZ.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18029F30C (--1CChangeNotify@@QEAA@XZ.c)
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x1802CB5B8 (--1CSHEnumClassesOfCategories@@MEAA@XZ.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x1802CC110 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x1802CDAE0 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x1802CE130 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     SHOpenPropSheetW @ 0x1802D96F0 (SHOpenPropSheetW.c)
 *     ??1CMenuMatchCommand@@QEAA@XZ @ 0x18031C968 (--1CMenuMatchCommand@@QEAA@XZ.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x18031CF70 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x180323114 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x1803A8DF0 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1803B0368 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x180434A28 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x18045E584 (--1CControlPanelTasks@@AEAA@XZ.c)
 *     ?Release@CFSItemResourcesEnum@@UEAAKXZ @ 0x180465DD0 (-Release@CFSItemResourcesEnum@@UEAAKXZ.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x18047AE24 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ??1CMCSearchJob@@UEAA@XZ @ 0x18049D738 (--1CMCSearchJob@@UEAA@XZ.c)
 *     ??1CMultiComplete@@AEAA@XZ @ 0x18049D7A8 (--1CMultiComplete@@AEAA@XZ.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x18049DDC0 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x18049DE60 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x18049F6AC (-_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z.c)
 *     ??1CControlPanelTypeAhead@@QEAA@XZ @ 0x1804C24F4 (--1CControlPanelTypeAhead@@QEAA@XZ.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804D0A84 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ @ 0x180533A8C (--1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ.c)
 *     ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z @ 0x18053B600 (--_ECNotifySubclassWndProc@@MEAAPEAXI@Z.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x18055EC40 (--1CSFToolbar@@MEAA@XZ.c)
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180572F94 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     DSA_Clone @ 0x18057B5E0 (DSA_Clone.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  signed int Error; // ebx
  HANDLE v3; // rax
  HANDLE ProcessHeap; // rax

  Error = 0;
  if ( !hdsa )
    return 1;
  if ( *((_QWORD *)hdsa + 1) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, *((LPVOID *)hdsa + 1)) && ResultFromKnownLastError() < 0 )
      return 0;
  }
  v3 = GetProcessHeap();
  if ( !HeapFree(v3, 0, hdsa) )
    Error = ResultFromKnownLastError();
  return Error >= 0;
}
