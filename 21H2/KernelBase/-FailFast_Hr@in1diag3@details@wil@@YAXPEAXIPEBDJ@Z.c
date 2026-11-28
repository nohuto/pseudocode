/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A6E6C
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x180001E80 (GetSecureSystemAppDataFolder.c)
 *     OpenState @ 0x180006760 (OpenState.c)
 *     GetSharedLocalFolder @ 0x180009270 (GetSharedLocalFolder.c)
 *     GetSystemAppDataKey @ 0x18000A960 (GetSystemAppDataKey.c)
 *     GetStateFolder @ 0x18000CE80 (GetStateFolder.c)
 *     CreateStateContainer @ 0x18000D0D0 (CreateStateContainer.c)
 *     QueryStateAtomValueInfo @ 0x18000D490 (QueryStateAtomValueInfo.c)
 *     ReadStateAtomValue @ 0x18000D780 (ReadStateAtomValue.c)
 *     QueryStateContainerItemInfo @ 0x18000F8E0 (QueryStateContainerItemInfo.c)
 *     ReadStateContainerValue @ 0x18000FB00 (ReadStateContainerValue.c)
 *     CreateStateSubcontainer @ 0x1800111D0 (CreateStateSubcontainer.c)
 *     OpenStateExplicit @ 0x1800384B0 (OpenStateExplicit.c)
 *     GetSerializedAtomBytes @ 0x18003C480 (GetSerializedAtomBytes.c)
 *     OpenStateAtom @ 0x18003C5E0 (OpenStateAtom.c)
 *     EnumerateStateContainerItems @ 0x18003DB50 (EnumerateStateContainerItems.c)
 *     EnumerateStateAtomValues @ 0x18003E290 (EnumerateStateAtomValues.c)
 *     GetSystemAppDataFolder @ 0x180045A00 (GetSystemAppDataFolder.c)
 *     GetAppDataFolder @ 0x180045B20 (GetAppDataFolder.c)
 *     DuplicateStateContainerHandle @ 0x1800546F0 (DuplicateStateContainerHandle.c)
 *     DeleteStateContainerValue @ 0x180064CC0 (DeleteStateContainerValue.c)
 *     DeleteStateAtomValue @ 0x180072E90 (DeleteStateAtomValue.c)
 *     WriteStateAtomValue @ 0x180073030 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x180074170 (WriteStateContainerValue.c)
 *     OpenStateExplicitForUserSid @ 0x18007A090 (OpenStateExplicitForUserSid.c)
 *     GetStateRootFolder @ 0x18007A280 (GetStateRootFolder.c)
 *     CreateStateChangeNotification @ 0x18007A640 (CreateStateChangeNotification.c)
 *     SubscribeStateChangeNotification @ 0x18007D240 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x18007EB60 (OpenStateExplicitForUserSidString.c)
 *     GetStateRootFolderBase @ 0x18007F050 (GetStateRootFolderBase.c)
 *     GetPublisherRootFolder @ 0x18007F270 (GetPublisherRootFolder.c)
 *     UnsubscribeStateChangeNotification @ 0x1800807A0 (UnsubscribeStateChangeNotification.c)
 *     CreateStateLock @ 0x180086C50 (CreateStateLock.c)
 *     AcquireStateLock @ 0x180087370 (AcquireStateLock.c)
 *     GetHivePath @ 0x180087780 (GetHivePath.c)
 *     CheckIfStateChangeNotificationExists @ 0x180088250 (CheckIfStateChangeNotificationExists.c)
 *     DeleteStateContainer @ 0x180088350 (DeleteStateContainer.c)
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifier@details@tip@@QEAU234@$$QEAU234@@Z @ 0x1800A0EDC (--$_Emplace_reallocate@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$al.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip@@QEAU234@$$QEAU234@@Z @ 0x1800A10A0 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@-$vector@UTestIdentifierAndProps@de.c)
 *     ??0PersistedRegistryKeyPath@details@tip@@QEAA@PEBG@Z @ 0x1800A4F88 (--0PersistedRegistryKeyPath@details@tip@@QEAA@PEBG@Z.c)
 *     ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x1800A63E8 (-Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x1800AA848 (-OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800AA928 (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B0718 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA-AV-$unique_any_t@V-$unique_sto.c)
 *     ?allocate@?$allocator@G@details_abi@tip@@QEAAPEAG_K@Z @ 0x1800B0A90 (-allocate@-$allocator@G@details_abi@tip@@QEAAPEAG_K@Z.c)
 *     ?allocate@?$allocator@I@details_abi@tip@@QEAAPEAI_K@Z @ 0x1800B0ADC (-allocate@-$allocator@I@details_abi@tip@@QEAAPEAI_K@Z.c)
 *     ?allocate@?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@details@3@_K@Z @ 0x1800B0B2C (-allocate@-$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@de.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B38A0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     CommitStateAtom @ 0x180100D70 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x180100F10 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x180100FF0 (GetRoamingLastObservedChangeTime.c)
 *     GetStateSettingsFolder @ 0x180101130 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x180101200 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1801012E0 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1801013A0 (PublishStateChangeNotification.c)
 *     RegisterStateChangeNotification @ 0x180101440 (RegisterStateChangeNotification.c)
 *     RegisterStateLock @ 0x180101530 (RegisterStateLock.c)
 *     ResetState @ 0x180101610 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x1801016F0 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x1801017E0 (SetStateVersion.c)
 *     UnregisterStateChangeNotification @ 0x180101890 (UnregisterStateChangeNotification.c)
 *     UnregisterStateLock @ 0x180101970 (UnregisterStateLock.c)
 *     ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x18011334C (-GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18003B3AC (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr, 3, (int)a4);
}
