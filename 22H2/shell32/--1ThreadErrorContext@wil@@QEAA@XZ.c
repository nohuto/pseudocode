/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1800902BC
 * Callers:
 *     __lambda_f76f09cf0be51a1c693648f214e483ae_::operator()_::_1_::dtor$0 @ 0x18015F168 (__lambda_f76f09cf0be51a1c693648f214e483ae_--operator()_--_1_--dtor$0.c)
 *     _CListViewHost::ResizeImageListsPerWorkArea_::_1_::dtor$2 @ 0x18015F1C2 (_CListViewHost--ResizeImageListsPerWorkArea_--_1_--dtor$2.c)
 *     _CListViewHost::_OnIdealImageUnavailable_::_1_::dtor$1 @ 0x18015F21C (_CListViewHost--_OnIdealImageUnavailable_--_1_--dtor$1.c)
 *     _CListViewHost::_OnFolderFlagsChanged_::_1_::dtor$0 @ 0x18015F5B0 (_CListViewHost--_OnFolderFlagsChanged_--_1_--dtor$0.c)
 *     _CShellExecute::_InitCommandExec_::_1_::dtor$8 @ 0x18015FCAB (_CShellExecute--_InitCommandExec_--_1_--dtor$8.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$5 @ 0x180161160 (_TryGetRestrictionAccessHKEY_--_1_--dtor$5.c)
 *     _CAutoComplete::_OnListViewCreate_::_1_::dtor$0 @ 0x18016122D (_CAutoComplete--_OnListViewCreate_--_1_--dtor$0.c)
 *     _CDefaultAssociationsProfileHandler::GetMDMPolicy_::_1_::dtor$2 @ 0x180161EC2 (_CDefaultAssociationsProfileHandler--GetMDMPolicy_--_1_--dtor$2.c)
 *     _CDefView::AllowDarkModeContextMenu_::_1_::dtor$0 @ 0x180205EDE (_CDefView--AllowDarkModeContextMenu_--_1_--dtor$0.c)
 *     _CScopeDialog::_InitTree_::_1_::dtor$0 @ 0x1802295BF (_CScopeDialog--_InitTree_--_1_--dtor$0.c)
 *     _CAssocShellVerbElement::_GetSupportedProtocols_::_1_::dtor$7 @ 0x180249AB4 (_CAssocShellVerbElement--_GetSupportedProtocols_--_1_--dtor$7.c)
 *     _AreAppDefaultsRestricted_::_1_::dtor$0 @ 0x1802A5656 (_AreAppDefaultsRestricted_--_1_--dtor$0.c)
 *     _CApplicationAssociationRegistration::[IApplicationAssociationRegistration]::SetAppAsDefault_::_1_::dtor$0 @ 0x1802B05C4 (_CApplicationAssociationRegistration--[IApplicationAssociationRegistration]--SetAppAsDefault_--_.c)
 *     _GetPreviewerCLSID_::_1_::dtor$2 @ 0x1803BBCF4 (_GetPreviewerCLSID_--_1_--dtor$2.c)
 *     _CDefaultAssociationsProfileHandler::ApplyMDMPolicy_::_1_::dtor$0 @ 0x18041215E (_CDefaultAssociationsProfileHandler--ApplyMDMPolicy_--_1_--dtor$0.c)
 *     _SyncProviderRecycleBinLinks::SetColors_::_1_::dtor$0 @ 0x180447D89 (_SyncProviderRecycleBinLinks--SetColors_--_1_--dtor$0.c)
 *     _CListViewHost::OnDPIChanged_::_1_::dtor$0 @ 0x18044E752 (_CListViewHost--OnDPIChanged_--_1_--dtor$0.c)
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$3 @ 0x18044F07D (_CListViewHost--PositionSelectedItemsFromMove_--_1_--dtor$3.c)
 *     _CListViewHost::_OnEndLabelEdit_::_1_::dtor$2 @ 0x180452B81 (_CListViewHost--_OnEndLabelEdit_--_1_--dtor$2.c)
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$0 @ 0x1804838D8 (_CRegistryVerbArray--AddCloudFilesVerbs_--_1_--dtor$0.c)
 *     _CFilePropSheetPage::_UpdateOpensWithInfo_::_1_::dtor$8 @ 0x1804A123D (_CFilePropSheetPage--_UpdateOpensWithInfo_--_1_--dtor$8.c)
 *     _StateRepoNewMenuCache::GetNewMenuEntries_::_1_::dtor$0 @ 0x1804DF638 (_StateRepoNewMenuCache--GetNewMenuEntries_--_1_--dtor$0.c)
 *     _StorageProviderBanners::ClearAllBanners_::_1_::dtor$0 @ 0x18059B67B (_StorageProviderBanners--ClearAllBanners_--_1_--dtor$0.c)
 *     _StorageProviderBanners::ClearBanner_::_1_::dtor$0 @ 0x18059B738 (_StorageProviderBanners--ClearBanner_--_1_--dtor$0.c)
 *     _StorageProviderBanners::GetBanner_::_1_::dtor$0 @ 0x18059B8BB (_StorageProviderBanners--GetBanner_--_1_--dtor$0.c)
 *     _StorageProviderBanners::SetBanner_::_1_::dtor$0 @ 0x18059BC47 (_StorageProviderBanners--SetBanner_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::SetColors_::_1_::dtor$0 @ 0x18059CC6D (_Microsoft--Windows--FileExplorer--Banners--BannerV1--SetColors_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors_::_1_::dtor$0 @ 0x18059DCAD (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--SetColors_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
