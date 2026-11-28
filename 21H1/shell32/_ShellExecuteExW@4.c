/*
 * XREFs of _ShellExecuteExW@4 @ 0x69954310
 * Callers:
 *     ?Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z @ 0x698A4B70 (-Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z.c)
 *     ?ShellExecuteW@CShellDispatch@@UAGJPAGUtagVARIANT@@111@Z @ 0x69954ED0 (-ShellExecuteW@CShellDispatch@@UAGJPAGUtagVARIANT@@111@Z.c)
 *     _ShellExecuteW@24 @ 0x69955350 (_ShellExecuteW@24.c)
 *     ?BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957790 (-BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     _lambda_8c1f98d1e39e35b5d206982a37534b02_::operator() @ 0x69997BF7 (_lambda_8c1f98d1e39e35b5d206982a37534b02_--operator().c)
 *     _RunAsNewUser_RunDLLW@16 @ 0x69A1F9C0 (_RunAsNewUser_RunDLLW@16.c)
 *     ?ExecuteVerbOnPrinterPidl@@YGJPAUHWND__@@PAU_ITEMIDLIST_ABSOLUTE@@PBG2H@Z @ 0x69A35AEA (-ExecuteVerbOnPrinterPidl@@YGJPAUHWND__@@PAU_ITEMIDLIST_ABSOLUTE@@PBG2H@Z.c)
 *     _ShellExec_RunDLLW@16 @ 0x69A398F0 (_ShellExec_RunDLLW@16.c)
 *     _ShellExecuteExA@4 @ 0x69A39A50 (_ShellExecuteExA@4.c)
 *     ?_InvokeCustomization@CDefView@@AAEHXZ @ 0x69A4E8CC (-_InvokeCustomization@CDefView@@AAEHXZ.c)
 *     _SHObjectProperties@16 @ 0x69A59410 (_SHObjectProperties@16.c)
 *     ?_LaunchSearch@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A6252B (-_LaunchSearch@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _InvokeFolderPidl@8 @ 0x69A657DA (_InvokeFolderPidl@8.c)
 *     _SHRunDLLProcess@20 @ 0x69A6724B (_SHRunDLLProcess@20.c)
 *     _SHOpenOrGetWebBrowserApp@12 @ 0x69A75380 (_SHOpenOrGetWebBrowserApp@12.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7B3B6 (-_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ.c)
 *     _LaunchDiskCleanup@12 @ 0x69A7D274 (_LaunchDiskCleanup@12.c)
 *     ?_ShellExecCplApplet@@YGHPAUHWND__@@PBG1H@Z @ 0x69A7F77B (-_ShellExecCplApplet@@YGHPAUHWND__@@PBG1H@Z.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YGHPAUHWND__@@PAUCPLEXECINFO@@HPAH@Z @ 0x69A7F87E (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YGHPAUHWND__@@PAUCPLEXECINFO@@HPAH@Z.c)
 *     ?OnInvoke@CTryHarderItemInternet@@UAGJPAUIUnknown@@@Z @ 0x69A8B8C0 (-OnInvoke@CTryHarderItemInternet@@UAGJPAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UAGJPAUIUnknown@@@Z @ 0x69A8BA10 (-OnInvoke@CTryHarderItemPinnedLibrary@@UAGJPAUIUnknown@@@Z.c)
 *     ?Invoke@CHistoryCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99B60 (-Invoke@CHistoryCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?Invoke@COpenOnlineExplorerCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99E40 (-Invoke@COpenOnlineExplorerCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnChooseProgram@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E0C0 (-_OnChooseProgram@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnOpenSearchViewSite@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E6D0 (-_OnOpenSearchViewSite@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9FB50 (-v_InvokeCmd@CSearchEverywhereTask@@UAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     _ShellExecCmdLineWithSite@28 @ 0x69AA1FF0 (_ShellExecCmdLineWithSite@28.c)
 *     _ShellExecPidl@24 @ 0x69AA2210 (_ShellExecPidl@24.c)
 *     ?CallBack@CPCSettingsFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AA7830 (-CallBack@CPCSettingsFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CDrivesBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69ADA410 (-CallBack@CDrivesBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CGKPAX@Z @ 0x69AEF790 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CGKPAX@Z.c)
 *     ?NavigateToURL@CBandProxy@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69B2F6B0 (-NavigateToURL@CBandProxy@@UAGJPBGPAUtagVARIANT@@@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@KPAUIUnknown@@@Z @ 0x69B46B04 (-_PidlShellExec@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@KPAUIUnknown@@@Z.c)
 *     ?HandleEvent@CHWShellExecute@@UAGJPBG00@Z @ 0x69B48480 (-HandleEvent@CHWShellExecute@@UAGJPBG00@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AAEJPAXPAUHWND__@@PBG@Z @ 0x69B58FD9 (-_TryClassicEject@CMtPtLocal@@AAEJPAXPAUHWND__@@PBG@Z.c)
 *     ?InvokeFromPropertyBag@@YGJPAUIPropertyBag@@@Z @ 0x69B5C62D (-InvokeFromPropertyBag@@YGJPAUIPropertyBag@@@Z.c)
 *     ?ShowProperties@CRecycleBinCleaner@@UAGJPAUHWND__@@@Z @ 0x69B5F720 (-ShowProperties@CRecycleBinCleaner@@UAGJPAUHWND__@@@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@@Z @ 0x69B83FDB (-_ExecuteApplet@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@@Z.c)
 *     ?MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z @ 0x69B94F31 (-MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z.c)
 *     ?_LaunchDSQuery@CShellSearchExt@@AAEJPAUHWND__@@ABU_GUID@@@Z @ 0x69B9DFE6 (-_LaunchDSQuery@CShellSearchExt@@AAEJPAUHWND__@@ABU_GUID@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BA4CD0 (-InvokeCommand@COpenWithMenu@@EAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     _OpenStoreQueryByExtension@12 @ 0x69BA594E (_OpenStoreQueryByExtension@12.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_GUID@@@Z @ 0x69BDA023 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_.c)
 *     ?Execute@LaunchSettingsPageHandler@@UAGJXZ @ 0x69BDE490 (-Execute@LaunchSettingsPageHandler@@UAGJXZ.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF0FD5 (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnEvent@COtherUsersBarrierPage@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BFBD60 (-OnEvent@COtherUsersBarrierPage@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_815ce89d6f2d23c205b9606afd2ec1b5___::Run @ 0x69BFDCF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_815ce89d6f2d23c205b9606afd2ec1b5___--Run.c)
 *     _OpenFolderIfNotAlreadyOpen@4 @ 0x69BFF20A (_OpenFolderIfNotAlreadyOpen@4.c)
 *     ?ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z @ 0x69C0FD17 (-ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z.c)
 *     ?_IShellItem_ExecuteAsync@@YGJPAUIShellItem@@PBG@Z @ 0x69C2EED3 (-_IShellItem_ExecuteAsync@@YGJPAUIShellItem@@PBG@Z.c)
 *     ?_DoRunDll32@CNetFolderViewCB@@CGJPBG@Z @ 0x69C60AD5 (-_DoRunDll32@CNetFolderViewCB@@CGJPBG@Z.c)
 *     ?Navigate@CRichPreviewBackgroundThreadData@@UAGJKPAUIBindCtx@@PAUIBindStatusCallback@@PAUIHlink@@@Z @ 0x69C64300 (-Navigate@CRichPreviewBackgroundThreadData@@UAGJKPAUIBindCtx@@PAUIBindStatusCallback@@PAUIHlink@.c)
 *     ?OpenFolder@@YGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C65886 (-OpenFolder@@YGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DoDDE_ViewFolder@@YGHPAUHWND__@@PBGPBIHKPAUHMONITOR__@@@Z @ 0x69C6EAA4 (-DoDDE_ViewFolder@@YGHPAUHWND__@@PBGPBIHKPAUHMONITOR__@@@Z.c)
 *     _OpenGroup@8 @ 0x69C70DAF (_OpenGroup@8.c)
 *     ?_RunCommand@CNewMenu@@AAEJPAUHWND__@@PBG1@Z @ 0x69C7C0C2 (-_RunCommand@CNewMenu@@AAEJPAUHWND__@@PBG1@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SGKPAX@Z @ 0x69C9CBA0 (-s_OpenLocation@COpenLocationTask@@SGKPAX@Z.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QAEXPAUIShellItem@@@Z @ 0x69CA696A (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QAEXPAUIShellItem@@@Z.c)
 *     ?WWMenuCommand@@YGJPBGKPAUHWND__@@@Z @ 0x69CB4405 (-WWMenuCommand@@YGJPBGKPAUHWND__@@@Z.c)
 *     ?_InvokeDefaultBrowserSearch@@YGJPBG@Z @ 0x69CB4514 (-_InvokeDefaultBrowserSearch@@YGJPBG@Z.c)
 *     ?_InvokeInternetSearchExtension@@YGJPBGPAUHWND__@@@Z @ 0x69CB45D7 (-_InvokeInternetSearchExtension@@YGJPBGPAUHWND__@@@Z.c)
 *     ?IShellItem_Execute@@YGJPAUIShellItem@@PBG@Z @ 0x69CB9D8C (-IShellItem_Execute@@YGJPAUIShellItem@@PBG@Z.c)
 *     ?ExecuteFolder@CShellDispatch@@IAEJUtagVARIANT@@PBG@Z @ 0x69CC9B06 (-ExecuteFolder@CShellDispatch@@IAEJUtagVARIANT@@PBG@Z.c)
 *     ?Synchronize@CFolder@@UAGJXZ @ 0x69CCB9C0 (-Synchronize@CFolder@@UAGJXZ.c)
 *     ?InvokeCommand@CSFToolbar@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CD77C0 (-InvokeCommand@CSFToolbar@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_Execute@CNavigateButton@@AAEXXZ @ 0x69CF1981 (-_Execute@CNavigateButton@@AAEXXZ.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z @ 0x69CF25EC (-Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QAEXABU_SHELLEXECUTEINFOW@@@Z @ 0x69954489 (-StartActivity@ShellExecuteExW@ShellExecuteProvider@@QAEXABU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Destroy@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x699545C0 (-Destroy@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@ShellExecuteExW@ShellExecuteProvider@@QAEXKPAUHINSTANCE__@@@Z @ 0x6995466E (-Stop@ShellExecuteExW@ShellExecuteProvider@@QAEXKPAUHINSTANCE__@@@Z.c)
 *     ?ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954821 (-ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Instance@ShellExecuteProvider@@KGPAV1@XZ @ 0x69954A89 (-Instance@ShellExecuteProvider@@KGPAV1@XZ.c)
 *     ??0?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x69954CB0 (--0-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_69954CB0.c)
 *     ?InRunDllProcess@@YGHXZ @ 0x69954E61 (-InRunDllProcess@@YGHXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2@Z @ 0x69A25345 (--$Write@$$V@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPT.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A37536 (--_GRefAndObject@-$shared_object@V-$ActivityData@VShellExecuteProvider@@U_TlgReflect_ea_69A37536.c)
 */

BOOL __stdcall ShellExecuteExW(SHELLEXECUTEINFOW *pExecInfo)
{
  BOOL v1; // ebx
  int v2; // ecx
  unsigned int v3; // eax
  DWORD v4; // edi
  struct ShellExecuteProvider *v5; // eax
  _DWORD *v6; // ecx
  HINSTANCE hInstApp; // [esp-4h] [ebp-DCh]
  struct _SHELLEXECUTEINFOW *v9; // [esp+0h] [ebp-D8h]
  ULONG fMask; // [esp+Ch] [ebp-CCh]
  void **v11; // [esp+10h] [ebp-C8h] BYREF
  _BYTE v12[12]; // [esp+14h] [ebp-C4h] BYREF
  int v13; // [esp+20h] [ebp-B8h]
  int *v14; // [esp+28h] [ebp-B0h]
  int v15; // [esp+2Ch] [ebp-ACh] BYREF
  GUID ActivityId; // [esp+34h] [ebp-A4h] BYREF
  _BYTE v17[104]; // [esp+54h] [ebp-84h] BYREF
  _BYTE v18[12]; // [esp+BCh] [ebp-1Ch] BYREF
  void *lpMem; // [esp+C8h] [ebp-10h]

  v1 = 0;
  if ( pExecInfo->cbSize == 60 )
  {
    v11 = &wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v12,
      (struct wil::details::IFailureCallback *)&v11,
      (struct wil::CallContextInfo *)v17,
      0);
    v14 = &v15;
    wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>(v2);
    lpMem = 0;
    v11 = &ShellExecuteProvider::ShellExecuteExW::`vftable';
    ShellExecuteProvider::ShellExecuteExW::StartActivity((ShellExecuteProvider::ShellExecuteExW *)&v11, pExecInfo);
    fMask = pExecInfo->fMask;
    if ( (fMask & 0x100100) == 0 && InRunDllProcess() )
      pExecInfo->fMask |= 0x2000100u;
    v3 = ShellExecuteNormal(v9);
    hInstApp = pExecInfo->hInstApp;
    v4 = v3;
    pExecInfo->fMask = fMask;
    ShellExecuteProvider::ShellExecuteExW::Stop((ShellExecuteProvider::ShellExecuteExW *)&v11, v3, hInstApp);
    v11 = &ShellExecuteProvider::ShellExecuteExW::`vftable';
    wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v11);
    if ( lpMem )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
        wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
          lpMem,
          (int)lpMem);
      lpMem = 0;
    }
    wil::details::shared_buffer::reset((wil::details::shared_buffer *)v18);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
    if ( v15 == 1 )
    {
      v15 = 2;
      v5 = ShellExecuteProvider::Instance();
      v6 = (_DWORD *)*((_DWORD *)v5 + 1);
      if ( *v6 > 4u )
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)v6,
          (int)&byte_69868583,
          &ActivityId,
          *((_DWORD *)v5 + 1));
    }
    v15 = 3;
    if ( v13 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  }
  else
  {
    v4 = 5;
    pExecInfo->hInstApp = (HINSTANCE)5;
  }
  SetLastError(v4);
  if ( !v4 || v4 == -2147483638 )
    return 1;
  return v1;
}
