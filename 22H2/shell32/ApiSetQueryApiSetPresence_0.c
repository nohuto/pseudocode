/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1801170D0
 * Callers:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x1801194B8 (IsNetpDomainJoinLicensingCheckPresent.c)
 *     IsQueryWin32SubsystemHostPresent @ 0x180119A60 (IsQueryWin32SubsystemHostPresent.c)
 *     IsComCtl32Present @ 0x18011EBD8 (IsComCtl32Present.c)
 *     IsTriggerStorageCleanupPresent @ 0x18011F224 (IsTriggerStorageCleanupPresent.c)
 *     IsSHExecuteErrorMessageBoxPresent @ 0x18011F9CC (IsSHExecuteErrorMessageBoxPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x18011FCA4 (IsPolicyManager_GetPolicyPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 ApiSetQueryApiSetPresence_0()
{
  return ApiSetQueryApiSetPresence();
}
