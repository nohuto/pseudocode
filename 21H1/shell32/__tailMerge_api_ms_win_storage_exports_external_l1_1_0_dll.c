/*
 * XREFs of __tailMerge_api_ms_win_storage_exports_external_l1_1_0_dll @ 0x6997E28E
 * Callers:
 *     __imp_load__STORAGE_SHGetDesktopFolderWorker@4 @ 0x6997E284 (__imp_load__STORAGE_SHGetDesktopFolderWorker@4.c)
 *     __imp_load__STORAGE_SHCreateShellItemArray@20 @ 0x6997E29F (__imp_load__STORAGE_SHCreateShellItemArray@20.c)
 *     __imp_load__STORAGE_SHCreateShellItemArrayFromDataObject@12 @ 0x6997E2A9 (__imp_load__STORAGE_SHCreateShellItemArrayFromDataObject@12.c)
 *     __imp_load__STORAGE_SHCreateShellItemArrayFromIDLists@12 @ 0x6997E2B3 (__imp_load__STORAGE_SHCreateShellItemArrayFromIDLists@12.c)
 *     __imp_load__STORAGE_SHCreateShellItemArrayFromShellItem@12 @ 0x6997E2BD (__imp_load__STORAGE_SHCreateShellItemArrayFromShellItem@12.c)
 *     __imp_load__STORAGE_SHConfirmOperation@12 @ 0x6997E2C7 (__imp_load__STORAGE_SHConfirmOperation@12.c)
 *     __imp_load__STORAGE_SHCreateDirectory@8 @ 0x6997E2D1 (__imp_load__STORAGE_SHCreateDirectory@8.c)
 *     __imp_load__STORAGE_SHCreateDirectoryExA@12 @ 0x6997E2DB (__imp_load__STORAGE_SHCreateDirectoryExA@12.c)
 *     __imp_load__STORAGE_SHFileOperationA@4 @ 0x6997E2E5 (__imp_load__STORAGE_SHFileOperationA@4.c)
 *     __imp_load__STORAGE_SHFileOperation@4 @ 0x6997E2EF (__imp_load__STORAGE_SHFileOperation@4.c)
 *     __imp_load__STORAGE_SHFreeNameMappings@4 @ 0x6997E2F9 (__imp_load__STORAGE_SHFreeNameMappings@4.c)
 *     __imp_load__STORAGE_CStorageItem_GetValidatedStorageItem@12 @ 0x6997E303 (__imp_load__STORAGE_CStorageItem_GetValidatedStorageItem@12.c)
 *     __imp_load__STORAGE_CStorageItem_GetValidatedStorageItemObject@16 @ 0x6997E30D (__imp_load__STORAGE_CStorageItem_GetValidatedStorageItemObject@16.c)
 *     __imp_load__STORAGE_CreateStorageItemFromPath_FullTrustCaller@16 @ 0x6997E317 (__imp_load__STORAGE_CreateStorageItemFromPath_FullTrustCaller@16.c)
 *     __imp_load__STORAGE_CreateStorageItemFromShellItem_FullTrustCaller@16 @ 0x6997E321 (__imp_load__STORAGE_CreateStorageItemFromShellItem_FullTrustCaller@16.c)
 *     __imp_load__STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage@20 @ 0x6997E32B (__imp_load__STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage@20.c)
 *     __imp_load__STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage_WithProcessHandle@24 @ 0x6997E335 (__imp_load__STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_ForPackage_WithProcessHandle@.c)
 *     __imp_load__STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage@16 @ 0x6997E33F (__imp_load__STORAGE_CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage@16.c)
 *     __imp_load__STORAGE_GetShellItemFromStorageItem@12 @ 0x6997E349 (__imp_load__STORAGE_GetShellItemFromStorageItem@12.c)
 *     __imp_load__STORAGE_CreateStorageItemFromPath_PartialTrustCaller@16 @ 0x6997E353 (__imp_load__STORAGE_CreateStorageItemFromPath_PartialTrustCaller@16.c)
 *     __imp_load__STORAGE_CreateStorageItemFromPath_FullTrustCaller_ForPackage@20 @ 0x6997E35D (__imp_load__STORAGE_CreateStorageItemFromPath_FullTrustCaller_ForPackage@20.c)
 *     __imp_load__STORAGE_GetSystemPersistedStorageItemList@8 @ 0x6997E367 (__imp_load__STORAGE_GetSystemPersistedStorageItemList@8.c)
 *     __imp_load__STORAGE_SHGetPathFromMsUri@12 @ 0x6997E371 (__imp_load__STORAGE_SHGetPathFromMsUri@12.c)
 *     __imp_load__STORAGE_SHValidateMSUri@4 @ 0x6997E37B (__imp_load__STORAGE_SHValidateMSUri@4.c)
 *     __imp_load__STORAGE_SHPathPrepareForWriteW@16 @ 0x6997E385 (__imp_load__STORAGE_SHPathPrepareForWriteW@16.c)
 *     __imp_load__STORAGE_SHPathPrepareForWriteA@16 @ 0x6997E38F (__imp_load__STORAGE_SHPathPrepareForWriteA@16.c)
 *     __imp_load__STORAGE_CEnumFiles_CreateInstance@12 @ 0x6997E399 (__imp_load__STORAGE_CEnumFiles_CreateInstance@12.c)
 *     __imp_load__STORAGE_AddItemToRecentDocs@32 @ 0x6997E3A3 (__imp_load__STORAGE_AddItemToRecentDocs@32.c)
 *     __imp_load__STORAGE_SHAddToRecentDocs@8 @ 0x6997E3AD (__imp_load__STORAGE_SHAddToRecentDocs@8.c)
 *     __imp_load__STORAGE_SHAddToRecentDocsEx@12 @ 0x6997E3B7 (__imp_load__STORAGE_SHAddToRecentDocsEx@12.c)
 *     __imp_load__STORAGE_AddNewFolderToFrequentPlaces@8 @ 0x6997E3C1 (__imp_load__STORAGE_AddNewFolderToFrequentPlaces@8.c)
 *     __imp_load__STORAGE_ClearDestinationsForAllApps@4 @ 0x6997E3CB (__imp_load__STORAGE_ClearDestinationsForAllApps@4.c)
 *     __imp_load__STORAGE_MakeDestinationItem@28 @ 0x6997E3D5 (__imp_load__STORAGE_MakeDestinationItem@28.c)
 *     __imp_load__STORAGE_CreateSortColumnArrayFromListDesc@8 @ 0x6997E3DF (__imp_load__STORAGE_CreateSortColumnArrayFromListDesc@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_storage_exports_external_l1_1_0_dll@<eax>(
        int a1@<eax>,
        int a2@<edx>,
        int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_storage_exports_external_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
