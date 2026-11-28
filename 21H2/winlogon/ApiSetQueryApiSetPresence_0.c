/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x140039E60
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x140039448 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140039FA8 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140039FFC (IsWinLogonExtPresent.c)
 *     IsUpdateUserTokenSessionIdPresent @ 0x14003A050 (IsUpdateUserTokenSessionIdPresent.c)
 *     IsOpenEventLogWPresent @ 0x14003A258 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x14003A34C (IsInitiateShutdownWPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x14003A4B8 (IsPolicyManager_GetPolicyPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14003A6E4 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14003A8DC (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x14003A930 (IsUnlockWindowStationPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14003ACE0 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003AEA4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14003AF64 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B07C (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x14003B0D0 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x14003B544 (IsWTSEnumerateSessionsWPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14003B5D0 (IsMinCredGetLogonTypePresent.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x14003B6C4 (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14003B7B8 (IsDwmpNotifyUserLogoffPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
