/*
 * XREFs of ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x6990B3E4
 * Callers:
 *     ??$CommandHandlerInvoke@AAW4EXPLORER_COMMAND_SQM_ID@@AAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AAW4RIBBON_VISIBILITY@@AAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AAPAUIShellItem@@AAPAUIUnknown@@AAK@FileExplorerTelemetry@@SGXAAW4EXPLORER_COMMAND_SQM_ID@@AAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AAW4RIBBON_VISIBILITY@@AAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AAPAUIShellItem@@AAPAUIUnknown@@AAK@Z @ 0x69908589 (--$CommandHandlerInvoke@AAW4EXPLORER_COMMAND_SQM_ID@@AAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATIO.c)
 *     ??$FolderViewModeAndImageSize@AAPAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPAGAAHPAGAAHABW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SGXAAPAU_ITEMIDLIST_ABSOLUTE@@$$QAW4FOLDERVIEWMODE@@$$QAI$$QAPAGAAH34ABW4DateViewFormat@0@@Z @ 0x6990B374 (--$FolderViewModeAndImageSize@AAPAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPAGAAHPAGAAHABW4Date.c)
 *     ?Instance@FileExplorerTelemetry@@KGPAV1@XZ @ 0x6990B3CE (-Instance@FileExplorerTelemetry@@KGPAV1@XZ.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SG_NE_K@Z @ 0x69986479 (-IsEnabled@FileExplorerTelemetry@@SG_NE_K@Z.c)
 *     ??$ActionSourceWithShellItemAndDetails@AAW4NavigationSource@FileExplorerTelemetryBase@@AAPAUIUnknown@@PAUIShellItem@@AAVActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SGXAAW4NavigationSource@FileExplorerTelemetryBase@@AAPAUIUnknown@@$$QAPAUIShellItem@@AAVActionDetails@0@@Z @ 0x69A39C15 (--$ActionSourceWithShellItemAndDetails@AAW4NavigationSource@FileExplorerTelemetryBase@@AAPAUIUnk.c)
 *     ??$Search@AAPAUIShellItem@@PAD@FileExplorerTelemetry@@SGXAAPAUIShellItem@@$$QAPAD@Z @ 0x69A39ECF (--$Search@AAPAUIShellItem@@PAD@FileExplorerTelemetry@@SGXAAPAUIShellItem@@$$QAPAD@Z.c)
 *     ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AAW4ShowAllFoldersState@2@AAW4ShowLibrariesState@2@AAW4ExpandToOpenFolderState@2@AB_NAAJAAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SGX$$QAW4FavoritesState@0@AAW4ShowAllFoldersState@0@AAW4ShowLibrariesState@0@AAW4ExpandToOpenFolderState@0@AB_NAAJAAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z @ 0x69BF4377 (--$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AAW4ShowAllFoldersState@2@AAW4ShowLibra.c)
 *     ??$FolderCalculatedTypeAndItemCount@AAPAUIShellFolder2@@AAU_GUID@@H@FileExplorerTelemetry@@SGXAAPAUIShellFolder2@@AAU_GUID@@$$QAH@Z @ 0x69C27344 (--$FolderCalculatedTypeAndItemCount@AAPAUIShellFolder2@@AAU_GUID@@H@FileExplorerTelemetry@@SGXAA.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAE@XZ @ 0x6990AFB1 (--1Completer@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<FileExplorerTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+Ch] [ebp-18h] BYREF
  LPVOID Context; // [esp+14h] [ebp-10h] BYREF
  BOOL fPending; // [esp+18h] [ebp-Ch] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`FileExplorerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`FileExplorerTelemetry::Instance'::`2'::wrapper;
    Context = &dword_69D44A9C;
    dword_69D44A9C = (int)&FileExplorerTelemetry::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<FileExplorerTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
