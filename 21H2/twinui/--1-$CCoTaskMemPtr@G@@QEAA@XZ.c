/*
 * XREFs of ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18017B92C
 * Callers:
 *     _GameDVR_OutputDebug::Initialize_::_1_::dtor$0 @ 0x1800F75A2 (_GameDVR_OutputDebug--Initialize_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::EvaluateIfViewIsGame_::_1_::dtor$2 @ 0x1800F79C2 (_BroadcastDVRComponent--EvaluateIfViewIsGame_--_1_--dtor$2.c)
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$0 @ 0x1800F7B12 (_CSwitchThumbnailDeviceManager--_LoadPVLInfoForTarget_--_1_--dtor$0.c)
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$1 @ 0x1800F7B24 (_CSwitchThumbnailDeviceManager--_LoadPVLInfoForTarget_--_1_--dtor$1.c)
 *     _CShellFeedbackService::GetRunningApps_::_1_::dtor$2 @ 0x1802394EF (_CShellFeedbackService--GetRunningApps_--_1_--dtor$2.c)
 *     _CAppInstanceFolder::BindToObject_::_1_::dtor$3 @ 0x1802F587B (_CAppInstanceFolder--BindToObject_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::GetAttributesOf_::_1_::dtor$1 @ 0x1802F669E (_CAppInstanceFolder--GetAttributesOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDetailsEx_::_1_::dtor$1 @ 0x1802F69AA (_CAppInstanceFolder--GetDetailsEx_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$3 @ 0x1802F6C90 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$1 @ 0x1802F754C (_CAppInstanceFolder--GetUIObjectOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$1 @ 0x1802F88DD (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$4 @ 0x1802F912B (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$4.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$7 @ 0x1802F914F (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$7.c)
 *     _CAppInstanceView::EqualsViewIDList_::_1_::dtor$0 @ 0x1802FE58E (_CAppInstanceView--EqualsViewIDList_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetAppName_::_1_::dtor$1 @ 0x1802FEFE9 (_CAppInstanceView--GetAppName_--_1_--dtor$1.c)
 *     _CAppInstanceView::_CreateDelegateAppItem_::_1_::dtor$0 @ 0x180305DB1 (_CAppInstanceView--_CreateDelegateAppItem_--_1_--dtor$0.c)
 *     __GetFastPropertyStore_::_1_::dtor$0 @ 0x180306D59 (__GetFastPropertyStore_--_1_--dtor$0.c)
 *     _CFileUpdateRequest::_GetValidatedUpdatedFile_::_1_::dtor$1 @ 0x180318FDA (_CFileUpdateRequest--_GetValidatedUpdatedFile_--_1_--dtor$1.c)
 *     _CFileUpdateRequest::_GetValidatedUpdatedFile_::_1_::dtor$2 @ 0x180318FE6 (_CFileUpdateRequest--_GetValidatedUpdatedFile_--_1_--dtor$2.c)
 *     _CPickerController::_AppendExtension_::_1_::dtor$0 @ 0x180323B8E (_CPickerController--_AppendExtension_--_1_--dtor$0.c)
 *     _CPickerController::_GetResults_::_1_::dtor$0 @ 0x180324C0A (_CPickerController--_GetResults_--_1_--dtor$0.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$3 @ 0x180325851 (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$3.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$4 @ 0x18032585D (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$4.c)
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$0 @ 0x18033DA97 (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$0.c)
 *     _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$0 @ 0x18033DEA7 (_CFilePickerController--_SetSaveFileTypes_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::GetLastLocation_::_1_::dtor$1 @ 0x18033FA32 (_CPickerStatePersistence--GetLastLocation_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$2 @ 0x18033FE9F (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
