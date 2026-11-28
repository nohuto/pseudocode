/*
 * XREFs of _ApiSetQueryApiSetPresence@8 @ 0x6997D9AF
 * Callers:
 *     _IsNetpDomainJoinLicensingCheckPresent@0 @ 0x6997E8B9 (_IsNetpDomainJoinLicensingCheckPresent@0.c)
 *     _IsQueryWin32SubsystemHostPresent@0 @ 0x6997EA69 (_IsQueryWin32SubsystemHostPresent@0.c)
 *     _IsComCtl32Present@0 @ 0x69980F15 (_IsComCtl32Present@0.c)
 *     _IsTriggerStorageCleanupPresent@0 @ 0x6998112A (_IsTriggerStorageCleanupPresent@0.c)
 *     _IsSHExecuteErrorMessageBoxPresent@0 @ 0x6998138B (_IsSHExecuteErrorMessageBoxPresent@0.c)
 *     _IsPolicyManager_GetPolicyPresent@0 @ 0x699814FE (_IsPolicyManager_GetPolicyPresent@0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall ApiSetQueryApiSetPresence(int a1, int a2)
{
  return __imp__ApiSetQueryApiSetPresence@8(a1, a2);
}
