/*
 * XREFs of _lambda_477adfce6426f1e97986d982739bf91d_::operator() @ 0x1021FFEB
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_477adfce6426f1e97986d982739bf91d___::Run @ 0x102223D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_477adfce6426f1e97986d982739bf91d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$QueryInterface@UIUnknown@@@IUnknown@@QAGJPAPAU0@@Z @ 0x1019CFBD (--$QueryInterface@UIUnknown@@@IUnknown@@QAGJPAPAU0@@Z.c)
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QAEJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHWND__@@PAUIUnknown@@@Z @ 0x10222514 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QAEJW4LAUNCHER_SERVICES_OPTIONS.c)
 *     ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QAEJW4LAUNCHER_SERVICES_OPTIONS@@PAUIUnknown@@@Z @ 0x102225E3 (-SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QAEJW4LAUNCHER_SERVICES_OPTIONS@@PAUIUnknown@.c)
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEXPAUHSTRING__@@@Z @ 0x102226CB (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEX.c)
 *     ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEXXZ @ 0x10222E37 (-_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAU5@@Z @ 0x10228D48 (-SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PA.c)
 *     ??0CExecuteItem@@QAE@PAUIShellItem@@@Z @ 0x103D002B (--0CExecuteItem@@QAE@PAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QAE@XZ @ 0x103D0056 (--1CExecuteItem@@QAE@XZ.c)
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x103D00D9 (-Execute@CExecuteItem@@QAEJXZ.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@1PAPAU1@@Z @ 0x103DE224 (-GetConnectedSearchPaneLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@1PAPAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z @ 0x103DE2E2 (-GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z.c)
 */

int __thiscall lambda_477adfce6426f1e97986d982739bf91d_::operator()(int this)
{
  HRESULT v2; // edi
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int ConnectedSearchResultsLauncherMode; // eax
  int v7; // ecx
  int v8; // eax
  struct IShellItem *v10; // [esp+0h] [ebp-B8h]
  struct IUnknown **v11; // [esp+4h] [ebp-B4h]
  HSTRING *v12; // [esp+8h] [ebp-B0h]
  HSTRING string; // [esp+10h] [ebp-A8h] BYREF
  void *ppv; // [esp+14h] [ebp-A4h] BYREF
  _BYTE v15[132]; // [esp+18h] [ebp-A0h] BYREF
  int v16[6]; // [esp+9Ch] [ebp-1Ch] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = SHCreateItemFromParsingName(*(PCWSTR *)(this + 8), 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v2 < 0 )
    return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = *(_DWORD *)(this + 36);
  if ( !v3 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v15, (IShellItem *)ppv);
    if ( IsWindow(*(HWND *)(this + 28)) )
      v8 = CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
             v15,
             v7,
             *(_DWORD *)(this + 24),
             *(_DWORD *)(this + 40),
             *(_DWORD *)(this + 28),
             v7);
    else
      v8 = CExecuteItemFromImmersiveApp::SetSiteForImmersive(v15, v7, v7);
    v2 = v8;
    if ( v8 >= 0 )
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
      string = 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&string);
      ConnectedSearchResultsLauncherMode = GetConnectedSearchResultsLauncherMode(
                                             (struct IUnknown *)ppv,
                                             (HWND)&string,
                                             v10,
                                             v11);
      goto LABEL_8;
    }
    if ( v5 != 1 )
      goto LABEL_19;
  }
  CExecuteItem::CExecuteItem((CExecuteItem *)v15, (IShellItem *)ppv);
  string = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&string);
  ConnectedSearchResultsLauncherMode = GetConnectedSearchPaneLauncherMode(
                                         *(struct IUnknown **)(this + 32),
                                         (HWND)&string,
                                         (HWND)v10,
                                         v11);
LABEL_8:
  v2 = ConnectedSearchResultsLauncherMode;
  if ( ConnectedSearchResultsLauncherMode >= 0 )
  {
    SafeRelease<IImageList2>(v16);
    if ( string )
      IUnknown::QueryInterface<IUnknown>(string, (int)v16);
    v2 = CExecuteItem::Execute((CExecuteItem *)v15);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&string);
LABEL_18:
  CExecuteItem::~CExecuteItem((CExecuteItem *)v15);
LABEL_19:
  if ( v2 >= 0 )
  {
    string = 0;
    if ( *(_BYTE *)(this + 4) )
    {
      WindowsDeleteString(0);
      if ( Windows::ApplicationModel::Contacts::Internal::SerializeEmailActivationContext(
             (Windows::ApplicationModel::Contacts::Internal *)v10,
             (HSTRING)v11,
             v12) >= 0 )
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
          *(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)this,
          string);
    }
    Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(*(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)this);
    WindowsDeleteString(string);
  }
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
}
