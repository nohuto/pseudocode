/*
 * XREFs of _ApiSetQueryApiSetPresence@8 @ 0x1012A720
 * Callers:
 *     _IsQueryWin32SubsystemHostPresent@0 @ 0x10128051 (_IsQueryWin32SubsystemHostPresent@0.c)
 *     _IsWTSRegisterSessionNotificationPresent@0 @ 0x10128423 (_IsWTSRegisterSessionNotificationPresent@0.c)
 *     _IsUMgrOpenProcessTokenForQueryPresent@0 @ 0x101284CF (_IsUMgrOpenProcessTokenForQueryPresent@0.c)
 *     _IsComCtl32Present@0 @ 0x10129D5E (_IsComCtl32Present@0.c)
 *     _IsPackageRundownNotificationForStoreLicensePresent@0 @ 0x10129DFA (_IsPackageRundownNotificationForStoreLicensePresent@0.c)
 *     _IsGetUserColorPreferencePresent@0 @ 0x10129EBF (_IsGetUserColorPreferencePresent@0.c)
 *     _IsGetUserObjectInformationWPresent@0 @ 0x10129F29 (_IsGetUserObjectInformationWPresent@0.c)
 *     _IsCflGetScenarioDataPresent@0 @ 0x1012A04B (_IsCflGetScenarioDataPresent@0.c)
 *     _IsGetSysColorPresent@0 @ 0x1012A90C (_IsGetSysColorPresent@0.c)
 *     _IsActivateHostPresent@0 @ 0x1012A96C (_IsActivateHostPresent@0.c)
 *     _IsWPDeveloperAppAllowedPresent@0 @ 0x1012A9BB (_IsWPDeveloperAppAllowedPresent@0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall ApiSetQueryApiSetPresence(int a1, int a2)
{
  return __imp__ApiSetQueryApiSetPresence@8(a1, a2);
}
