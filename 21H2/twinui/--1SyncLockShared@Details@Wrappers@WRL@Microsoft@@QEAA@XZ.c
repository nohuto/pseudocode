/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18012C22C
 * Callers:
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$0 @ 0x1800F8CB0 (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$0.c)
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$0 @ 0x1801F28CA (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$0.c)
 *     _InkWorkspaceHostedAppsManager::GetThumbnailForInkWorkspace_::_1_::dtor$1 @ 0x1802F3087 (_InkWorkspaceHostedAppsManager--GetThumbnailForInkWorkspace_--_1_--dtor$1.c)
 *     ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x18040B2D0 (-GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV-$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExt.c)
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18040B630 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CExtensionList@@UEAAJPEAI@Z @ 0x18040B710 (-GetCount@CExtensionList@@UEAAJPEAI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(RTL_SRWLOCK **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(this);
}
