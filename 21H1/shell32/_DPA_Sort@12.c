/*
 * XREFs of _DPA_Sort@12 @ 0x6995D930
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ @ 0x698A7830 (-InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x69916DC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 *     ?GetCategories@CBaseCategorizer@@UAGJHPAPAUICategoryDescriptionArray@@@Z @ 0x69A81230 (-GetCategories@CBaseCategorizer@@UAGJHPAPAUICategoryDescriptionArray@@@Z.c)
 *     ?DoWork@CSuggestFilterWorker@@UAGJXZ @ 0x69B42730 (-DoWork@CSuggestFilterWorker@@UAGJXZ.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AAEJXZ @ 0x69B43F41 (-_ReturnInitialResults@CSuggestFilterWorker@@AAEJXZ.c)
 *     ?_AcquireObjects@CMergedFolder@@AAEHXZ @ 0x69B65BA0 (-_AcquireObjects@CMergedFolder@@AAEHXZ.c)
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YGJPAUIEnumAssocHandlers@@AAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x69BA5007 (-PopulateSortedListFromIEnumAssocHandlers@@YGJPAUIEnumAssocHandlers@@AAV-$CDPA@UIAssocHandler@@V.c)
 *     ?_ConstrainLocations@CProgressDialogUI@@AAEXXZ @ 0x69BC1B0B (-_ConstrainLocations@CProgressDialogUI@@AAEXXZ.c)
 *     ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AAEJPAUIShellFolder@@PAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x69C495F1 (-_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AAEJPAUIShellFolder@@PAV-$CDPA@UORDERITEM@@V-.c)
 *     ?_MungeACList@CACBackgroundJob@@IAEXPAU_DPA@@@Z @ 0x69C55A4F (-_MungeACList@CACBackgroundJob@@IAEXPAU_DPA@@@Z.c)
 *     ?OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEFC8 (-OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z.c)
 *     ?OrderList_Merge@@YGXPAU_DPA@@0HJP6GXPAXPBU_ITEMID_CHILD@@@Z1@Z @ 0x69CD80F5 (-OrderList_Merge@@YGXPAU_DPA@@0HJP6GXPAXPBU_ITEMID_CHILD@@@Z1@Z.c)
 *     ?_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CD8FB0 (-_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z.c)
 *     ?_SortDPA@CSFToolbar@@IAEXPAU_DPA@@@Z @ 0x69CDAEF7 (-_SortDPA@CSFToolbar@@IAEXPAU_DPA@@@Z.c)
 *     _DPA_Merge@24 @ 0x69CEDCB0 (_DPA_Merge@24.c)
 * Callees:
 *     _DPA_MergeSort @ 0x6995D97A (_DPA_MergeSort.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall DPA_Sort(HDPA hdpa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  _DWORD v4[5]; // [esp+0h] [ebp-18h] BYREF

  if ( !pfnCompare )
    return 0;
  v4[3] = *(_DWORD *)hdpa;
  v4[0] = *((_DWORD *)hdpa + 1);
  v4[1] = pfnCompare;
  v4[2] = lParam;
  return ((int (__thiscall *)(_DWORD *))DPA_MergeSort)(v4);
}
