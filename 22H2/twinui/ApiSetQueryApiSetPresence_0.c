/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1800C1070
 * Callers:
 *     IsQueryWin32SubsystemHostPresent @ 0x1800BB02C (IsQueryWin32SubsystemHostPresent.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x1800BBCE8 (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessTokenForQueryPresent @ 0x1800BBE9C (IsUMgrOpenProcessTokenForQueryPresent.c)
 *     IsComCtl32Present @ 0x1800BF260 (IsComCtl32Present.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800BF400 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     IsGetColorFromPreferencePresent @ 0x1800BF6A4 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x1800BF798 (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x1800BFB88 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x1800C16CC (IsGetSysColorPresent.c)
 *     IsActivateHostPresent @ 0x1800C17AC (IsActivateHostPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1800C1814 (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
