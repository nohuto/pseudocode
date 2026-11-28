/*
 * XREFs of ?_SetMonitorPreference@CFlowBase@@IAEJPAUIPopupWindow@@PAUIImmersiveMonitor@@PAUHWND__@@@Z @ 0x1037A896
 * Callers:
 *     ?_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z @ 0x1037A490 (-_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?UpdateSheets@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAVElement@DirectUI@@@Z @ 0x103CD1F0 (-UpdateSheets@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAVElement@DirectUI@@@Z.c)
 *     ?GetLegacyModernScaleFactorForMonitor@@YGJPAUHMONITOR__@@PAW4DEVICE_SCALE_FACTOR@@@Z @ 0x103F7D19 (-GetLegacyModernScaleFactorForMonitor@@YGJPAUHMONITOR__@@PAW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

HRESULT __thiscall CFlowBase::_SetMonitorPreference(
        CFlowBase *this,
        struct IPopupWindow *a2,
        struct IImmersiveMonitor *a3,
        HWND a4)
{
  HRESULT LegacyModernScaleFactorForMonitor; // esi
  int v5; // edi
  HMONITOR v7; // [esp+0h] [ebp-18h]
  enum DEVICE_SCALE_FACTOR *v8; // [esp+4h] [ebp-14h]
  enum DEVICE_SCALE_FACTOR v9; // [esp+8h] [ebp-10h]
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h] BYREF

  LegacyModernScaleFactorForMonitor = -2147023728;
  v12 = 0;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(&v12, (int)a3);
LABEL_9:
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    LegacyModernScaleFactorForMonitor = (**(int (__thiscall ***)(_DWORD, struct IPopupWindow *, GUID *, LPVOID *))a2)(
                                          **(_DWORD **)a2,
                                          a2,
                                          &_GUID_59e8345c_fd1b_4c68_82fc_abec57c127d9,
                                          &ppv);
    if ( LegacyModernScaleFactorForMonitor >= 0 )
    {
      LegacyModernScaleFactorForMonitor = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(
                                            *(_DWORD *)(*(_DWORD *)ppv + 12),
                                            ppv,
                                            v12);
      if ( LegacyModernScaleFactorForMonitor >= 0 )
      {
        LegacyModernScaleFactorForMonitor = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 20))(
                                              *(_DWORD *)(*(_DWORD *)v12 + 20),
                                              v12,
                                              &v10);
        if ( LegacyModernScaleFactorForMonitor >= 0 )
        {
          LegacyModernScaleFactorForMonitor = GetLegacyModernScaleFactorForMonitor(v7, v8);
          if ( LegacyModernScaleFactorForMonitor >= 0 )
            LegacyModernScaleFactorForMonitor = CDUIResourceManager::UpdateSheets(
                                                  (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
                                                  v9,
                                                  0);
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    goto LABEL_15;
  }
  if ( a4 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    LegacyModernScaleFactorForMonitor = CoCreateInstance(
                                          &CLSID_ImmersiveShell,
                                          0,
                                          0x404u,
                                          &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                                          &ppv);
    if ( LegacyModernScaleFactorForMonitor >= 0 )
    {
      v10 = 0;
      LegacyModernScaleFactorForMonitor = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, int *))(*(_DWORD *)ppv + 12))(
                                            *(_DWORD *)(*(_DWORD *)ppv + 12),
                                            ppv,
                                            &SID_IImmersiveMonitorService,
                                            &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                                            &v10);
      if ( LegacyModernScaleFactorForMonitor >= 0 )
      {
        v5 = v10;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
        LegacyModernScaleFactorForMonitor = (*(int (__thiscall **)(_DWORD, int, HWND, GUID *, GUID *, int *))(*(_DWORD *)v5 + 44))(
                                              *(_DWORD *)(*(_DWORD *)v5 + 44),
                                              v5,
                                              a4,
                                              &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                                              &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                                              &v12);
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    if ( LegacyModernScaleFactorForMonitor >= 0 )
      goto LABEL_9;
  }
LABEL_15:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
  return LegacyModernScaleFactorForMonitor;
}
