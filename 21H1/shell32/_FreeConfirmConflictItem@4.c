/*
 * XREFs of _FreeConfirmConflictItem@4 @ 0x69A252FB
 * Callers:
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QAEXXZ @ 0x69A24D2F (-Release@-$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QAEXXZ.c)
 *     ?CreateResolutionItemsItf@CItemTile@@SGJPAUISyncMgrConflictItems@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8155 (-CreateResolutionItemsItf@CItemTile@@SGJPAUISyncMgrConflictItems@@PAPAUISyncMgrConflictResolutio.c)
 *     ?Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@@Z @ 0x69BF8319 (-Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE.c)
 *     ?OnContextMenu@CItemTile@@QAEJPAUHWND__@@@Z @ 0x69BF85E1 (-OnContextMenu@CItemTile@@QAEJPAUHWND__@@@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8C0D (-ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAU.c)
 *     ?_CheckForDeletedItem@CConflictResolutionDlg@@AAEXXZ @ 0x69BF8EEB (-_CheckForDeletedItem@CConflictResolutionDlg@@AAEXXZ.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AAEJPAIPAPAPAUIShellItem@@@Z @ 0x69BF91D1 (-_GetShellItems@CConflictResolutionDlg@@AAEJPAIPAPAPAUIShellItem@@@Z.c)
 *     ?_InitAlternateName@CItemTile@@AAEJXZ @ 0x69BF9449 (-_InitAlternateName@CItemTile@@AAEJXZ.c)
 *     ?_InitItems@CConflictResolutionDlg@@AAEJXZ @ 0x69BF97D7 (-_InitItems@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall FreeConfirmConflictItem(LPVOID *this)
{
  LPVOID v2; // ecx
  int result; // eax

  v2 = *this;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
  result = 0;
  memset(this, 0, 0x18u);
  return result;
}
