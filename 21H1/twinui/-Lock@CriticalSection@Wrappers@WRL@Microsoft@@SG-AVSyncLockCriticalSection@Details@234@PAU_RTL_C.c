/*
 * XREFs of ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51
 * Callers:
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z @ 0x102C6F48 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?Hide@CSystemToastPrompt@@UAGJXZ @ 0x102FC990 (-Hide@CSystemToastPrompt@@UAGJXZ.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW4SystemToastPromptResult@@@Z @ 0x102FD0E0 (-ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW.c)
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AAEXXZ @ 0x102FD588 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AAEXXZ.c)
 *     ?ApplicationChanged@CPlaybackManager@@UAGJPBG_KW4IMM_APP_CHANGED@@@Z @ 0x1033D620 (-ApplicationChanged@CPlaybackManager@@UAGJPBG_KW4IMM_APP_CHANGED@@@Z.c)
 *     ?UnsubscribeFromServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z @ 0x1033D900 (-UnsubscribeFromServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ??1DevicesCharmProjectionManager@@UAE@XZ @ 0x10370DFB (--1DevicesCharmProjectionManager@@UAE@XZ.c)
 *     ?ConnectUI@DevicesCharmProjectionManager@@UAGJXZ @ 0x10371270 (-ConnectUI@DevicesCharmProjectionManager@@UAGJXZ.c)
 *     ?DisconnectUI@DevicesCharmProjectionManager@@UAGJXZ @ 0x10371360 (-DisconnectUI@DevicesCharmProjectionManager@@UAGJXZ.c)
 *     ?ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UAGJXZ @ 0x10371410 (-ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UAGJXZ.c)
 *     ?GetAvailableDisplayState@DevicesCharmProjectionManager@@UAGJPA_N00PAPAUIMiracastConnection@@@Z @ 0x103714B0 (-GetAvailableDisplayState@DevicesCharmProjectionManager@@UAGJPA_N00PAPAUIMiracastConnection@@@Z.c)
 *     ?GetConnectionErrorDetails@MiracastConnection@@UAGJPAW4MiracastConnectionError@@PAW4MiracastConnectionState@@@Z @ 0x10371550 (-GetConnectionErrorDetails@MiracastConnection@@UAGJPAW4MiracastConnectionError@@PAW4MiracastConn.c)
 *     ?GetCurrentConnectionState@MiracastConnection@@UAG?AW4MiracastConnectionState@@XZ @ 0x103715F0 (-GetCurrentConnectionState@MiracastConnection@@UAG-AW4MiracastConnectionState@@XZ.c)
 *     ?GetCurrentMiracastConnection@DevicesCharmProjectionManager@@UAGJPAPAUIMiracastConnection@@@Z @ 0x10371620 (-GetCurrentMiracastConnection@DevicesCharmProjectionManager@@UAGJPAPAUIMiracastConnection@@@Z.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YGJPAPAUIDevicesCharmProjectionManager@@@Z @ 0x1037167F (-GetDevicesCharmProjectionManagerInstance@@YGJPAPAUIDevicesCharmProjectionManager@@@Z.c)
 *     ?IsConnectionForDisplayDevice@MiracastConnection@@QAE_NPBG@Z @ 0x10371A8F (-IsConnectionForDisplayDevice@MiracastConnection@@QAE_NPBG@Z.c)
 *     ?IsInTerminalState@MiracastConnection@@UAG_NXZ @ 0x10371AE0 (-IsInTerminalState@MiracastConnection@@UAG_NXZ.c)
 *     ?IsSessionRemoteable@DevicesCharmProjectionManager@@UAG_NXZ @ 0x10371B20 (-IsSessionRemoteable@DevicesCharmProjectionManager@@UAG_NXZ.c)
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x10371BCF (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_.c)
 *     ?RegisterForConnectionEvents@MiracastConnection@@UAGJPAUIMiracastConnectionEventHandler@@PAUEventRegistrationToken@@PAW4MiracastConnectionState@@@Z @ 0x10371DF0 (-RegisterForConnectionEvents@MiracastConnection@@UAGJPAUIMiracastConnectionEventHandler@@PAUEven.c)
 *     ?Shutdown@DevicesCharmProjectionManager@@UAGXXZ @ 0x103720A0 (-Shutdown@DevicesCharmProjectionManager@@UAGXXZ.c)
 *     ?Shutdown@MiracastConnection@@QAEXXZ @ 0x10372135 (-Shutdown@MiracastConnection@@QAEXXZ.c)
 *     ?StartConnection@MiracastConnection@@QAEX_N@Z @ 0x103721A6 (-StartConnection@MiracastConnection@@QAEX_N@Z.c)
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UAGJPBG_NPAPAUIMiracastConnection@@@Z @ 0x103722B0 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UAGJPBG_NPAPAUIMiracastConnection@@@Z.c)
 *     ?Startup@DevicesCharmProjectionManager@@UAGJXZ @ 0x103723E0 (-Startup@DevicesCharmProjectionManager@@UAGJXZ.c)
 *     ?TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x103726BE (-TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE.c)
 *     ?TryUpdateState@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x10372B54 (-TryUpdateState@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STAT.c)
 *     ?ConnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z @ 0x10373960 (-ConnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z @ 0x10373B80 (-DisconnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z.c)
 *     ?GetAvailableMiracastDevices@ProjectCharmSession@@UAGJPAV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@@Z @ 0x10373CD0 (-GetAvailableMiracastDevices@ProjectCharmSession@@UAGJPAV-$CCoSimpleArray@V-$ComPtr@UDeviceDispl.c)
 *     ?IsInitialMiracastDeviceEnumerationComplete@ProjectCharmSession@@UAG_NXZ @ 0x10373D60 (-IsInitialMiracastDeviceEnumerationComplete@ProjectCharmSession@@UAG_NXZ.c)
 *     ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UAGXPAUDeviceDisplayItem@@@Z @ 0x10373D90 (-OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UAGXPAUDeviceDisplayItem@@@Z.c)
 *     ?OnAvailableMiracastDeviceInitialEnumerationComplete@ProjectCharmSession@@UAGXXZ @ 0x10373E00 (-OnAvailableMiracastDeviceInitialEnumerationComplete@ProjectCharmSession@@UAGXXZ.c)
 *     ?OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UAGXPBG@Z @ 0x10373EB0 (-OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UAGXPBG@Z.c)
 *     ?OnAvailableMiracastDeviceUpdated@ProjectCharmSession@@UAGXPAUDeviceDisplayItem@@@Z @ 0x10373F20 (-OnAvailableMiracastDeviceUpdated@ProjectCharmSession@@UAGXPAUDeviceDisplayItem@@@Z.c)
 *     ?OnCurrentMiracastConnectionChanged@ProjectCharmSession@@UAGXXZ @ 0x10373F80 (-OnCurrentMiracastConnectionChanged@ProjectCharmSession@@UAGXXZ.c)
 *     ?OnDeviceUninstallAttemptDone@ProjectCharmSession@@UAGXJ@Z @ 0x10374020 (-OnDeviceUninstallAttemptDone@ProjectCharmSession@@UAGXJ@Z.c)
 *     ?OnMiracastConnectionStateChanged@MiracastConnectionEventHwndForwarder@@UAGJXZ @ 0x103740D0 (-OnMiracastConnectionStateChanged@MiracastConnectionEventHwndForwarder@@UAGJXZ.c)
 *     ?Shutdown@MiracastConnectionEventHwndForwarder@@UAGXXZ @ 0x10374470 (-Shutdown@MiracastConnectionEventHwndForwarder@@UAGXXZ.c)
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z @ 0x10374D7E (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z.c)
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AAEXPBGW4MiracastDeviceChallengeState@@@Z @ 0x10374FA1 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AAEXPBGW4Miracas.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z @ 0x103750CF (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z @ 0x10375211 (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@.c)
 *     ?HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AAEXXZ @ 0x103753AC (-HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AAEXXZ.c)
 *     ?CompleteOperationAndNotify@DeviceUninstaller@@AAEXJ@Z @ 0x10375CCD (-CompleteOperationAndNotify@DeviceUninstaller@@AAEXJ@Z.c)
 *     ?Shutdown@DeviceUninstaller@@UAGXXZ @ 0x10375E20 (-Shutdown@DeviceUninstaller@@UAGXXZ.c)
 *     ?StartUninstall@DeviceUninstaller@@UAGJXZ @ 0x10375EA0 (-StartUninstall@DeviceUninstaller@@UAGJXZ.c)
 *     ?UninstallDevQueryCallback@DeviceUninstaller@@AAEXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x103760E2 (-UninstallDevQueryCallback@DeviceUninstaller@@AAEXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z.c)
 *     ?GetChallengeState@MiracastDeviceChallenge@@UAG?AW4MiracastDeviceChallengeState@@XZ @ 0x10376310 (-GetChallengeState@MiracastDeviceChallenge@@UAG-AW4MiracastDeviceChallengeState@@XZ.c)
 *     ?OnDafChallengeComplete@MiracastDeviceChallenge@@AAEXJ@Z @ 0x1037633E (-OnDafChallengeComplete@MiracastDeviceChallenge@@AAEXJ@Z.c)
 *     ?StartChallenge@MiracastDeviceChallenge@@UAGJXZ @ 0x103764D0 (-StartChallenge@MiracastDeviceChallenge@@UAGJXZ.c)
 *     _lambda_00950a098c2c99a13fe520b2524421a2_::operator() @ 0x103AFF3A (_lambda_00950a098c2c99a13fe520b2524421a2_--operator().c)
 *     ?CancelMessageDialog@CMessageDialogHelper@@QAEJXZ @ 0x103B0829 (-CancelMessageDialog@CMessageDialogHelper@@QAEJXZ.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AAEJPAUHWND__@@PAUIShellItem@@1PA_N@Z @ 0x103B3D0D (-_ShowDialog@CStorageLibraryUI@@AAEJPAUHWND__@@PAUIShellItem@@1PA_N@Z.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION **__fastcall Microsoft::WRL::Wrappers::CriticalSection::Lock(
        _RTL_CRITICAL_SECTION **a1,
        _RTL_CRITICAL_SECTION *a2)
{
  EnterCriticalSection(a2);
  *a1 = a2;
  return a1;
}
