/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x14003A350
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x140039948 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x14003A498 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x14003A4EC (IsWinLogonExtPresent.c)
 *     IsUpdateUserTokenSessionIdPresent @ 0x14003A540 (IsUpdateUserTokenSessionIdPresent.c)
 *     IsOpenEventLogWPresent @ 0x14003A748 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x14003A83C (IsInitiateShutdownWPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x14003A9A8 (IsPolicyManager_GetPolicyPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14003ABD4 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14003ADCC (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x14003AE20 (IsUnlockWindowStationPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14003B1D0 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003B394 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14003B454 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B56C (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x14003B5C0 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x14003BA24 (IsWTSEnumerateSessionsWPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14003BAB0 (IsMinCredGetLogonTypePresent.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x14003BBA4 (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14003BC98 (IsDwmpNotifyUserLogoffPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
