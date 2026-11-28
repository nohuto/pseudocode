/*
 * XREFs of ?RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@@Z @ 0x180025D40
 * Callers:
 *     ??$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Details@WRL@Microsoft@@YAJPEAPEAVHotkeyHandler@@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Z @ 0x1800873B4 (--$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistControl.c)
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180011940 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z @ 0x180025C28 (--4-$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x180025C9C (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x18002851C (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HotkeyHandler::RuntimeClassInitialize(
        HotkeyHandler *this,
        struct IPriviledgedPositioner *a2,
        struct ISnapAssistController *a3,
        struct IImmersiveMonitorManager *a4,
        struct IApplicationViewCollection *a5,
        struct IImmersiveSettingsCache *a6,
        struct ITabletModeController *a7,
        struct IInputTracker *a8)
{
  struct ISnapAssistController *v11; // rcx

  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 2, (__int64)a2);
  v11 = (struct ISnapAssistController *)*((_QWORD *)this + 3);
  if ( v11 != a3 )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(struct ISnapAssistController *))(*(_QWORD *)a3 + 8LL))(a3);
      v11 = (struct ISnapAssistController *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 3) = a3;
    if ( v11 )
      (*(void (__fastcall **)(struct ISnapAssistController *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 6, (__int64)a4);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 7, (__int64)a5);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 8, (__int64)a6);
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=((__int64 *)this + 9, (__int64)a7);
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=((__int64 *)this + 10, (__int64)a8);
  *((_BYTE *)this + 408) = IsShellLauncherEnabledForCurrentUser();
  return 0LL;
}
