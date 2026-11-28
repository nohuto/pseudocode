/*
 * XREFs of _DSA_Sort@12 @ 0x69916370
 * Callers:
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AAEJPAUIShellFolder2@@PAUIEnumIDList@@_N@Z @ 0x698A9C8A (-_AddAppletsToCategories@CControlPanelAppletList@@AAEJPAUIShellFolder2@@PAUIEnumIDList@@_N@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x69915F6A (-_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV-$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4 (-_GarbageCollectSlow@CUADBLog@@IAEJXZ.c)
 *     ?_GetItemIndexArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV?$CDSA@H@@@Z @ 0x69966F73 (-_GetItemIndexArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV-$CDSA@.c)
 *     ?_MergeDuplicates@CTypeListCategorizer@@AAEJPAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP_ORDER@1@@Z @ 0x69A847E8 (-_MergeDuplicates@CTypeListCategorizer@@AAEJPAV-$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ @ 0x69B840DF (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ.c)
 *     ?InternalResumeRT@CSortTask@@UAGJXZ @ 0x69C29530 (-InternalResumeRT@CSortTask@@UAGJXZ.c)
 *     ?_SortByCustomOrder@CEnumTask@@AAEXXZ @ 0x69C2C0BC (-_SortByCustomOrder@CEnumTask@@AAEXXZ.c)
 *     ?_SortItems@CEnumTask@@AAEXPAV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z @ 0x69C2C139 (-_SortItems@CEnumTask@@AAEXPAV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z.c)
 *     ?_GenerateIndex@CMCEnumJob@@AAEJXZ @ 0x69C3E42C (-_GenerateIndex@CMCEnumJob@@AAEJXZ.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AAEJXZ @ 0x69C3E793 (-_RemoveDuplicates@CMCEnumJob@@AAEJXZ.c)
 *     ?_RemoveDuplicates@CMCSearchJob@@AAEJXZ @ 0x69C3E85B (-_RemoveDuplicates@CMCSearchJob@@AAEJXZ.c)
 *     ?v_DoWork@CMCSearchJob@@UAEXXZ @ 0x69C3ED50 (-v_DoWork@CMCSearchJob@@UAEXXZ.c)
 * Callees:
 *     _DSA_MergeSort @ 0x699163C4 (_DSA_MergeSort.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall DSA_Sort(HDSA pdsa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  int v3; // eax
  _DWORD v5[6]; // [esp+4h] [ebp-20h] BYREF

  if ( !pfnCompare )
    return 0;
  v3 = *(_DWORD *)pdsa;
  v5[5] = 0;
  v5[0] = v3;
  v5[1] = *((_DWORD *)pdsa + 1);
  v5[2] = *((_DWORD *)pdsa + 3);
  v5[3] = pfnCompare;
  v5[4] = lParam;
  return DSA_MergeSort(v5);
}
