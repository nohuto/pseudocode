/*
 * XREFs of ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x1019EB7F
 * Callers:
 *     ?StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QAEXW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@IPBG@Z @ 0x100CD9A7 (-StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QAEXW4ViewEventType@ViewManagerInterop.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QAEXHHIPBG_NI@Z @ 0x100E9AC9 (-StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QAEXHHIPBG_NI@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@Activation@DesktopAppXProvider@@QAEXPBG0@Z @ 0x101E3F96 (-StartActivity@Activation@DesktopAppXProvider@@QAEXPBG0@Z.c)
 *     ?StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXII@Z @ 0x1024A8E9 (-StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXII@Z.c)
 *     ?StartActivity@OnNewNotificationActivity@SoftLandingTelemetry@@QAEXI@Z @ 0x1024A97C (-StartActivity@OnNewNotificationActivity@SoftLandingTelemetry@@QAEXI@Z.c)
 *     ?StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QAEXPBG0@Z @ 0x1024AA6E (-StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QAEX.c)
 *     ?StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEXXZ @ 0x102546A0 (-StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAEXXZ @ 0x10254759 (-StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QAEXXZ @ 0x1027B0B2 (-StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QAEXXZ.c)
 *     ?StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QAEXPBG@Z @ 0x10354623 (-StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QAEXPBG@Z.c)
 *     ?StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QAEXPBG@Z @ 0x103D2C29 (-StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QAEXPBG@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall _tlgGuidIsZero(_DWORD *this)
{
  bool result; // al

  result = 0;
  if ( !*this && !this[1] && !this[2] )
    return this[3] == 0;
  return result;
}
