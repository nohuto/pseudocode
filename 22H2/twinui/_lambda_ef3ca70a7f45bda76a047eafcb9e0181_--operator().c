/*
 * XREFs of _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801D88C4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3ca70a7f45bda76a047eafcb9e0181___::Run @ 0x1801DBA80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ef3ca70a7f45bda76a047eafcb9e0181___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18013C2C0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801DBD50 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x1801DBE58 (-SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknow.c)
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801DBF38 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 *     ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ @ 0x1801DC8D0 (-_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x1801E4008 (-SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@P.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803FB480 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803FB528 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803FB588 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x18040DCD0 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x18040DDF0 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator()(__int64 a1)
{
  HRESULT v2; // edi
  int v3; // eax
  int v4; // eax
  int v5; // eax
  struct IUnknown *v6; // rcx
  int ConnectedSearchResultsLauncherMode; // eax
  struct IUnknown *v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  HSTRING *v11; // r8
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[176]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16[6]; // [rsp+F0h] [rbp-10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = SHCreateItemFromParsingName(*(PCWSTR *)(a1 + 16), 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v2 < 0 )
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = *(_DWORD *)(a1 + 72);
  if ( !v3 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v15, (IShellItem *)ppv);
    if ( IsWindow(*(HWND *)(a1 + 56)) )
      v10 = CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
              v15,
              v9,
              *(unsigned int *)(a1 + 48),
              *(_QWORD *)(a1 + 80),
              *(_QWORD *)(a1 + 56));
    else
      v10 = CExecuteItemFromImmersiveApp::SetSiteForImmersive(v15);
    v2 = v10;
    if ( v10 >= 0 )
      v2 = CExecuteItem::Execute((CExecuteItem *)v15);
    goto LABEL_18;
  }
  v4 = v3 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( !v5 )
    {
      CExecuteItem::CExecuteItem((CExecuteItem *)v15, (IShellItem *)ppv);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      ConnectedSearchResultsLauncherMode = GetConnectedSearchResultsLauncherMode(
                                             v8,
                                             *(HWND *)(a1 + 56),
                                             (struct IShellItem *)ppv,
                                             (struct IUnknown **)&string);
      goto LABEL_8;
    }
    if ( v5 != 1 )
      goto LABEL_19;
  }
  CExecuteItem::CExecuteItem((CExecuteItem *)v15, (IShellItem *)ppv);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  ConnectedSearchResultsLauncherMode = GetConnectedSearchPaneLauncherMode(
                                         v6,
                                         *(HWND *)(a1 + 56),
                                         *(HWND *)(a1 + 64),
                                         (struct IUnknown **)&string);
LABEL_8:
  v2 = ConnectedSearchResultsLauncherMode;
  if ( ConnectedSearchResultsLauncherMode >= 0 )
  {
    SafeRelease<IShellItemArray>(v16);
    if ( string )
      (**(void (__fastcall ***)(HSTRING, GUID *, __int64 *))string)(
        string,
        &GUID_00000000_0000_0000_c000_000000000046,
        v16);
    v2 = CExecuteItem::Execute((CExecuteItem *)v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
LABEL_18:
  CExecuteItem::~CExecuteItem((CExecuteItem *)v15);
LABEL_19:
  if ( v2 >= 0 )
  {
    string = 0LL;
    if ( *(_BYTE *)(a1 + 8) )
    {
      WindowsDeleteString(0LL);
      if ( (int)Windows::ApplicationModel::Contacts::Internal::SerializeEmailActivationContext(
                  *(HSTRING *)(*(_QWORD *)a1 + 120LL),
                  (HSTRING)&string,
                  v11) >= 0 )
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
          *(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)a1,
          string);
    }
    Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(*(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)a1);
    WindowsDeleteString(string);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
