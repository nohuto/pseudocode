/*
 * XREFs of ?Instance@FileExplorerTelemetry@@KGPAV1@XZ @ 0x6990B3CE
 * Callers:
 *     ??$CommandHandlerInvoke@AAW4EXPLORER_COMMAND_SQM_ID@@AAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AAW4RIBBON_VISIBILITY@@AAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AAPAUIShellItem@@AAPAUIUnknown@@AAK@FileExplorerTelemetry@@SGXAAW4EXPLORER_COMMAND_SQM_ID@@AAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AAW4RIBBON_VISIBILITY@@AAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AAPAUIShellItem@@AAPAUIUnknown@@AAK@Z @ 0x69908589 (--$CommandHandlerInvoke@AAW4EXPLORER_COMMAND_SQM_ID@@AAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATIO.c)
 *     ??$FolderViewModeAndImageSize@AAPAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPAGAAHPAGAAHABW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SGXAAPAU_ITEMIDLIST_ABSOLUTE@@$$QAW4FOLDERVIEWMODE@@$$QAI$$QAPAGAAH34ABW4DateViewFormat@0@@Z @ 0x6990B374 (--$FolderViewModeAndImageSize@AAPAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPAGAAHPAGAAHABW4Date.c)
 *     ??$ActionSourceWithShellItemAndDetails@AAW4NavigationSource@FileExplorerTelemetryBase@@AAPAUIUnknown@@PAUIShellItem@@AAVActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SGXAAW4NavigationSource@FileExplorerTelemetryBase@@AAPAUIUnknown@@$$QAPAUIShellItem@@AAVActionDetails@0@@Z @ 0x69A39C15 (--$ActionSourceWithShellItemAndDetails@AAW4NavigationSource@FileExplorerTelemetryBase@@AAPAUIUnk.c)
 *     ??$Search@AAPAUIShellItem@@PAD@FileExplorerTelemetry@@SGXAAPAUIShellItem@@$$QAPAD@Z @ 0x69A39ECF (--$Search@AAPAUIShellItem@@PAD@FileExplorerTelemetry@@SGXAAPAUIShellItem@@$$QAPAD@Z.c)
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A3B6E5 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AAEJXZ @ 0x69A5136B (-_SearchOnTextFilter@CDefView@@AAEJXZ.c)
 *     ?Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69B86430 (-Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 *     ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AAW4ShowAllFoldersState@2@AAW4ShowLibrariesState@2@AAW4ExpandToOpenFolderState@2@AB_NAAJAAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SGX$$QAW4FavoritesState@0@AAW4ShowAllFoldersState@0@AAW4ShowLibrariesState@0@AAW4ExpandToOpenFolderState@0@AB_NAAJAAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z @ 0x69BF4377 (--$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AAW4ShowAllFoldersState@2@AAW4ShowLibra.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 *     ?ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIDataObject@@AAVActionDetails@1@@Z @ 0x69C07742 (-ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplore.c)
 *     ?_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z @ 0x69C09402 (-_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z.c)
 *     ??$FolderCalculatedTypeAndItemCount@AAPAUIShellFolder2@@AAU_GUID@@H@FileExplorerTelemetry@@SGXAAPAUIShellFolder2@@AAU_GUID@@$$QAH@Z @ 0x69C27344 (--$FolderCalculatedTypeAndItemCount@AAPAUIShellFolder2@@AAU_GUID@@H@FileExplorerTelemetry@@SGXAA.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x6990B3E4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 */

struct FileExplorerTelemetry *__stdcall FileExplorerTelemetry::Instance()
{
  return (struct FileExplorerTelemetry *)wil::details::static_lazy<FileExplorerTelemetry>::get(_lambda_f950e06b4debd55b15714bed9be43e46_::_lambda_invoker_cdecl_);
}
