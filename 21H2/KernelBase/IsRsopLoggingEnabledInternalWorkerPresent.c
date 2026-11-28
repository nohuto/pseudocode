/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x180090364
 * Callers:
 *     RegisterGPNotificationInternal @ 0x18007AC70 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x18007CFF0 (UnregisterGPNotificationInternal.c)
 *     GetAppliedGPOListInternalW @ 0x180081F80 (GetAppliedGPOListInternalW.c)
 *     LeaveCriticalPolicySectionInternal @ 0x180081FF0 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x180082030 (EnterCriticalPolicySectionInternal.c)
 *     RsopLoggingEnabledInternal @ 0x18008C710 (RsopLoggingEnabledInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x1800DF120 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x1800DF170 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x1800DF1C0 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x1800DF210 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x1800DF250 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x1800DF290 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x1800DF2F0 (GetAppliedGPOListInternalA.c)
 *     GetGPOListInternalA @ 0x1800DF370 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x1800DF3F0 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x1800DF470 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x1800DF4C0 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x1800DF510 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x1800DF590 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x1800DF5F0 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x1800DF640 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x1800DF680 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x1800DF6C0 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800915A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7B10 == 1 )
    return 1;
  if ( dword_1802B7B10 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7B10 = 2 - (v1 != 0);
  return result;
}
