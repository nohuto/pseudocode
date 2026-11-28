/*
 * XREFs of ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3800
 * Callers:
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1802ABC8C (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?Hide@CSystemToastPrompt@@UEAAJXZ @ 0x1802EBC80 (-Hide@CSystemToastPrompt@@UEAAJXZ.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x1802EC510 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ @ 0x1802ECB50 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ.c)
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z @ 0x18033F7F0 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z.c)
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18033FC90 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1DevicesCharmProjectionManager@@UEAA@XZ @ 0x18038035C (--1DevicesCharmProjectionManager@@UEAA@XZ.c)
 *     ?ConnectUI@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1803809E0 (-ConnectUI@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?DisconnectUI@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180380B20 (-DisconnectUI@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180380BE0 (-ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?GetAvailableDisplayState@DevicesCharmProjectionManager@@UEAAJPEA_N00PEAPEAUIMiracastConnection@@@Z @ 0x180380CE0 (-GetAvailableDisplayState@DevicesCharmProjectionManager@@UEAAJPEA_N00PEAPEAUIMiracastConnection@.c)
 *     ?GetConnectionErrorDetails@MiracastConnection@@UEAAJPEAW4MiracastConnectionError@@PEAW4MiracastConnectionState@@@Z @ 0x180380DC0 (-GetConnectionErrorDetails@MiracastConnection@@UEAAJPEAW4MiracastConnectionError@@PEAW4MiracastC.c)
 *     ?GetCurrentConnectionState@MiracastConnection@@UEAA?AW4MiracastConnectionState@@XZ @ 0x180380EA0 (-GetCurrentConnectionState@MiracastConnection@@UEAA-AW4MiracastConnectionState@@XZ.c)
 *     ?GetCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEAPEAUIMiracastConnection@@@Z @ 0x180380EE0 (-GetCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEAPEAUIMiracastConnection@@@Z.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180380F5C (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 *     ?IsConnectionForDisplayDevice@MiracastConnection@@QEAA_NPEBG@Z @ 0x180381474 (-IsConnectionForDisplayDevice@MiracastConnection@@QEAA_NPEBG@Z.c)
 *     ?IsInTerminalState@MiracastConnection@@UEAA_NXZ @ 0x1803814E0 (-IsInTerminalState@MiracastConnection@@UEAA_NXZ.c)
 *     ?IsSessionRemoteable@DevicesCharmProjectionManager@@UEAA_NXZ @ 0x180381530 (-IsSessionRemoteable@DevicesCharmProjectionManager@@UEAA_NXZ.c)
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x180381594 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 *     ?RegisterForConnectionEvents@MiracastConnection@@UEAAJPEAUIMiracastConnectionEventHandler@@PEAUEventRegistrationToken@@PEAW4MiracastConnectionState@@@Z @ 0x180381A80 (-RegisterForConnectionEvents@MiracastConnection@@UEAAJPEAUIMiracastConnectionEventHandler@@PEAUE.c)
 *     ?Shutdown@DevicesCharmProjectionManager@@UEAAXXZ @ 0x180381E40 (-Shutdown@DevicesCharmProjectionManager@@UEAAXXZ.c)
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x180381EF4 (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180381FDC (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x180382120 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection.c)
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1803822C0 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180382670 (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180382C08 (-TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STA.c)
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180383C70 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180383F70 (-DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?GetAvailableMiracastDevices@ProjectCharmSession@@UEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@@Z @ 0x180384120 (-GetAvailableMiracastDevices@ProjectCharmSession@@UEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UDeviceDis.c)
 *     ?IsInitialMiracastDeviceEnumerationComplete@ProjectCharmSession@@UEAA_NXZ @ 0x180384220 (-IsInitialMiracastDeviceEnumerationComplete@ProjectCharmSession@@UEAA_NXZ.c)
 *     ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x180384260 (-OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z.c)
 *     ?OnAvailableMiracastDeviceInitialEnumerationComplete@ProjectCharmSession@@UEAAXXZ @ 0x1803842E0 (-OnAvailableMiracastDeviceInitialEnumerationComplete@ProjectCharmSession@@UEAAXXZ.c)
 *     ?OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UEAAXPEBG@Z @ 0x1803843B0 (-OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UEAAXPEBG@Z.c)
 *     ?OnAvailableMiracastDeviceUpdated@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x180384430 (-OnAvailableMiracastDeviceUpdated@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z.c)
 *     ?OnCurrentMiracastConnectionChanged@ProjectCharmSession@@UEAAXXZ @ 0x1803844A0 (-OnCurrentMiracastConnectionChanged@ProjectCharmSession@@UEAAXXZ.c)
 *     ?OnDeviceUninstallAttemptDone@ProjectCharmSession@@UEAAXJ@Z @ 0x180384570 (-OnDeviceUninstallAttemptDone@ProjectCharmSession@@UEAAXJ@Z.c)
 *     ?OnMiracastConnectionStateChanged@MiracastConnectionEventHwndForwarder@@UEAAJXZ @ 0x180384650 (-OnMiracastConnectionStateChanged@MiracastConnectionEventHwndForwarder@@UEAAJXZ.c)
 *     ?Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ @ 0x180384BE0 (-Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ.c)
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803856F8 (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x180385950 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4Mirac.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x180385ABC (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x180385C40 (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem.c)
 *     ?HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x180385E48 (-HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ.c)
 *     ?CompleteOperationAndNotify@DeviceUninstaller@@AEAAXJ@Z @ 0x1803869E4 (-CompleteOperationAndNotify@DeviceUninstaller@@AEAAXJ@Z.c)
 *     ?Shutdown@DeviceUninstaller@@UEAAXXZ @ 0x180386BC0 (-Shutdown@DeviceUninstaller@@UEAAXXZ.c)
 *     ?StartUninstall@DeviceUninstaller@@UEAAJXZ @ 0x180386C70 (-StartUninstall@DeviceUninstaller@@UEAAJXZ.c)
 *     ?UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x180386F78 (-UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z.c)
 *     ?GetChallengeState@MiracastDeviceChallenge@@UEAA?AW4MiracastDeviceChallengeState@@XZ @ 0x1803871F0 (-GetChallengeState@MiracastDeviceChallenge@@UEAA-AW4MiracastDeviceChallengeState@@XZ.c)
 *     ?OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z @ 0x180387224 (-OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z.c)
 *     ?StartChallenge@MiracastDeviceChallenge@@UEAAJXZ @ 0x180387450 (-StartChallenge@MiracastDeviceChallenge@@UEAAJXZ.c)
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803D0F9C (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 *     ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ @ 0x1803D1AF4 (-CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1803D6058 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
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
