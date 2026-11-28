/*
 * XREFs of ??4?$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContractManager@@@Z @ 0x100EB6F0
 * Callers:
 *     ?RuntimeClassInitialize@LauncherContract@@QAEJPAUIShellTargetingContractManager@@PAUIImmersiveMonitorManager@@@Z @ 0x100EB730 (-RuntimeClassInitialize@LauncherContract@@QAEJPAUIShellTargetingContractManager@@PAUIImmersiveMo.c)
 *     ?RuntimeClassInitialize@HotkeyHandler@@QAEJPAUIPriviledgedPositioner@@PAUISnapAssistController@@PAUIImmersiveMonitorManager@@PAUIApplicationViewCollection@@PAUIImmersiveSettingsCache@@PAUITabletModeController@@PAUIInputTracker@@@Z @ 0x100F6B72 (-RuntimeClassInitialize@HotkeyHandler@@QAEJPAUIPriviledgedPositioner@@PAUISnapAssistController@@.c)
 *     ?Initialize@SnapServiceProvider@@UAGJABUSnapServiceProviderInitParams@@@Z @ 0x100F76D0 (-Initialize@SnapServiceProvider@@UAGJABUSnapServiceProviderInitParams@@@Z.c)
 *     ?Initialize@CSnapAssistControllerBase@@UAGJABUSnapAssistControllerInitParams@@@Z @ 0x100F7700 (-Initialize@CSnapAssistControllerBase@@UAGJABUSnapAssistControllerInitParams@@@Z.c)
 *     ?SetSettingsCache@TouchpadSettingsManager@@UAGJPAUIImmersiveSettingsCache@@@Z @ 0x100F7A00 (-SetSettingsCache@TouchpadSettingsManager@@UAGJPAUIImmersiveSettingsCache@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DD25 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PA.c)
 *     ?RuntimeClassInitialize@CSnappedWindowModel@@QAEJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@@Z @ 0x1038D348 (-RuntimeClassInitialize@CSnappedWindowModel@@QAEJPAUIApplicationView@@PAUIApplicationViewCollect.c)
 *     ?Register@ApplicationViewCollectionRegistration@@UAEJPAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1038E010 (-Register@ApplicationViewCollectionRegistration@@UAEJPAUIApplicationViewVisibilityDebouncedNotif.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=(int *this, int a2)
{
  int v3; // eax
  int v5; // [esp+8h] [ebp-4h] BYREF

  v3 = *this;
  if ( *this != a2 )
  {
    if ( a2 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
      v3 = *this;
    }
    v5 = v3;
    *this = a2;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v5);
  }
  return this;
}
