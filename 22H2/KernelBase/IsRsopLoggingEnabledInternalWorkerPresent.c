/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x180090354
 * Callers:
 *     RegisterGPNotificationInternal @ 0x18007AC60 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x18007CFE0 (UnregisterGPNotificationInternal.c)
 *     GetAppliedGPOListInternalW @ 0x180081F70 (GetAppliedGPOListInternalW.c)
 *     LeaveCriticalPolicySectionInternal @ 0x180081FE0 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x180082020 (EnterCriticalPolicySectionInternal.c)
 *     RsopLoggingEnabledInternal @ 0x18008C700 (RsopLoggingEnabledInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x1800DEC60 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x1800DECB0 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x1800DED00 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x1800DED50 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x1800DED90 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x1800DEDD0 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x1800DEE30 (GetAppliedGPOListInternalA.c)
 *     GetGPOListInternalA @ 0x1800DEEB0 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x1800DEF30 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x1800DEFB0 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x1800DF000 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x1800DF050 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x1800DF0D0 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x1800DF130 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x1800DF180 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x1800DF1C0 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x1800DF200 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180091590 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B6B10 == 1 )
    return 1;
  if ( dword_1802B6B10 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B6B10 = 2 - (v1 != 0);
  return result;
}
