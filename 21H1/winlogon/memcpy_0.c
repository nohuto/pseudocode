/*
 * XREFs of memcpy_0 @ 0x14003CB9E
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F60 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1400028A0 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140007970 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14000DBA0 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140015F3C (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400167B0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001CC50 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x14001D758 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x14001D7F4 (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x14001D8E0 (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     NotifyLoadConfiguration @ 0x140021B90 (NotifyLoadConfiguration.c)
 *     ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x140029E40 (-BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z.c)
 *     AddUserToWinsta @ 0x140031E14 (AddUserToWinsta.c)
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAX0@Z @ 0x140063554 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140063D54 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x140064128 (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140068474 (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 *     ?GetProcessBaseName@@YAHPEAXPEAGK@Z @ 0x14006FCA0 (-GetProcessBaseName@@YAHPEAXPEAGK@Z.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x140070DA0 (-ReadSysProcsFromRegistry@@YAXXZ.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140075F40 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x1400762B8 (-MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x140078D84 (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 *     ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z @ 0x14007B5E4 (-ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14007F9C4 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140080BEC (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140084858 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z @ 0x140088044 (-WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z.c)
 *     GetLockoutUserInfoFromToken @ 0x14008A388 (GetLockoutUserInfoFromToken.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x14008C830 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x14008D4DC (WlSecureDesktoppCompleteConfirmationRequest.c)
 *     WlSecureDesktoppValidateConfirmationInfo @ 0x14008DB30 (WlSecureDesktoppValidateConfirmationInfo.c)
 *     WlSecureDesktoppValidateCredmanBackupInfo @ 0x14008DCB0 (WlSecureDesktoppValidateCredmanBackupInfo.c)
 *     WlSecureDesktoppValidateCredmanRestoreInfo @ 0x14008DDB8 (WlSecureDesktoppValidateCredmanRestoreInfo.c)
 *     WlSecureDesktoppValidatePromptingInfo @ 0x14008DF5C (WlSecureDesktoppValidatePromptingInfo.c)
 *     ?PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z @ 0x140092538 (-PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x140092650 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 *     ?ReadFromRegistry@@YAKQEAG@Z @ 0x140093BEC (-ReadFromRegistry@@YAKQEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
