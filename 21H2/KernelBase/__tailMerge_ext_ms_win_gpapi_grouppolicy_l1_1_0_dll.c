/*
 * XREFs of __tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll @ 0x1800902E4
 * Callers:
 *     __imp_load_GetGPOListInternalAWorker @ 0x1800902D8 (__imp_load_GetGPOListInternalAWorker.c)
 *     __imp_load_AreThereVisibleShutdownScriptsInternalWorker @ 0x1800903B8 (__imp_load_AreThereVisibleShutdownScriptsInternalWorker.c)
 *     __imp_load_RsopLoggingEnabledInternalWorker @ 0x1800903CA (__imp_load_RsopLoggingEnabledInternalWorker.c)
 *     __imp_load_WaitForUserPolicyForegroundProcessingInternalWorker @ 0x1800903DC (__imp_load_WaitForUserPolicyForegroundProcessingInternalWorker.c)
 *     __imp_load_WaitForMachinePolicyForegroundProcessingInternalWorker @ 0x1800903EE (__imp_load_WaitForMachinePolicyForegroundProcessingInternalWorker.c)
 *     __imp_load_RefreshPolicyInternalWorker @ 0x180090400 (__imp_load_RefreshPolicyInternalWorker.c)
 *     __imp_load_RegisterGPNotificationInternalWorker @ 0x180090412 (__imp_load_RegisterGPNotificationInternalWorker.c)
 *     __imp_load_EnterCriticalPolicySectionInternalWorker @ 0x180090424 (__imp_load_EnterCriticalPolicySectionInternalWorker.c)
 *     __imp_load_LeaveCriticalPolicySectionInternalWorker @ 0x180090436 (__imp_load_LeaveCriticalPolicySectionInternalWorker.c)
 *     __imp_load_RefreshPolicyExInternalWorker @ 0x180090448 (__imp_load_RefreshPolicyExInternalWorker.c)
 *     __imp_load_UnregisterGPNotificationInternalWorker @ 0x18009045A (__imp_load_UnregisterGPNotificationInternalWorker.c)
 *     __imp_load_IsSyncForegroundPolicyRefreshWorker @ 0x18009046C (__imp_load_IsSyncForegroundPolicyRefreshWorker.c)
 *     __imp_load_AreThereVisibleLogoffScriptsInternalWorker @ 0x18009047E (__imp_load_AreThereVisibleLogoffScriptsInternalWorker.c)
 *     __imp_load_GenerateGPNotificationInternalWorker @ 0x180090490 (__imp_load_GenerateGPNotificationInternalWorker.c)
 *     __imp_load_GetAppliedGPOListInternalAWorker @ 0x1800904A2 (__imp_load_GetAppliedGPOListInternalAWorker.c)
 *     __imp_load_GetAppliedGPOListInternalWWorker @ 0x1800904B4 (__imp_load_GetAppliedGPOListInternalWWorker.c)
 *     __imp_load_ForceSyncFgPolicyInternalWorker @ 0x1800904C6 (__imp_load_ForceSyncFgPolicyInternalWorker.c)
 *     __imp_load_FreeGPOListInternalAWorker @ 0x1800904D8 (__imp_load_FreeGPOListInternalAWorker.c)
 *     __imp_load_GetPreviousFgPolicyRefreshInfoInternalWorker @ 0x1800904EA (__imp_load_GetPreviousFgPolicyRefreshInfoInternalWorker.c)
 *     __imp_load_HasPolicyForegroundProcessingCompletedInternalWorker @ 0x1800904FC (__imp_load_HasPolicyForegroundProcessingCompletedInternalWorker.c)
 *     __imp_load_FreeGPOListInternalWWorker @ 0x18009050E (__imp_load_FreeGPOListInternalWWorker.c)
 *     __imp_load_GetGPOListInternalWWorker @ 0x180090520 (__imp_load_GetGPOListInternalWWorker.c)
 *     __imp_load_GetNextFgPolicyRefreshInfoInternalWorker @ 0x180090532 (__imp_load_GetNextFgPolicyRefreshInfoInternalWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180079930 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
