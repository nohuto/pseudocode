/*
 * XREFs of ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA
 * Callers:
 *     ??1CDefView@@EAE@XZ @ 0x698FEC76 (--1CDefView@@EAE@XZ.c)
 *     ?GetItems@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@ABU_GUID@@PAPAX@Z @ 0x69966DC0 (-GetItems@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetItemArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x69966E94 (-_GetItemArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV-$CDPAReleas.c)
 *     ??1?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QAE@XZ @ 0x6996F1B4 (--1-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease@UIItem@@@@@@QAE@XZ.c)
 *     ?GetSelectedObjects@CDefView@@UAGJPAPAPBU_ITEMID_CHILD@@PAI@Z @ 0x69A3FB30 (-GetSelectedObjects@CDefView@@UAGJPAPAPBU_ITEMID_CHILD@@PAI@Z.c)
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AAEJPAUIObjectCollection@@PAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PAIPAPAPBU_ITEMID_CHILD@@@Z @ 0x69A4BF54 (-_GetChildIdArrayFromItemArray@CDefView@@AAEJPAUIObjectCollection@@PAV-$CDPARelease@UIChildId@@V.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AAEJPAUIObjectCollection@@HABU_GUID@@PAPAX@Z @ 0x69A4D495 (-_GetUIObjectFromItemArray@CDefView@@AAEJPAUIObjectCollection@@HABU_GUID@@PAPAX@Z.c)
 *     ??1CConditionEvaluator@@UAE@XZ @ 0x69A5C4C1 (--1CConditionEvaluator@@UAE@XZ.c)
 *     ??1COpenWithExplorerCommandEnumerator@@UAE@XZ @ 0x69A9713E (--1COpenWithExplorerCommandEnumerator@@UAE@XZ.c)
 *     ??_GCEnumExplorerCommandOverDPA@@MAEPAXI@Z @ 0x69B18450 (--_GCEnumExplorerCommandOverDPA@@MAEPAXI@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B186D0 (-EnumSubCommands@-$CColumnListCommand@VCAddColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B18830 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UAGJPAPAUIEnumExplorerComm.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B189A0 (-EnumSubCommands@-$CColumnListCommand@VCSelectSortByColumnCommand@@@@UAGJPAPAUIEnumExplorerComma.c)
 *     ??1CSuggestFilterWorker@@EAE@XZ @ 0x69B4243F (--1CSuggestFilterWorker@@EAE@XZ.c)
 *     ??1CTaskLock@@MAE@XZ @ 0x69C0BE9F (--1CTaskLock@@MAE@XZ.c)
 *     ??1CPublishedItem@@EAE@XZ @ 0x69C4BDEA (--1CPublishedItem@@EAE@XZ.c)
 *     ??1CPublishedUsersFilesDescription@@UAE@XZ @ 0x69C4BE6F (--1CPublishedUsersFilesDescription@@UAE@XZ.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z @ 0x69CBE0B3 (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 */

BOOL __thiscall CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(HDPA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    DPA_DestroyCallback(
      *this,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
