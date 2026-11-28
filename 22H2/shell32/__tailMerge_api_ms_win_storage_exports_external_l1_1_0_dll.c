/*
 * XREFs of __tailMerge_api_ms_win_storage_exports_external_l1_1_0_dll @ 0x18011871F
 * Callers:
 *     __imp_load_STORAGE_SHGetDesktopFolderWorker @ 0x180118713 (__imp_load_STORAGE_SHGetDesktopFolderWorker.c)
 *     __imp_load_STORAGE_SHCreateShellItemArray @ 0x18011879E (__imp_load_STORAGE_SHCreateShellItemArray.c)
 *     __imp_load_STORAGE_SHCreateShellItemArrayFromDataObject @ 0x1801187B0 (__imp_load_STORAGE_SHCreateShellItemArrayFromDataObject.c)
 *     __imp_load_STORAGE_SHCreateShellItemArrayFromIDLists @ 0x1801187C2 (__imp_load_STORAGE_SHCreateShellItemArrayFromIDLists.c)
 *     __imp_load_STORAGE_SHCreateShellItemArrayFromShellItem @ 0x1801187D4 (__imp_load_STORAGE_SHCreateShellItemArrayFromShellItem.c)
 *     __imp_load_STORAGE_SHConfirmOperation @ 0x1801187E6 (__imp_load_STORAGE_SHConfirmOperation.c)
 *     __imp_load_STORAGE_SHCreateDirectory @ 0x1801187F8 (__imp_load_STORAGE_SHCreateDirectory.c)
 *     __imp_load_STORAGE_SHCreateDirectoryExA @ 0x18011880A (__imp_load_STORAGE_SHCreateDirectoryExA.c)
 *     __imp_load_STORAGE_SHFileOperationA @ 0x18011881C (__imp_load_STORAGE_SHFileOperationA.c)
 *     __imp_load_STORAGE_SHFileOperation @ 0x18011882E (__imp_load_STORAGE_SHFileOperation.c)
 *     __imp_load_STORAGE_SHFreeNameMappings @ 0x180118840 (__imp_load_STORAGE_SHFreeNameMappings.c)
 *     __imp_load_STORAGE_CStorageItem_GetValidatedStorageItem @ 0x180118852 (__imp_load_STORAGE_CStorageItem_GetValidatedStorageItem.c)
 *     __imp_load_STORAGE_CStorageItem_GetValidatedStorageItemObject @ 0x180118864 (__imp_load_STORAGE_CStorageItem_GetValidatedStorageItemObject.c)
 *     __imp_load_STORAGE_CreateStorageItemFromPath_FullTrustCaller @ 0x180118876 (__imp_load_STORAGE_CreateStorageItemFromPath_FullTrustCaller.c)
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller @ 0x180118888 (__imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller.c)
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage @ 0x18011889A (__imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage.c)
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage_WithProcessHandle @ 0x1801188AC (__imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage_WithProcessHandle.c)
 *     __imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage @ 0x1801188BE (__imp_load_STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage.c)
 *     __imp_load_STORAGE_GetShellItemFromStorageItem @ 0x1801188D0 (__imp_load_STORAGE_GetShellItemFromStorageItem.c)
 *     __imp_load_STORAGE_CreateStorageItemFromPath_PartialTrustCaller @ 0x1801188E2 (__imp_load_STORAGE_CreateStorageItemFromPath_PartialTrustCaller.c)
 *     __imp_load_STORAGE_CreateStorageItemFromPath_FullTrustCaller_ForPackage @ 0x1801188F4 (__imp_load_STORAGE_CreateStorageItemFromPath_FullTrustCaller_ForPackage.c)
 *     __imp_load_STORAGE_GetSystemPersistedStorageItemList @ 0x180118906 (__imp_load_STORAGE_GetSystemPersistedStorageItemList.c)
 *     __imp_load_STORAGE_SHGetPathFromMsUri @ 0x180118918 (__imp_load_STORAGE_SHGetPathFromMsUri.c)
 *     __imp_load_STORAGE_SHValidateMSUri @ 0x18011892A (__imp_load_STORAGE_SHValidateMSUri.c)
 *     __imp_load_STORAGE_SHPathPrepareForWriteW @ 0x18011893C (__imp_load_STORAGE_SHPathPrepareForWriteW.c)
 *     __imp_load_STORAGE_SHPathPrepareForWriteA @ 0x18011894E (__imp_load_STORAGE_SHPathPrepareForWriteA.c)
 *     __imp_load_STORAGE_CEnumFiles_CreateInstance @ 0x180118960 (__imp_load_STORAGE_CEnumFiles_CreateInstance.c)
 *     __imp_load_STORAGE_AddItemToRecentDocs @ 0x180118972 (__imp_load_STORAGE_AddItemToRecentDocs.c)
 *     __imp_load_STORAGE_SHAddToRecentDocs @ 0x180118984 (__imp_load_STORAGE_SHAddToRecentDocs.c)
 *     __imp_load_STORAGE_SHAddToRecentDocsEx @ 0x180118996 (__imp_load_STORAGE_SHAddToRecentDocsEx.c)
 *     __imp_load_STORAGE_AddNewFolderToFrequentPlaces @ 0x1801189A8 (__imp_load_STORAGE_AddNewFolderToFrequentPlaces.c)
 *     __imp_load_STORAGE_ClearDestinationsForAllApps @ 0x1801189BA (__imp_load_STORAGE_ClearDestinationsForAllApps.c)
 *     __imp_load_STORAGE_MakeDestinationItem @ 0x1801189CC (__imp_load_STORAGE_MakeDestinationItem.c)
 *     __imp_load_STORAGE_CreateSortColumnArrayFromListDesc @ 0x1801189DE (__imp_load_STORAGE_CreateSortColumnArrayFromListDesc.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B6A00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_storage_exports_external_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_storage_exports_external_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
