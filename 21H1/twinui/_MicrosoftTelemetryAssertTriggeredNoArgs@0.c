/*
 * XREFs of _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x103BCF42
 * Callers:
 *     ?GetTrayRect@CEdgeUiManager@@UAGJPAUtagRECT@@@Z @ 0x10233500 (-GetTrayRect@CEdgeUiManager@@UAGJPAUtagRECT@@@Z.c)
 *     ?GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z @ 0x103BD0B3 (-GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z.c)
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD55B (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     ?CreateSplashScreen@CImmersiveWindowFactoryBase@@UAGJW4SPLASHSCREEN_FLAGS@@PAPAUISplashScreen@@@Z @ 0x103D8420 (-CreateSplashScreen@CImmersiveWindowFactoryBase@@UAGJW4SPLASHSCREEN_FLAGS@@PAPAUISplashScreen@@@.c)
 *     ?InitializeWithPosition@CImmersiveWindowFactoryBase@@UAGJPAUIImmersiveMonitor@@PBGPBUtagRECT@@@Z @ 0x103D8610 (-InitializeWithPosition@CImmersiveWindowFactoryBase@@UAGJPAUIImmersiveMonitor@@PBGPBUtagRECT@@@Z.c)
 *     ?Initialize@CActivatedEventArgsBase@@UAGJ_KPAUHSTRING__@@W4ApplicationExecutionState@Activation@ApplicationModel@Windows@@EE@Z @ 0x103D8B80 (-Initialize@CActivatedEventArgsBase@@UAGJ_KPAUHSTRING__@@W4ApplicationExecutionState@Activation@.c)
 *     ?InitializeViewDependent@CActivatedEventArgsBase@@UAGJW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@HPAUISplashScreen@345@E@Z @ 0x103D8C00 (-InitializeViewDependent@CActivatedEventArgsBase@@UAGJW4ApplicationExecutionState@Activation@App.c)
 *     ?get_Kind@CActivatedEventArgsBase@@UAGJPAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x103D8E10 (-get_Kind@CActivatedEventArgsBase@@UAGJPAW4ActivationKind@Activation@ApplicationModel@Windows@@@.c)
 *     ?get_PreviousExecutionState@CActivatedEventArgsBase@@UAGJPAW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@@Z @ 0x103D8E40 (-get_PreviousExecutionState@CActivatedEventArgsBase@@UAGJPAW4ApplicationExecutionState@Activatio.c)
 *     ?get_SplashScreen@CActivatedEventArgsBase@@UAGJPAPAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x103D8EB0 (-get_SplashScreen@CActivatedEventArgsBase@@UAGJPAPAUISplashScreen@Activation@ApplicationModel@Wi.c)
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x103D90C0 (-put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAUIActivationViewSwitcher@Vi.c)
 *     ?v_GetActivationKind@CActivatedEventArgsBase@@EAEJPAUHSTRING__@@PAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x103D91A0 (-v_GetActivationKind@CActivatedEventArgsBase@@EAEJPAUHSTRING__@@PAW4ActivationKind@Activation@Ap.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x103D9537 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIUriRuntimeClass@Foundation@Windows@.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIShellItemArray@@@Z @ 0x103D95CF (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     _MicrosoftTelemetryAssertTriggeredWorker@24 @ 0x101515FE (_MicrosoftTelemetryAssertTriggeredWorker@24.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredNoArgs(int a1, int a2)
{
  int v2; // [esp-10h] [ebp-10h]
  int v3; // [esp-Ch] [ebp-Ch]
  int v4; // [esp-8h] [ebp-8h]
  int v5; // [esp-4h] [ebp-4h]
  unsigned int retaddr; // [esp+4h] [ebp+4h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, a2, v2, v3, v4, v5);
}
