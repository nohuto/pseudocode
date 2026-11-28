/*
 * XREFs of _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F
 * Callers:
 *     ?_CreateChildIdArray@CItemThumbnail@@AAEJPAUIShellItemArray@@IPAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PAPAUIShellFolder@@@Z @ 0x698A768E (-_CreateChildIdArray@CItemThumbnail@@AAEJPAUIShellItemArray@@IPAV-$CDSA@UCHILDID_AND_ITEM@CItemT.c)
 *     _anonymous_namespace_::IsChildOfDataSource @ 0x698CAE42 (_anonymous_namespace_--IsChildOfDataSource.c)
 *     ?HasWordWheel@@YGHPAUIShellItem@@@Z @ 0x69A40698 (-HasWordWheel@@YGHPAUIShellItem@@@Z.c)
 *     ?Init@CTryHarderItemComputer@@QAEJPAUIShellItem@@IIH@Z @ 0x69A86E08 (-Init@CTryHarderItemComputer@@QAEJPAUIShellItem@@IIH@Z.c)
 *     ?GetPerceivedTypeFromItem@@YGJPAUIShellItem@@PAW4tagPERCEIVED@@@Z @ 0x69AAFB4F (-GetPerceivedTypeFromItem@@YGJPAUIShellItem@@PAW4tagPERCEIVED@@@Z.c)
 *     ?Init@CShellDriveProps@@QAEJPAUIShellItem@@@Z @ 0x69ADB98A (-Init@CShellDriveProps@@QAEJPAUIShellItem@@@Z.c)
 *     ?GetNonFilteredItem@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69AE1ABF (-GetNonFilteredItem@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z @ 0x69B2A37D (-_SetItemDetails@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z.c)
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z @ 0x69B4CE30 (-v_GetTargetParentAndItem@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z.c)
 *     ?v_GetTransfer@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B4CEB0 (-v_GetTransfer@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B64690 (-ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YGJPAUIShellItem@@PAPAG@Z @ 0x69BA8059 (-GetItemAttribs@ConfirmationDlgUtils@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?SHInvokeCommandOnItem@@YGJPAUHWND__@@PAUIUnknown@@PAUIShellItem@@IPBD@Z @ 0x69BF6373 (-SHInvokeCommandOnItem@@YGJPAUHWND__@@PAUIUnknown@@PAUIShellItem@@IPBD@Z.c)
 *     ?OnContextMenu@CItemTile@@QAEJPAUHWND__@@@Z @ 0x69BF85E1 (-OnContextMenu@CItemTile@@QAEJPAUHWND__@@@Z.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SGKPAX@Z @ 0x69BFD360 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SGKPAX@Z.c)
 *     ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MAEJPAUIShellItem@@@Z @ 0x69BFD7D0 (-v_InitViewPropertiesForItem@CManageLibraryDialog@@MAEJPAUIShellItem@@@Z.c)
 *     ?MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69C149E0 (-MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z @ 0x69C48B99 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AAEJPAUHWND__@@KPBU_ITEMID_CHILD@@PAPAUIEnumIDList@@@Z @ 0x69C492BF (-_EnumDelegate@CHomeGroupUserGroupedFolder@@AAEJPAUHWND__@@KPBU_ITEMID_CHILD@@PAPAUIEnumIDList@@.c)
 *     ?_InvokeDefaultVerb@ConflictItemElement@@AAE_NXZ @ 0x69C6113D (-_InvokeDefaultVerb@ConflictItemElement@@AAE_NXZ.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AAE_NXZ @ 0x69C611B8 (-_ShowContextMenu@ConflictItemElement@@AAE_NXZ.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69C9BC3F (-_CreateFavorite@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?_IsItemDefaultSave@CManageLibraryLocationBase@@IAEHPAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x69CA149C (-_IsItemDefaultSave@CManageLibraryLocationBase@@IAEHPAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_SetItemDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69CA288C (-_SetItemDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EAEJPAUIShellItem@@@Z @ 0x69CA2FD0 (-v_InitViewPropertiesForItem@CLibraryPropHandler@@EAEJPAUIShellItem@@@Z.c)
 *     ?ShouldTranslateForNavigation@@YG_NPAUIShellItem@@@Z @ 0x69CB313E (-ShouldTranslateForNavigation@@YG_NPAUIShellItem@@@Z.c)
 *     ?_IsFilteredSet@SQM@@YGHPAUIShellItem@@@Z @ 0x69CB8EEA (-_IsFilteredSet@SQM@@YGHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall GetParentAndChildIDListFromItem(_DWORD **a1, int a2, _DWORD *a3, LPVOID *a4)
{
  int v4; // ebx
  void *v7; // [esp+10h] [ebp-8h] BYREF
  void *v8; // [esp+14h] [ebp-4h] BYREF

  if ( a4 )
    *a4 = 0;
  *a3 = 0;
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, void **, LPVOID *))(*(_DWORD *)v7 + 16))(
           *(_DWORD *)(*(_DWORD *)v7 + 16),
           v7,
           0,
           &v8,
           a4);
    if ( v4 >= 0 )
    {
      v4 = (**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))v8)(**(_DWORD **)v8, v8, a2, a3);
      if ( v4 < 0 && a4 )
      {
        CoTaskMemFree(*a4);
        *a4 = 0;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v4;
}
