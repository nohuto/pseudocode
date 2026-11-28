/*
 * XREFs of ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x1801799CC
 * Callers:
 *     _GameDVR_OutputDebug::Initialize_::_1_::dtor$0 @ 0x1800F53D2 (_GameDVR_OutputDebug--Initialize_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::EvaluateIfViewIsGame_::_1_::dtor$2 @ 0x1800F57D2 (_BroadcastDVRComponent--EvaluateIfViewIsGame_--_1_--dtor$2.c)
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$0 @ 0x1800F5922 (_CSwitchThumbnailDeviceManager--_LoadPVLInfoForTarget_--_1_--dtor$0.c)
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$1 @ 0x1800F5934 (_CSwitchThumbnailDeviceManager--_LoadPVLInfoForTarget_--_1_--dtor$1.c)
 *     _CShellFeedbackService::GetRunningApps_::_1_::dtor$2 @ 0x18023761F (_CShellFeedbackService--GetRunningApps_--_1_--dtor$2.c)
 *     _CAppInstanceFolder::BindToObject_::_1_::dtor$3 @ 0x1802F36BB (_CAppInstanceFolder--BindToObject_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::GetAttributesOf_::_1_::dtor$1 @ 0x1802F44DE (_CAppInstanceFolder--GetAttributesOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDetailsEx_::_1_::dtor$1 @ 0x1802F47EA (_CAppInstanceFolder--GetDetailsEx_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$3 @ 0x1802F4AD0 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$1 @ 0x1802F538C (_CAppInstanceFolder--GetUIObjectOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$1 @ 0x1802F671D (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$4 @ 0x1802F6F6B (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$4.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$7 @ 0x1802F6F8F (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$7.c)
 *     _CAppInstanceView::EqualsViewIDList_::_1_::dtor$0 @ 0x1802FC3CE (_CAppInstanceView--EqualsViewIDList_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetAppName_::_1_::dtor$1 @ 0x1802FCE29 (_CAppInstanceView--GetAppName_--_1_--dtor$1.c)
 *     _CAppInstanceView::_CreateDelegateAppItem_::_1_::dtor$0 @ 0x180303BF1 (_CAppInstanceView--_CreateDelegateAppItem_--_1_--dtor$0.c)
 *     __GetFastPropertyStore_::_1_::dtor$0 @ 0x180304B99 (__GetFastPropertyStore_--_1_--dtor$0.c)
 *     _CFileUpdateRequest::_GetValidatedUpdatedFile_::_1_::dtor$1 @ 0x180316DDA (_CFileUpdateRequest--_GetValidatedUpdatedFile_--_1_--dtor$1.c)
 *     _CFileUpdateRequest::_GetValidatedUpdatedFile_::_1_::dtor$2 @ 0x180316DE6 (_CFileUpdateRequest--_GetValidatedUpdatedFile_--_1_--dtor$2.c)
 *     _CPickerController::_AppendExtension_::_1_::dtor$0 @ 0x18032198E (_CPickerController--_AppendExtension_--_1_--dtor$0.c)
 *     _CPickerController::_GetResults_::_1_::dtor$0 @ 0x180322A0A (_CPickerController--_GetResults_--_1_--dtor$0.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$3 @ 0x180323651 (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$3.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$4 @ 0x18032365D (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$4.c)
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$0 @ 0x18033B877 (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$0.c)
 *     _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$0 @ 0x18033BC87 (_CFilePickerController--_SetSaveFileTypes_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::GetLastLocation_::_1_::dtor$1 @ 0x18033D812 (_CPickerStatePersistence--GetLastLocation_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$2 @ 0x18033DC7F (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$2.c)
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
