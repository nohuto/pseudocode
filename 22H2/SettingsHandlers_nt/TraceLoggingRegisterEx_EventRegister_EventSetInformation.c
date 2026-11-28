/*
 * XREFs of TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0
 * Callers:
 *     ?Instance@FeatureLogging@details@wil@@KAPEAV123@XZ @ 0x1800561C8 (-Instance@FeatureLogging@details@wil@@KAPEAV123@XZ.c)
 *     ?Provider@AccessibilitySettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18005B4D4 (-Provider@AccessibilitySettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180077998 (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180077D20 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18008A134 (-Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ??$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z @ 0x18008CC00 (--$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z.c)
 *     ??$SettingChanged@AEA_N@SoftLandingTelemetry@@SAXAEA_N@Z @ 0x1800ACC80 (--$SettingChanged@AEA_N@SoftLandingTelemetry@@SAXAEA_N@Z.c)
 *     ?Provider@NotificationSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800AD244 (-Provider@NotificationSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800B6D48 (-Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Provider@VoiceDownloadTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800BECA4 (-Provider@VoiceDownloadTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Provider@SpeechPlatformSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800C2BB4 (-Provider@SpeechPlatformSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800F1D08 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800F503C (-Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Provider@HandlersBaseTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180108EE4 (-Provider@HandlersBaseTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Provider@ShellPlacementLogging@Logging@CreativeFramework@@SAQEBU_tlgProvider_t@@XZ @ 0x18011422C (-Provider@ShellPlacementLogging@Logging@CreativeFramework@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18013BFB8 (-Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Provider@PenSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180150554 (-Provider@PenSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Provider@FeedsSettingsMicrosoftTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x180172478 (-Provider@FeedsSettingsMicrosoftTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?OpenWindowsDefenderButtonClicked@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x180183414 (-OpenWindowsDefenderButtonClicked@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x18018EE44 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ @ 0x18018F324 (-Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_tlgProvider_t@@XZ @ 0x1801AF7D4 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_tlgProvid.c)
 *     ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801B7B0C (-Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Provider@LanguageComponentsInstallerTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x1801DE9FC (-Provider@LanguageComponentsInstallerTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x18020B3F0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

__int64 __fastcall TraceLoggingRegisterEx_EventRegister_EventSetInformation(ULONGLONG *CallbackContext)
{
  GUID v2; // xmm0
  signed int v3; // eax
  unsigned int v4; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(GUID *)(CallbackContext[1] - 16);
  CallbackContext[5] = 0LL;
  CallbackContext[6] = 0LL;
  ProviderId = v2;
  v3 = EventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, CallbackContext, CallbackContext + 4);
  v4 = v3;
  if ( v3 )
  {
    v4 = (unsigned __int16)v3 | 0x80070000;
    if ( v3 <= 0 )
      return (unsigned int)v3;
  }
  else
  {
    EventSetInformation(CallbackContext[4], 2LL, CallbackContext[1], *(unsigned __int16 *)CallbackContext[1]);
  }
  return v4;
}
