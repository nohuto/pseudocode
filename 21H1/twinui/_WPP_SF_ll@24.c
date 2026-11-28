/*
 * XREFs of _WPP_SF_ll@24 @ 0x1024620F
 * Callers:
 *     ?_StartTaskCompletion@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245CA2 (-_StartTaskCompletion@CMiracastBannerExperienceManager@@AAEJXZ.c)
 *     ?OnViewShown@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102471E0 (-OnViewShown@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQuickLinkInfo@@@Z @ 0x1036CDBB (-UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQ.c)
 *     _lambda_baad1ea2f6e8e4917487e7385a527139_::operator() @ 0x103C5A53 (_lambda_baad1ea2f6e8e4917487e7385a527139_--operator().c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AAEXPBXK@Z @ 0x103C66EB (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AAEXPBXK@Z.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z @ 0x103C8B22 (-OnOtherMediaCommand@CTransportControlsManager@@QAEJW4MediaPlaybackCommands@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z @ 0x103CAFEB (-_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z.c)
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3_N@Z @ 0x103E5EE6 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATT.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UAGJPBG@Z @ 0x103F6180 (-LaunchHostApp@CXHHostAppManagerBase@@UAGJPBG@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_ll(USHORT MessageNumber, LPCGUID MessageGuid, TRACEHANDLE LoggerHandle, char a4, char a5)
{
  return _TraceMessage(LoggerHandle, 0x2Bu, MessageGuid, MessageNumber, &a4, 4, &a5, 4, 0);
}
