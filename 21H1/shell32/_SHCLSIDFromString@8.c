/*
 * XREFs of _SHCLSIDFromString@8 @ 0x698D8950
 * Callers:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AAEJPBGH@Z @ 0x698D8574 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AAEJPBGH@Z.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AAEJPBGH@Z @ 0x698D898D (-_LoadTopViews@CFolderTypeDescription@@AAEJPBGH@Z.c)
 *     ?SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z @ 0x69903B0D (-SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z.c)
 *     EnumerateAllFolderTypes__lambda_a1a42d2aad80dd9e8964acc77ee682c4___ @ 0x6998682B (EnumerateAllFolderTypes__lambda_a1a42d2aad80dd9e8964acc77ee682c4___.c)
 *     ?_AddStatic@CFindExtensionsMenu@@AAEIPAUHMENU__@@IIPAUHKEY__@@@Z @ 0x69A0DD6D (-_AddStatic@CFindExtensionsMenu@@AAEIPAUHMENU__@@IIPAUHKEY__@@@Z.c)
 *     _SHGetSetCLSID@12 @ 0x69A1085C (_SHGetSetCLSID@12.c)
 *     ?CreateInstance@CInstClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A1D960 (-CreateInstance@CInstClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?TryShellExecuteHooks@@YGJPAU_SHELLEXECUTEINFOW@@@Z @ 0x69A38FA0 (-TryShellExecuteHooks@@YGJPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?GetShellFolderTypeFromRegistry@@YGJPAUIShellFolder@@PAU_GUID@@@Z @ 0x69A3FD11 (-GetShellFolderTypeFromRegistry@@YGJPAUIShellFolder@@PAU_GUID@@@Z.c)
 *     _SHCLSIDFromStringEx@12 @ 0x69A66465 (_SHCLSIDFromStringEx@12.c)
 *     ?_BuildCategoryList@CCategoryProvider@@AAEHPAUHKEY__@@PBUtagCATLIST@@@Z @ 0x69A84011 (-_BuildCategoryList@CCategoryProvider@@AAEHPAUHKEY__@@PBUtagCATLIST@@@Z.c)
 *     ?LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z @ 0x69AB035B (-LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z.c)
 *     ?_PumpForCache@@YGXPBG@Z @ 0x69ABF006 (-_PumpForCache@@YGXPBG@Z.c)
 *     _SHCoCreateInstanceWorker@20 @ 0x69ABF270 (_SHCoCreateInstanceWorker@20.c)
 *     _SHExtCoCreateInstanceString@20 @ 0x69ABF3B4 (_SHExtCoCreateInstanceString@20.c)
 *     _SHPinDllOfCLSIDStr@4 @ 0x69ABF4B4 (_SHPinDllOfCLSIDStr@4.c)
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 *     ?PromptUser@CProximityParams@@QAEJPBG@Z @ 0x69ACC257 (-PromptUser@CProximityParams@@QAEJPBG@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z @ 0x69AD01A0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z.c)
 *     ?InitURLSearchHooks@@YGXXZ @ 0x69B44C25 (-InitURLSearchHooks@@YGXXZ.c)
 *     ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SGKPAX@Z @ 0x69B4D730 (-ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SGKPAX@Z.c)
 *     ?GetPreviewerCLSID@@YGJPAUIShellItem@@PAU_GUID@@PAW4HANDLERFLAGS@@@Z @ 0x69B91D0F (-GetPreviewerCLSID@@YGJPAUIShellItem@@PAU_GUID@@PAW4HANDLERFLAGS@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YGJXZ @ 0x69BD6EE4 (-ApplyDefaultsForExtension@@YGJXZ.c)
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AAEJPAUIShellItem@@PBG@Z @ 0x69BDAA63 (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AAEJPAUIShellItem@@PBG@Z.c)
 *     ?LayoutInitialized@CXElementModuleInner@@UAGJXZ @ 0x69BF1D70 (-LayoutInitialized@CXElementModuleInner@@UAGJXZ.c)
 *     ?Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x69C93270 (-Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z.c)
 *     ?Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69C93670 (-Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z.c)
 *     ?_GetReconcilerCLSIDForItem@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x69CBF846 (-_GetReconcilerCLSIDForItem@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCLSIDFromString(PCWSTR psz, CLSID *pclsid)
{
  *pclsid = GUID_NULL;
  if ( psz )
    return GUIDFromStringW(psz, pclsid) != 0 ? 0 : -2147221005;
  else
    return 0;
}
