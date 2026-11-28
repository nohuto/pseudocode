/*
 * XREFs of ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF0FD5
 * Callers:
 *     ?s_WndProc@CControlPanelCategoryModuleInner@@CGJPAUHWND__@@IIJ@Z @ 0x698F6F10 (-s_WndProc@CControlPanelCategoryModuleInner@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEPAPAGXZ @ 0x69983CB1 (--I-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEPAPAGXZ.c)
 *     ??$SystemPageRedirect@W4SYSTEMENTRYPOINT@@@ControlPanelNavigationTelemetry@@SGX$$QAW4SYSTEMENTRYPOINT@@@Z @ 0x69998E41 (--$SystemPageRedirect@W4SYSTEMENTRYPOINT@@@ControlPanelNavigationTelemetry@@SGX$$QAW4SYSTEMENTRY.c)
 *     ??$SystemPageRedirectFailure@AAJ@ControlPanelNavigationTelemetry@@SGXAAJ@Z @ 0x69998EA2 (--$SystemPageRedirectFailure@AAJ@ControlPanelNavigationTelemetry@@SGXAAJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999940A (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x699994CD (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@deta.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@@QAE_NXZ @ 0x6999950B (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControl_ea_6999950B.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AAE_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF1511 (-_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AAE_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __thiscall CControlPanelCategoryModuleInner::_ExecuteApplet(
        CControlPanelCategoryModuleInner *this,
        ITEMIDLIST *pidl)
{
  CControlPanelCategoryModuleInner *v2; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v3; // esi
  char v4; // bl
  CControlPanelCategoryModuleInner *v5; // ecx
  int *v6; // eax
  int v7; // esi
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, int, _DWORD *); // edi
  _DWORD *v10; // eax
  int v11; // ecx
  unsigned __int8 IsEnabled; // al
  int v13; // ecx
  bool v14; // bh
  signed int LastError; // eax
  bool v16; // sf
  size_t v18; // [esp-4h] [ebp-80h]
  unsigned int v19; // [esp+0h] [ebp-7Ch]
  const char *v20; // [esp+4h] [ebp-78h]
  int v21; // [esp+8h] [ebp-74h]
  CControlPanelCategoryModuleInner *v22; // [esp+14h] [ebp-68h] BYREF
  int v23; // [esp+18h] [ebp-64h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+1Ch] [ebp-60h] BYREF
  HWND v25; // [esp+58h] [ebp-24h] BYREF
  LPCWCH lpString1[3]; // [esp+5Ch] [ebp-20h] BYREF
  void *v27[4]; // [esp+68h] [ebp-14h] BYREF
  int v28; // [esp+78h] [ebp-4h]

  v2 = this;
  v22 = this;
  v3 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
  v4 = 0;
  LODWORD(v18) = 60;
  memset(&pExecInfo, 0, v18);
  pExecInfo.cbSize = 60;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = pidl;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::GetImpl'::`2'::impl) )
  {
LABEL_9:
    if ( !CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(v5, v3) )
    {
      GetWindowFromSite(*((IUnknown **)v2 + 35), &v25);
      pExecInfo.hwnd = v25;
    }
    goto LABEL_11;
  }
  memset(lpString1, 0, sizeof(lpString1));
  v28 = 1;
  v27[0] = 0;
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)v27);
  v7 = SHCreateItemFromIDList(pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v6);
  if ( v7 < 0
    || (v8 = v27[0],
        v9 = *(int (__thiscall **)(_DWORD, void *, int, _DWORD *))(*(_DWORD *)v27[0] + 20),
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&(lpString1),
        v7 = v9(v9, v8, -2147385343, v10),
        v7 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\cpcategorymodule.cpp",
      (void *)v7,
      v19,
      v20,
      v21);
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)v27);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)lpString1);
    return v7;
  }
  if ( CompareStringOrdinal(lpString1[0], -1, L"::{BB06C0E4-D293-4f75-8A90-CB05B6477EEE}", -1, 1) == 2 )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::GetImpl'::`2'::impl,
                  v11);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::GetImpl'::`2'::impl,
      IsEnabled != 0,
      1u,
      v13);
    v23 = 4;
    ControlPanelNavigationTelemetry::SystemPageRedirect<enum SYSTEMENTRYPOINT>(&v23);
    pExecInfo.hwnd = 0;
    v4 = 1;
    pExecInfo.fMask = 1049600;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = L"ms-settings:about";
  }
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)v27);
  v28 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)lpString1);
  if ( !v4 )
  {
    v3 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
    v2 = v22;
    goto LABEL_9;
  }
LABEL_11:
  v14 = ShellExecuteExW(&pExecInfo);
  LastError = GetLastError();
  v7 = LastError;
  v16 = LastError < 0;
  if ( LastError > 0 )
  {
    v7 = (unsigned __int16)LastError | 0x80070000;
    v16 = 1;
  }
  if ( !v16 )
    v7 = -2147467259;
  v22 = (CControlPanelCategoryModuleInner *)v7;
  if ( v14 )
    return 0;
  if ( v4 )
    ControlPanelNavigationTelemetry::SystemPageRedirectFailure<long &>((int *)&v22);
  return v7;
}
