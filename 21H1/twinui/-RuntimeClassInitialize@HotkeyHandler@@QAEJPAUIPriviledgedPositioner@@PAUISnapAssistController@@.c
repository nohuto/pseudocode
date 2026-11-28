/*
 * XREFs of ?RuntimeClassInitialize@HotkeyHandler@@QAEJPAUIPriviledgedPositioner@@PAUISnapAssistController@@PAUIImmersiveMonitorManager@@PAUIApplicationViewCollection@@PAUIImmersiveSettingsCache@@PAUITabletModeController@@PAUIInputTracker@@@Z @ 0x100F6B72
 * Callers:
 *     ??$MakeAndInitialize@VHotkeyHandler@@V1@AAPAUIPriviledgedPositioner@@AAPAUISnapAssistController@@AAPAUIImmersiveMonitorManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveSettingsCache@@AAPAUITabletModeController@@AAPAUIInputTracker@@@Details@WRL@Microsoft@@YGJPAPAVHotkeyHandler@@AAPAUIPriviledgedPositioner@@AAPAUISnapAssistController@@AAPAUIImmersiveMonitorManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveSettingsCache@@AAPAUITabletModeController@@AAPAUIInputTracker@@@Z @ 0x100F46C6 (--$MakeAndInitialize@VHotkeyHandler@@V1@AAPAUIPriviledgedPositioner@@AAPAUISnapAssistController@.c)
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContractManager@@@Z @ 0x100EB6F0 (--4-$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContrac.c)
 *     ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z @ 0x100F43B6 (--4-$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementA.c)
 *     ?IsShellLauncherEnabledForCurrentUser@@YG_NXZ @ 0x100F7652 (-IsShellLauncherEnabledForCurrentUser@@YG_NXZ.c)
 */

int __thiscall HotkeyHandler::RuntimeClassInitialize(
        HotkeyHandler *this,
        struct IPriviledgedPositioner *a2,
        struct ISnapAssistController *a3,
        struct IImmersiveMonitorManager *a4,
        struct IApplicationViewCollection *a5,
        struct IImmersiveSettingsCache *a6,
        struct ITabletModeController *a7,
        struct IInputTracker *a8)
{
  struct ISnapAssistController *v9; // ecx

  Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=((int *)this + 3, (int)a2);
  v9 = (struct ISnapAssistController *)*((_DWORD *)this + 4);
  if ( v9 != a3 )
  {
    if ( a3 )
    {
      (*(void (__thiscall **)(_DWORD, struct ISnapAssistController *))(*(_DWORD *)a3 + 4))(
        *(_DWORD *)(*(_DWORD *)a3 + 4),
        a3);
      v9 = (struct ISnapAssistController *)*((_DWORD *)this + 4);
    }
    *((_DWORD *)this + 4) = a3;
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, struct ISnapAssistController *))(*(_DWORD *)v9 + 8))(
        *(_DWORD *)(*(_DWORD *)v9 + 8),
        v9);
  }
  Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=((int *)this + 7, (int)a4);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)this + 8,
    (int)a5);
  Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=((int *)this + 9, (int)a6);
  Microsoft::WRL::ComPtr<IWindowManagementArrangementEvents>::operator=((int *)this + 10, (int)a7);
  Microsoft::WRL::ComPtr<IWindowManagementArrangementEvents>::operator=((int *)this + 11, (int)a8);
  *((_BYTE *)this + 240) = IsShellLauncherEnabledForCurrentUser();
  return 0;
}
