/*
 * XREFs of ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8
 * Callers:
 *     s_GetShellItemBasedOnSelectionModel @ 0x698B0476 (s_GetShellItemBasedOnSelectionModel.c)
 *     ?_CanRestoreWithHistoryVault@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698B3740 (-_CanRestoreWithHistoryVault@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55540 (-OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z @ 0x69A55AD0 (-OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z.c)
 *     ?OnStateChange@CScopeDialog@@UAGJPAUIShellView@@K@Z @ 0x69A55E40 (-OnStateChange@CScopeDialog@@UAGJPAUIShellView@@K@Z.c)
 *     ?_AddItemToBasket@CScopeDialog@@AAEJPAUIShellItem@@@Z @ 0x69A5647B (-_AddItemToBasket@CScopeDialog@@AAEJPAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69A57535 (-_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z @ 0x69A5876E (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z.c)
 *     ?GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z @ 0x69A98894 (-GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ @ 0x69B43A3C (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ.c)
 *     ?_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z @ 0x69B8E5F4 (-_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z.c)
 *     ?_IsParentPublished@CWSDPublisher@@AAE_NPAUIUsersFilesDescription@@PAUIShellItem@@@Z @ 0x69B8F23D (-_IsParentPublished@CWSDPublisher@@AAE_NPAUIUsersFilesDescription@@PAUIShellItem@@@Z.c)
 *     ?GetTargetFileSystemPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C142CE (-GetTargetFileSystemPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_IsFileSystemDestination@@YGJPAUIShellItem@@PA_N@Z @ 0x69C18E76 (-_IsFileSystemDestination@@YGJPAUIShellItem@@PA_N@Z.c)
 *     ?CopyItem@CLibrariesTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C3FD20 (-CopyItem@CLibrariesTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 *     ?MoveItem@CLibrariesTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69C404B0 (-MoveItem@CLibrariesTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 *     ?OpenItem@CLibrariesTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z @ 0x69C40570 (-OpenItem@CLibrariesTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z.c)
 *     ?RemoveItem@CLibrariesTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C40830 (-RemoveItem@CLibrariesTransfer@@UAGJPAUIShellItem@@K@Z.c)
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IAEXPAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x69C4FF0E (-_PruneToUsersProfile@CPublishedUsersFilesDescription@@IAEXPAV-$CDPARelease@UIPublishedItemDescr.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IsLibrary(void *this)
{
  int v1; // ebx
  void *v3; // [esp+8h] [ebp-18h] BYREF
  _BYTE v4[16]; // [esp+Ch] [ebp-14h] BYREF

  v1 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         &BHID_AssociationArray,
         &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v3) >= 0 )
  {
    LOBYTE(v1) = (*(int (__thiscall **)(_DWORD, void *, int, const wchar_t *, _BYTE *))(*(_DWORD *)v3 + 20))(
                   *(_DWORD *)(*(_DWORD *)v3 + 20),
                   v3,
                   -2126053374,
                   L"LibraryDescriptionHandler",
                   v4) >= 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v1;
}
