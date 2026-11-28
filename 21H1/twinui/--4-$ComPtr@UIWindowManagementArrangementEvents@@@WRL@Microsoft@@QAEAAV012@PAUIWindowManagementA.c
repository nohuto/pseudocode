/*
 * XREFs of ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z @ 0x100F43B6
 * Callers:
 *     ?RegisterArrangement@WindowManagementEvents@@UAGJPAUIWindowManagementArrangementEvents@@@Z @ 0x100F4390 (-RegisterArrangement@WindowManagementEvents@@UAGJPAUIWindowManagementArrangementEvents@@@Z.c)
 *     ?RuntimeClassInitialize@HotkeyHandler@@QAEJPAUIPriviledgedPositioner@@PAUISnapAssistController@@PAUIImmersiveMonitorManager@@PAUIApplicationViewCollection@@PAUIImmersiveSettingsCache@@PAUITabletModeController@@PAUIInputTracker@@@Z @ 0x100F6B72 (-RuntimeClassInitialize@HotkeyHandler@@QAEJPAUIPriviledgedPositioner@@PAUISnapAssistController@@.c)
 *     ?Initialize@CSnapAssistControllerBase@@UAGJABUSnapAssistControllerInitParams@@@Z @ 0x100F7700 (-Initialize@CSnapAssistControllerBase@@UAGJABUSnapAssistControllerInitParams@@@Z.c)
 *     ?InitializeTrustedComponentForegroundControl@WindowManagementEvents@@UAGJPAUITrustedComponentForegroundControl@@@Z @ 0x10123CF0 (-InitializeTrustedComponentForegroundControl@WindowManagementEvents@@UAGJPAUITrustedComponentFor.c)
 *     ?InitializeTrustedComponentForegroundControl@CShellSnapComponent@@UAGJPAUITrustedComponentForegroundControl@@@Z @ 0x10123D10 (-InitializeTrustedComponentForegroundControl@CShellSnapComponent@@UAGJPAUITrustedComponentForegr.c)
 *     ?RegisterWindowGrouping@WindowManagementEvents@@UAGJPAUIWindowManagementWindowGroupingEvents@@@Z @ 0x10124060 (-RegisterWindowGrouping@WindowManagementEvents@@UAGJPAUIWindowManagementWindowGroupingEvents@@@Z.c)
 *     ?RegisterChannelSever@WindowManagementEvents@@UAGJPAUIWindowManagementChannelSeverEvents@@@Z @ 0x10124090 (-RegisterChannelSever@WindowManagementEvents@@UAGJPAUIWindowManagementChannelSeverEvents@@@Z.c)
 *     ?RegisterInputUsage@WindowManagementEvents@@UAGJPAUIWindowManagementInputUsageEvents@@@Z @ 0x101240C0 (-RegisterInputUsage@WindowManagementEvents@@UAGJPAUIWindowManagementInputUsageEvents@@@Z.c)
 *     ?RegisterJointResize@WindowManagementEvents@@UAGJPAUIWindowManagementJointResizeEvents@@@Z @ 0x101240F0 (-RegisterJointResize@WindowManagementEvents@@UAGJPAUIWindowManagementJointResizeEvents@@@Z.c)
 *     ?RegisterShowMoveSize@WindowManagementEvents@@UAGJPAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x10124120 (-RegisterShowMoveSize@WindowManagementEvents@@UAGJPAUIWindowManagementShowMoveSizeEvents@@@Z.c)
 *     ?RegisterConstraints@WindowManagementEvents@@UAGJPAUIWindowManagementConstraintsEvents@@@Z @ 0x10124150 (-RegisterConstraints@WindowManagementEvents@@UAGJPAUIWindowManagementConstraintsEvents@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IWindowManagementArrangementEvents>::operator=(int *this, int a2)
{
  int v3; // edx

  v3 = *this;
  if ( *this != a2 )
  {
    if ( a2 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
      v3 = *this;
    }
    *this = a2;
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return this;
}
