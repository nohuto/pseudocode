/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008FB40
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1800927B0 (TryToResetToRecommendedApp.c)
 *     _wil::AdaptFixedSizeToAllocatedResult_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_unsigned_short___void___(__cdecl_)(void__)_&LocalFree_wistd::integral_constant_unsigned___int64_0__unsigned_short___unsigned_short___0_std::nullptr_t______256__::_1_::dtor$1 @ 0x18030F15B (_wil--AdaptFixedSizeToAllocatedResult_wil--unique_any_t_wil--details--unique_storag_ea_18030F15B.c)
 *     _CIconListControl::_AddIconToList_::_1_::dtor$0 @ 0x180310F8F (_CIconListControl--_AddIconToList_--_1_--dtor$0.c)
 *     _CBitBucket::PathToIDList_::_1_::dtor$1 @ 0x18034284A (_CBitBucket--PathToIDList_--_1_--dtor$1.c)
 *     _CAutoplayHandler::GetActionAndProvider_::_1_::dtor$0 @ 0x1803686A6 (_CAutoplayHandler--GetActionAndProvider_--_1_--dtor$0.c)
 *     _GetBusType_::_1_::dtor$0 @ 0x180372098 (_GetBusType_--_1_--dtor$0.c)
 *     _CShellTreeWalker::_CallCallBacks_::_1_::dtor$0 @ 0x1803B00EA (_CShellTreeWalker--_CallCallBacks_--_1_--dtor$0.c)
 *     _ComputeUserHash_::_1_::dtor$0 @ 0x180408D84 (_ComputeUserHash_--_1_--dtor$0.c)
 *     _CFSTransfer::_FindUniqueName_::_1_::dtor$1 @ 0x180468F49 (_CFSTransfer--_FindUniqueName_--_1_--dtor$1.c)
 *     _CFolderThumbnail::_GetThumbnailPathFromDesktopINI_::_1_::dtor$0 @ 0x1804A80B4 (_CFolderThumbnail--_GetThumbnailPathFromDesktopINI_--_1_--dtor$0.c)
 *     _CFolderThumbnail::_GetThumbnailPathFromDesktopINI_::_1_::dtor$2 @ 0x1804A80CC (_CFolderThumbnail--_GetThumbnailPathFromDesktopINI_--_1_--dtor$2.c)
 *     _CFolderThumbnail::_GetThumbnailPathFromFolderJPG_::_1_::dtor$1 @ 0x1804A822F (_CFolderThumbnail--_GetThumbnailPathFromFolderJPG_--_1_--dtor$1.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804F5EA0 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     _CModifiedState::SetWallpaper_::_1_::dtor$2 @ 0x1804F60FE (_CModifiedState--SetWallpaper_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}
