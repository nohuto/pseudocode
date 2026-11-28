/*
 * XREFs of ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07
 * Callers:
 *     s_GetShellItemBasedOnSelectionModel @ 0x698B0476 (s_GetShellItemBasedOnSelectionModel.c)
 *     ?GetState@CCopyMoveToChooseFolder@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F3370 (-GetState@CCopyMoveToChooseFolder@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?GetState@COpenCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F9980 (-GetState@COpenCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_GetSelection@CDefView@@AAEJHPAPAUIShellItemArray@@@Z @ 0x69927776 (-_GetSelection@CDefView@@AAEJHPAPAUIShellItemArray@@@Z.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItemArray@@AAVActionDetails@1@@Z @ 0x69A3BF1C (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExp.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItemArray@@@Z @ 0x69A3E53E (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AAEXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x69A50F4C (-_ReportDevirtualizationSQMData@CDefView@@AAEXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AAEHXZ @ 0x69A51620 (-_SelectionHasFolderJunction@CDefView@@AAEHXZ.c)
 *     _DoesBoundedItemArrayMatchAQS@20 @ 0x69A6434C (_DoesBoundedItemArrayMatchAQS@20.c)
 *     ?SetSelection@CDefFolderMenu@@UAGJPAUIShellItemArray@@@Z @ 0x69A77310 (-SetSelection@CDefFolderMenu@@UAGJPAUIShellItemArray@@@Z.c)
 *     ?EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z @ 0x69A98098 (-EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z.c)
 *     ?GetState@CHistoryCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A98E70 (-GetState@CHistoryCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YGJPAUIShellItemArray@@PAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1@@Z @ 0x69A9B367 (-SHCopyItemArrayConvertLinksToTargets@@YGJPAUIShellItemArray@@PAUIUnknown@@_NW4ARRAY_LINK_RESOLU.c)
 *     ?SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z @ 0x69A9B3E8 (-SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContext.c)
 *     ?SHGetItemArrayOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAU2@@Z @ 0x69A9B4B7 (-SHGetItemArrayOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAU2@@Z.c)
 *     ?_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9BF40 (-_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z @ 0x69A9C03F (-_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z.c)
 *     ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AAEJPAUIShellItemArray@@PAPAUIShellFolder@@@Z @ 0x69A9D24A (-_GetFolderFromSelection@CViewRemotePrintersCommand@@AAEJPAUIShellItemArray@@PAPAUIShellFolder@@.c)
 *     ?_GetSelectedItem@@YGJPAUIUnknown@@PAPAUIShellItem@@@Z @ 0x69A9D8E4 (-_GetSelectedItem@@YGJPAUIUnknown@@PAPAUIShellItem@@@Z.c)
 *     ?_OnPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@W4WALK_CB_FLAGS@@PBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x69A9E8E1 (-_OnPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@W4WALK_CB_FLAGS@@PBDKW4EXPLORER_COMMA.c)
 *     ?_SelectionContainsItems@@YG_NPAUIShellItemArray@@PAK@Z @ 0x69A9F3EE (-_SelectionContainsItems@@YG_NPAUIShellItemArray@@PAK@Z.c)
 *     ?GetState@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69ADB570 (-GetState@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJXZ @ 0x69BE9630 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJXZ.c)
 *     ?GetShellItemArray@@YGJPAUIFolderView@@PAPAUIShellItemArray@@PAK2@Z @ 0x69BEAA4A (-GetShellItemArray@@YGJPAUIFolderView@@PAPAUIShellItemArray@@PAK2@Z.c)
 *     ?GetState@CExtractToCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69C73450 (-GetState@CExtractToCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IShellItemArray_GetEstimatedCount(_DWORD **this)
{
  int v2; // edi
  void *v4; // [esp+Ch] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this)(
         **this,
         this,
         &_GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
         &v4) < 0 )
    return ((int (__thiscall *)(_DWORD, _DWORD **))(*this)[7])((*this)[7], this);
  v2 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 12))(*(_DWORD *)(*(_DWORD *)v4 + 12), v4);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v2;
}
