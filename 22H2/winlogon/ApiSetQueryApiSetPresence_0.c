/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x140039CC0
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x1400392A8 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140039E08 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140039E5C (IsWinLogonExtPresent.c)
 *     IsUpdateUserTokenSessionIdPresent @ 0x140039EB0 (IsUpdateUserTokenSessionIdPresent.c)
 *     IsOpenEventLogWPresent @ 0x14003A0B8 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x14003A1AC (IsInitiateShutdownWPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x14003A318 (IsPolicyManager_GetPolicyPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14003A544 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14003A73C (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x14003A790 (IsUnlockWindowStationPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14003AB40 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003AD04 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14003ADC4 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003AEDC (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x14003AF30 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x14003B3A4 (IsWTSEnumerateSessionsWPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14003B430 (IsMinCredGetLogonTypePresent.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x14003B524 (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14003B618 (IsDwmpNotifyUserLogoffPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
