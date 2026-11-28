/*
 * XREFs of ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UAGJXZ @ 0x69927560 (-InvalidateTryHarder@CListViewHost@@UAGJXZ.c)
 *     ?_AddColumnToListView@CListViewHost@@AAEXABU_tagpropertykey@@II@Z @ 0x6992B38F (-_AddColumnToListView@CListViewHost@@AAEXABU_tagpropertykey@@II@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AAEXXZ @ 0x6992B611 (-_UpdateArrangeFeedback@CListViewHost@@AAEXXZ.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992BE10 (-s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AAEJXZ @ 0x6992C6EA (-_PrimeCollection@CListViewHost@@AAEJXZ.c)
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x6992E450 (-OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z @ 0x69949396 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z @ 0x69949F31 (-_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AAEXHII@Z @ 0x699682A1 (-_OnSelectionChange@CListViewHost@@AAEXHII@Z.c)
 *     ?_HandleKeyDown@CListViewHost@@AAEXPBUtagLVKEYDOWN@@@Z @ 0x69977CC5 (-_HandleKeyDown@CListViewHost@@AAEXPBUtagLVKEYDOWN@@@Z.c)
 *     ?OnButtonClicked@CListViewHost@@UAGJHJPAH@Z @ 0x69C02C20 (-OnButtonClicked@CListViewHost@@UAGJHJPAH@Z.c)
 *     ?OnInvokeVerb@CListViewHost@@UAGJHPBG@Z @ 0x69C02D80 (-OnInvokeVerb@CListViewHost@@UAGJHPBG@Z.c)
 *     ?OnItemMoved@CListViewHost@@UAGJPAUIItem@@0@Z @ 0x69C02E70 (-OnItemMoved@CListViewHost@@UAGJPAUIItem@@0@Z.c)
 *     ?ShowContextMenu@CListViewHost@@UAGJPBUtagPOINT@@@Z @ 0x69C03860 (-ShowContextMenu@CListViewHost@@UAGJPBUtagPOINT@@@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AAEXI@Z @ 0x69C04291 (-_DoColumnClicked@CListViewHost@@AAEXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z @ 0x69C04307 (-_DoColumnHeaderMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z.c)
 *     ?_DoColumnsMenu@CListViewHost@@AAEXPBUtagPOINT@@@Z @ 0x69C04624 (-_DoColumnsMenu@CListViewHost@@AAEXPBUtagPOINT@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AAEJPBUtagLVDISPINFOW@@@Z @ 0x69C0547B (-_OnBeginLabelEdit@CListViewHost@@AAEJPBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AAEXHPAUtagNMLISTVIEW@@@Z @ 0x69C0567C (-_OnCheckStateChange@CListViewHost@@AAEXHPAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AAEXXZ @ 0x69C0587B (-_OnDelayedGroupCollectionChanged@CListViewHost@@AAEXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x69C058FF (-_OnEndLabelEdit@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z.c)
 *     ?_SetFocus@CListViewHost@@AAEXH@Z @ 0x69C05EEA (-_SetFocus@CListViewHost@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CListViewHost::_GetHost(CListViewHost *this, struct IListControlHost **a2)
{
  _DWORD **v2; // ecx

  *a2 = 0;
  v2 = (_DWORD **)*((_DWORD *)this + 19);
  if ( v2 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IListControlHost **))**v2)(
             **v2,
             v2,
             &_GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec,
             a2);
  else
    return -2147467259;
}
