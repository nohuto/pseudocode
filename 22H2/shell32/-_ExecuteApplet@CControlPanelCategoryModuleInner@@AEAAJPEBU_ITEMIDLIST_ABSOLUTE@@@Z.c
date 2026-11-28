/*
 * XREFs of ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180435E90
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180435280 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z @ 0x180436908 (-_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18006AC40 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x180074070 (ShellExecuteExW.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800D0A00 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ @ 0x180121268 (--I-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180121E60 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$SystemPageRedirect@W4SYSTEMENTRYPOINT@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMENTRYPOINT@@@Z @ 0x1801309D4 (--$SystemPageRedirect@W4SYSTEMENTRYPOINT@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMENTR.c)
 *     ??$SystemPageRedirectFailure@J@ControlPanelNavigationTelemetry@@SAX$$QEAJ@Z @ 0x180130A44 (--$SystemPageRedirectFailure@J@ControlPanelNavigationTelemetry@@SAX$$QEAJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180130FEC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180131168 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@deta.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@@QEAA_NXZ @ 0x1801311A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemContro_ea_1801311A8.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinManagerInterop@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinManagerInterop@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180133DF0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinManagerInterop@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804365A8 (-_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelCategoryModuleInner::_ExecuteApplet(IUnknown **this, ITEMIDLIST *a2)
{
  char v4; // si
  CControlPanelCategoryModuleInner *v5; // rcx
  __int64 *v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HWND v10; // rbx
  __int64 (__fastcall *v11)(HWND, __int64, __int64); // rdi
  __int64 v12; // rax
  char IsEnabled; // al
  bool v15; // bl
  unsigned int Error; // edi
  unsigned int v17; // [rsp+30h] [rbp-69h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-61h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-59h] BYREF
  LPCWCH lpString1[3]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = a2;
  v4 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::GetImpl'::`2'::impl) )
    goto LABEL_19;
  memset(lpString1, 0, sizeof(lpString1));
  phwnd = 0LL;
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinManagerInterop>>((__int64 *)&phwnd);
  v7 = SHCreateItemFromIDList(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 1605LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\cpcategorymodule.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&phwnd);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((void **)lpString1);
    return v8;
  }
  v10 = phwnd;
  v11 = *(__int64 (__fastcall **)(HWND, __int64, __int64))(*(_QWORD *)phwnd + 40LL);
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)lpString1);
  v7 = v11(v10, 2147581953LL, v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 1606LL;
    goto LABEL_6;
  }
  if ( CompareStringOrdinal(lpString1[0], -1, L"::{BB06C0E4-D293-4f75-8A90-CB05B6477EEE}", -1, 1) == 2 )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::GetImpl'::`2'::impl);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::GetImpl'::`2'::impl,
      IsEnabled != 0,
      1u);
    v17 = 4;
    ControlPanelNavigationTelemetry::SystemPageRedirect<enum SYSTEMENTRYPOINT>((char *)&v17);
    pExecInfo.fMask = 1049600;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = L"ms-settings:about";
    pExecInfo.hwnd = 0LL;
    v4 = 1;
  }
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&phwnd);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((void **)lpString1);
  if ( !v4 )
  {
LABEL_19:
    if ( !CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(v5, (const struct _ITEMIDLIST_ABSOLUTE *)a2) )
    {
      GetWindowFromSite(this[27], &phwnd);
      pExecInfo.hwnd = phwnd;
    }
  }
  v15 = ShellExecuteExW(&pExecInfo);
  Error = ResultFromKnownLastError();
  v17 = Error;
  if ( v15 )
  {
    return 0;
  }
  else if ( v4 )
  {
    ControlPanelNavigationTelemetry::SystemPageRedirectFailure<long>((int *)&v17);
  }
  return Error;
}
