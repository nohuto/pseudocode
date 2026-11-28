/*
 * XREFs of ?Create@?$CDSA_Base@K@@QAEHH@Z @ 0x698A53B7
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QAEJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z @ 0x698A52EC (-EnsureLoaded@CControlPanelAppletList@@QAEJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_GetItemIndexArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV?$CDSA@H@@@Z @ 0x69966F73 (-_GetItemIndexArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV-$CDSA@.c)
 *     ?ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z @ 0x69AE1052 (-ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AAEJKPAUHWND__@@@Z @ 0x69AF56F6 (-_OnSetNotificationWindow@CBitBucketViewCB@@AAEJKPAUHWND__@@@Z.c)
 *     ??0COperationStatusService@@AAE@XZ @ 0x69B1AF6C (--0COperationStatusService@@AAE@XZ.c)
 *     ?Initialize@CAggregateMultipleValues@@QAEJXZ @ 0x69B39BA2 (-Initialize@CAggregateMultipleValues@@QAEJXZ.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z @ 0x69C0AEF0 (-_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

BOOL __thiscall CDSA_Base<unsigned long>::Create(HDSA *this, int cItemGrow)
{
  HDSA v3; // eax

  v3 = DSA_Create(4, cItemGrow);
  *this = v3;
  return v3 != 0;
}
