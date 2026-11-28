/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802302D8
 * Callers:
 *     ?_GetSignatureInfo@@YAJPEBGPEAXW4SIGNATURE_INFO_FLAGS@@PEAUSIGNATURE_INFO@@PEAPEAX4@Z @ 0x1801296AC (-_GetSignatureInfo@@YAJPEBGPEAXW4SIGNATURE_INFO_FLAGS@@PEAUSIGNATURE_INFO@@PEAPEAX4@Z.c)
 *     __GetSignatureInfo_::_1_::dtor$0 @ 0x180129791 (__GetSignatureInfo_--_1_--dtor$0.c)
 *     _CProperTreeHost::SetupPinnedImageList_::_1_::dtor$1 @ 0x18015F5E6 (_CProperTreeHost--SetupPinnedImageList_--_1_--dtor$1.c)
 *     _PostAppResetToast_::_1_::dtor$11 @ 0x180160D3A (_PostAppResetToast_--_1_--dtor$11.c)
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$2 @ 0x180161895 (_SyncProviderRecycleBinLinks--UpdateLocation_--_1_--dtor$2.c)
 *     _GetVersionKey_::_1_::dtor$1 @ 0x180232539 (_GetVersionKey_--_1_--dtor$1.c)
 *     __CreateLinkRetryDesktop_::_1_::dtor$0 @ 0x18024DED0 (__CreateLinkRetryDesktop_--_1_--dtor$0.c)
 *     __DeleteRecycleBinDirectory_::_1_::dtor$0 @ 0x1802DABDD (__DeleteRecycleBinDirectory_--_1_--dtor$0.c)
 *     _CMtPtLocal::Eject_::_1_::dtor$0 @ 0x180371981 (_CMtPtLocal--Eject_--_1_--dtor$0.c)
 *     _CMtPtLocal::SetLabel_::_1_::dtor$0 @ 0x180373FED (_CMtPtLocal--SetLabel_--_1_--dtor$0.c)
 *     _CMtPtLocal::_ShowElevationDialog_::_1_::dtor$0 @ 0x180375465 (_CMtPtLocal--_ShowElevationDialog_--_1_--dtor$0.c)
 *     _CMtPtLocal::_TryClassicEject_::_1_::dtor$0 @ 0x1803757B7 (_CMtPtLocal--_TryClassicEject_--_1_--dtor$0.c)
 *     _CPinPropertyControl::EnsureImageList_::_1_::dtor$1 @ 0x1803E2836 (_CPinPropertyControl--EnsureImageList_--_1_--dtor$1.c)
 *     _CMountPoint::_NotifyBackgroundFormat_::_1_::dtor$1 @ 0x180477025 (_CMountPoint--_NotifyBackgroundFormat_--_1_--dtor$1.c)
 *     _CMountPoint::_NotifyPreparingEject_::_1_::dtor$1 @ 0x1804771F9 (_CMountPoint--_NotifyPreparingEject_--_1_--dtor$1.c)
 *     _FolderOptionsDlgProc_::_1_::dtor$3 @ 0x1804D90FB (_FolderOptionsDlgProc_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>(
        HMODULE *a1)
{
  HMODULE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return FreeLibrary(v1);
  return result;
}
