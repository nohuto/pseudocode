/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1800C1350
 * Callers:
 *     IsQueryWin32SubsystemHostPresent @ 0x1800BB30C (IsQueryWin32SubsystemHostPresent.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x1800BBFC8 (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessTokenForQueryPresent @ 0x1800BC17C (IsUMgrOpenProcessTokenForQueryPresent.c)
 *     IsComCtl32Present @ 0x1800BF540 (IsComCtl32Present.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800BF6E0 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     IsGetColorFromPreferencePresent @ 0x1800BF984 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x1800BFA78 (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x1800BFE68 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x1800C19AC (IsGetSysColorPresent.c)
 *     IsActivateHostPresent @ 0x1800C1A8C (IsActivateHostPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1800C1AF4 (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
