/*
 * XREFs of ?ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z @ 0x69C0FD17
 * Callers:
 *     ?CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B82AA0 (-CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_GUID@@@Z @ 0x69BDA023 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     ?ResultFromWin32Bool@@YGJH@Z @ 0x69922DFC (-ResultFromWin32Bool@@YGJH@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     ?ResultFromKnownLastError@@YGJXZ @ 0x6995B6BB (-ResultFromKnownLastError@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$SystemPageRedirect@W4SYSTEMENTRYPOINT@@@ControlPanelNavigationTelemetry@@SGX$$QAW4SYSTEMENTRYPOINT@@@Z @ 0x69998E41 (--$SystemPageRedirect@W4SYSTEMENTRYPOINT@@@ControlPanelNavigationTelemetry@@SGX$$QAW4SYSTEMENTRY.c)
 *     ??$SystemPageRedirectFailure@AAJ@ControlPanelNavigationTelemetry@@SGXAAJ@Z @ 0x69998EA2 (--$SystemPageRedirectFailure@AAJ@ControlPanelNavigationTelemetry@@SGXAAJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999940A (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x699994CD (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@deta.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@@QAE_NXZ @ 0x6999950B (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControl_ea_6999950B.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsMSHelpTopic@@YGHPBG@Z @ 0x69A417A2 (-IsMSHelpTopic@@YGHPBG@Z.c)
 *     ?LaunchMSHelpTopic@@YGJPBG@Z @ 0x69A41AF2 (-LaunchMSHelpTopic@@YGJPBG@Z.c)
 *     _ShellExecCmdLineWithSite@28 @ 0x69AA1FF0 (_ShellExecCmdLineWithSite@28.c)
 *     ?CPL_AddTaskToRecentDocs@@YGXPBU_ITEMID_CHILD@@@Z @ 0x69AEFE6A (-CPL_AddTaskToRecentDocs@@YGXPBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CGPAGPBG@Z @ 0x69C10172 (-_GetControlPanelName@CControlPanelTasks@@CGPAGPBG@Z.c)
 *     ?_GetControlPanelPage@CControlPanelTasks@@CGPAGPBG@Z @ 0x69C101C3 (-_GetControlPanelPage@CControlPanelTasks@@CGPAGPBG@Z.c)
 */

int __userpurge CControlPanelTasks::ExecuteTask@<eax>(
        const WCHAR *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        const ITEMIDLIST *a4,
        bool a5,
        const struct _ITEMID_CHILD *a6)
{
  int v8; // edi
  int v9; // ecx
  unsigned __int8 IsEnabled; // al
  int v11; // ecx
  void *v12; // eax
  unsigned __int16 *ControlPanelName; // edi
  signed int LastError; // eax
  bool v15; // sf
  HRESULT v16; // eax
  int v17; // ecx
  size_t v19; // [esp-4h] [ebp-48Ch]
  const unsigned __int16 *v20; // [esp+0h] [ebp-488h]
  unsigned __int16 *pv; // [esp+14h] [ebp-474h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+1Ch] [ebp-46Ch] BYREF
  LPVOID v24; // [esp+58h] [ebp-430h] BYREF
  LPVOID ppv; // [esp+5Ch] [ebp-42Ch] BYREF
  void *Error; // [esp+60h] [ebp-428h] BYREF
  WCHAR v27[528]; // [esp+64h] [ebp-424h] BYREF
  int v28; // [esp+484h] [ebp-4h]

  v8 = -2147024809;
  if ( !a1 )
    return v8;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::GetImpl'::`2'::impl)
    && CompareStringOrdinal(a1, -1, L"Microsoft.System", -1, 1) == 2 )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::GetImpl'::`2'::impl,
                  v9);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::GetImpl'::`2'::impl,
      IsEnabled != 0,
      1u,
      v11);
    Error = (void *)5;
    ControlPanelNavigationTelemetry::SystemPageRedirect<enum SYSTEMENTRYPOINT>(&Error);
    LODWORD(v19) = 60;
    memset(&pExecInfo, 0, v19);
    pExecInfo.cbSize = 60;
    pExecInfo.fMask = 1280;
    pExecInfo.nShow = 1;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = L"ms-settings:about";
    pExecInfo.hwnd = 0;
    v12 = (void *)ShellExecuteExW(&pExecInfo);
    v8 = ResultFromWin32Bool(v12);
    if ( v8 >= 0 )
    {
LABEL_24:
      if ( a4 )
        CPL_AddTaskToRecentDocs(a4, (va_list)v8);
      return v8;
    }
    Error = (void *)ResultFromKnownLastError();
    ControlPanelNavigationTelemetry::SystemPageRedirectFailure<long &>((int *)&Error);
LABEL_23:
    if ( v8 < 0 )
      return v8;
    goto LABEL_24;
  }
  if ( (_BYTE)a3 )
  {
    ppv = 0;
    v28 = 0;
    v8 = CoCreateInstance(&CLSID_OpenControlPanel, 0, 0x17u, &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
    if ( v8 >= 0 )
    {
      ControlPanelName = CControlPanelTasks::_GetControlPanelName((const unsigned __int16 *)HIDWORD(v19));
      v24 = ControlPanelName;
      if ( ControlPanelName )
      {
        pv = CControlPanelTasks::_GetControlPanelPage(v20);
        Error = 0;
        LOBYTE(v28) = 1;
        if ( (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
               &Error) >= 0 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Error + 24))(*(_DWORD *)(*(_DWORD *)Error + 24), Error);
        v8 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned __int16 *, unsigned __int16 *, IUnknown *))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               ControlPanelName,
               pv,
               a2);
        CoTaskMemFree(pv);
        CoTaskMemFree(v24);
        LOBYTE(v28) = 2;
        if ( Error )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Error + 8))(*(_DWORD *)(*(_DWORD *)Error + 8), Error);
      }
      else
      {
        v8 = -2147467259;
      }
    }
    v28 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
    goto LABEL_23;
  }
  if ( SHExpandEnvironmentStringsW(a1, v27, 520) )
    goto LABEL_29;
  LastError = GetLastError();
  v8 = LastError;
  v15 = LastError < 0;
  if ( LastError > 0 )
  {
    v8 = (unsigned __int16)LastError | 0x80070000;
    v15 = 1;
  }
  if ( !v15 )
  {
LABEL_29:
    if ( IsMSHelpTopic(v27) )
    {
      v16 = LaunchMSHelpTopic(v27);
    }
    else
    {
      GetWindowFromSite(a2, (HWND *)&v24);
      v16 = ShellExecCmdLineWithSite(0, (HWND)v24, v27, 0, 1, v17, 40);
    }
    v8 = v16;
    goto LABEL_23;
  }
  return v8;
}
