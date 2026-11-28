/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x18015BB90
 * Callers:
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$0 @ 0x1802F4AAC (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_AddContactProperties_::_1_::dtor$0 @ 0x1802F63E4 (_CAppInstanceFolder--_AddContactProperties_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor$3 @ 0x1802F6636 (_CAppInstanceFolder--_BindToLocalCopy_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$5 @ 0x1802F6F77 (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$5.c)
 *     _CAppInstanceView::CacheCallbackForItem_::_1_::dtor$0 @ 0x1802FAA64 (_CAppInstanceView--CacheCallbackForItem_--_1_--dtor$0.c)
 *     _CAppInstanceView::CreateViewWindow_::_1_::dtor$2 @ 0x1802FB9E1 (_CAppInstanceView--CreateViewWindow_--_1_--dtor$2.c)
 *     _CAppInstanceView::GetAppName_::_1_::dtor$2 @ 0x1802FCE35 (_CAppInstanceView--GetAppName_--_1_--dtor$2.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$0 @ 0x1802FCFD7 (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$1 @ 0x1802FDBDE (_CAppInstanceView--GetPackageFullNameAndAppUserModelId_--_1_--dtor$1.c)
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$2 @ 0x1802FDBEA (_CAppInstanceView--GetPackageFullNameAndAppUserModelId_--_1_--dtor$2.c)
 *     _CAppInstanceView::InitializeContractEventArgs_::_1_::dtor$1 @ 0x1802FFD14 (_CAppInstanceView--InitializeContractEventArgs_--_1_--dtor$1.c)
 *     _CFileOpenPickerUIBase::_GetValidatedItem_::_1_::dtor$0 @ 0x180310195 (_CFileOpenPickerUIBase--_GetValidatedItem_--_1_--dtor$0.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$4 @ 0x180312412 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$4.c)
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$0 @ 0x18031DFC6 (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$0.c)
 *     __GetExtensionListItemPropertyStoreForAppItem_::_1_::dtor$0 @ 0x180322758 (__GetExtensionListItemPropertyStoreForAppItem_--_1_--dtor$0.c)
 *     _CPickerController::_MapFolderToPreferredLocation_::_1_::dtor$1 @ 0x180323184 (_CPickerController--_MapFolderToPreferredLocation_--_1_--dtor$1.c)
 *     _CPickerController::CPickerController_::_1_::dtor$6 @ 0x18032BB23 (_CPickerController--CPickerController_--_1_--dtor$6.c)
 *     __AddFileTypeToArray_::_1_::dtor$0 @ 0x18033ADC5 (__AddFileTypeToArray_--_1_--dtor$0.c)
 *     _CSplashScreenTimer::CSplashScreenTimer_::_1_::dtor$3 @ 0x1803C7F58 (_CSplashScreenTimer--CSplashScreenTimer_--_1_--dtor$3.c)
 *     _CImmersiveSplash_RequestSplashScreenIconicThumbnail_::_1_::dtor$0 @ 0x1803C8E0B (_CImmersiveSplash_RequestSplashScreenIconicThumbnail_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
