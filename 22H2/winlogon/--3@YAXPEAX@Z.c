/*
 * XREFs of ??3@YAXPEAX@Z @ 0x140038668
 * Callers:
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000B260 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x140021E4C (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140024080 (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??1CTraceCollector@@UEAA@XZ @ 0x140024118 (--1CTraceCollector@@UEAA@XZ.c)
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x140024300 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x1400243A0 (--_ECSession@@UEAAPEAXI@Z.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x1400251E0 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x140025770 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 *     GetAssignedAccessTypeForUser @ 0x140026EB0 (GetAssignedAccessTypeForUser.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x1400272D0 (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140027350 (-CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x1400273E0 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ??_GWinlogonNotifyProvider@@UEAAPEAXI@Z @ 0x14002F080 (--_GWinlogonNotifyProvider@@UEAAPEAXI@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x14003B9A0 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ??_GCandidateAccountManagerPolicyTraceProvider@@UEAAPEAXI@Z @ 0x14003F390 (--_GCandidateAccountManagerPolicyTraceProvider@@UEAAPEAXI@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x140044F60 (-reset@-$shared_object@V-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??_G?$__base@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z @ 0x140064770 (--_G-$__base@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z.c)
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x14006BE70 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 *     ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x140085E60 (--_GCTraceCollector@@UEAAPEAXI@Z.c)
 *     ??_EUtcWrapperBase@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x140085EA0 (--_EUtcWrapperBase@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140085ED8 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x1400989D0 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 *     ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x14009B660 (--_EInProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z @ 0x14009B6C0 (--_GOutOfProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??1?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ @ 0x14009F914 (--1-$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U-$default_delet.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
