/*
 * XREFs of ?_LaunchMoSet@DevicesUI@@AAEXXZ @ 0x10403992
 * Callers:
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AAEXJ@Z @ 0x1040312D (-_CompleteProjectDeviceRePair@DevicesUI@@AAEXJ@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z @ 0x10404DA0 (-s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIMode@@$$QAW4EC_HOST_UI_MODE@@@Z @ 0x101E5CDC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJPAPAVCLa.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x103CCB51 (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ??0CExecuteItem@@QAE@PAUIShellItem@@@Z @ 0x103D002B (--0CExecuteItem@@QAE@PAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QAE@XZ @ 0x103D0056 (--1CExecuteItem@@QAE@XZ.c)
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x103D00D9 (-Execute@CExecuteItem@@QAEJXZ.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QAEXPAUHWND__@@@Z @ 0x103D0563 (-SetInvokePointFromHWND@CExecuteItem@@QAEXPAUHWND__@@@Z.c)
 */

void __thiscall DevicesUI::_LaunchMoSet(DevicesUI *this)
{
  const WCHAR *v2; // eax
  HRESULT v3; // eax
  _DWORD **v4; // esi
  int v5; // [esp+Ch] [ebp-ACh] BYREF
  void *ppv; // [esp+10h] [ebp-A8h] BYREF
  HWND v7; // [esp+14h] [ebp-A4h] BYREF
  _BYTE v8[4]; // [esp+18h] [ebp-A0h] BYREF
  int v9; // [esp+1Ch] [ebp-9Ch]
  LPWSTR v10; // [esp+44h] [ebp-74h]
  int v11[3]; // [esp+9Ch] [ebp-1Ch] BYREF
  LPWSTR ppwsz; // [esp+A8h] [ebp-10h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  if ( SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv) >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v8, (IShellItem *)ppv);
    v9 |= 0x400u;
    if ( DUI_GetElementRootHWND((int)this, (int *)&v7) >= 0 )
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)v8, v7);
    v5 = 0;
    v7 = (HWND)2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
    if ( Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
           &v5,
           (int *)&v7) >= 0 )
    {
      *(_DWORD *)(v5 + 88) = 1;
      *(_DWORD *)(v5 + 92) = 1;
      v2 = L"page=SettingsPagePCSystemDevices&action=SystemSettings_Device_Add&parameter=Miracast";
      if ( *((_DWORD *)this + 68) != 8 )
        v2 = (const WCHAR *)L"page=SettingsPagePCSystemDevices";
      v9 |= 0x4000u;
      v3 = SHStrDupW(v2, &ppwsz);
      v10 = ppwsz;
      if ( v3 >= 0 )
      {
        v4 = v5 != 0 ? (_DWORD **)(v5 + 20) : 0;
        SafeRelease<IImageList2>(v11);
        if ( v4 )
          ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v4)(
            **v4,
            v4,
            &_GUID_00000000_0000_0000_c000_000000000046,
            v11);
        CExecuteItem::Execute((CExecuteItem *)v8);
        SafeRelease<IImageList2>(v11);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
}
