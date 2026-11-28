/*
 * XREFs of __security_check_cookie @ 0x1C000B9B0
 * Callers:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U4@U4@U4@U4@U4@U3@U1@U?$_tlgWrapperByRef@$0BA@@@U5@U5@U5@U2@U2@U1@U1@U1@U1@U_tlgWrapperBinary@@U1@U1@U1@U1@U2@U2@U2@U1@U1@U1@U2@U2@U2@U3@U3@U1@U1@U1@U1@U1@U2@U3@U1@U1@U1@U?$_tlgWrapSz@G@@U1@U2@U1@U1@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@3333AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@6666653AEBU?$_tlgWrapperByRef@$0BA@@@777443333AEBU_tlgWrapperBinary@@3333444333444553333345333AEBU?$_tlgWrapSz@G@@34338@Z @ 0x1C0005780 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U-$_tlgWrapperBy.c)
 *     ?CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C0006F28 (-CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z @ 0x1C0007274 (-Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000787C (PmInvalidatePartitionTableCache.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U4@U4@U4@U4@U4@U3@U1@U?$_tlgWrapperByRef@$0BA@@@U5@U5@U5@U2@U2@U1@U1@U1@U1@U_tlgWrapperBinary@@U1@U1@U1@U1@U2@U2@U2@U1@U1@U1@U2@U2@U2@U3@U3@U1@U1@U1@U1@U1@U2@U3@U1@U1@U1@U?$_tlgWrapSz@G@@U1@U2@U1@U1@U6@U6@U6@U6@U6@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@3333AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@6666653AEBU?$_tlgWrapperByRef@$0BA@@@777443333AEBU_tlgWrapperBinary@@3333444333444553333345333AEBU?$_tlgWrapSz@G@@3433888888@Z @ 0x1C0007AD0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U-$_ea_1C0007AD0.c)
 *     McTemplateK0qqqtqqqqxqzzzzzzdddddddddxqjjjjtuqqqqqbr37qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr69qbr71qbr73qbr75qbr77qbr79_EtwWriteTransfer @ 0x1C00083F4 (McTemplateK0qqqtqqqqxqzzzzzzdddddddddxqjjjjtuqqqqqbr37qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr69qbr71qb.c)
 *     ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x1C00094C0 (-Initialize@SC_DEVICE@@UEAAJXZ.c)
 *     ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x1C00096D0 (-GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@.c)
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0009884 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     ?PmPowerContextInitialization@@YAJPEAU_DISK_POWER_CONTEXT@@W4_DISK_DEVICEPOWER_TYPE@@@Z @ 0x1C000AE50 (-PmPowerContextInitialization@@YAJPEAU_DISK_POWER_CONTEXT@@W4_DISK_DEVICEPOWER_TYPE@@@Z.c)
 *     ?PmQueryDWORDValueKey@@YAJPEAXPEBGPEAK@Z @ 0x1C000B25C (-PmQueryDWORDValueKey@@YAJPEAXPEBGPEAK@Z.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1C000BF00 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     wil_details_StagingConfig_Load @ 0x1C000C430 (wil_details_StagingConfig_Load.c)
 *     __GSHandlerCheckCommon @ 0x1C000CABC (__GSHandlerCheckCommon.c)
 *     PmSetPartitionAttributesMbr @ 0x1C000EB78 (PmSetPartitionAttributesMbr.c)
 *     ?PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C000F390 (-PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C000F6D4 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C000F748 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     PartitionOverlapIo @ 0x1C000F7D0 (PartitionOverlapIo.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@34@Z @ 0x1C000FB08 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U1@U2@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@344@Z @ 0x1C000FBAC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U1@U2@U2@@-$_tlgWriteTemplate@$$A6A.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000FE40 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     PmStitchPartition @ 0x1C0010A04 (PmStitchPartition.c)
 *     McTemplateK0pxxu_EtwWriteTransfer @ 0x1C0010CD8 (McTemplateK0pxxu_EtwWriteTransfer.c)
 *     McTemplateK0pxxxquu_EtwWriteTransfer @ 0x1C0010D74 (McTemplateK0pxxxquu_EtwWriteTransfer.c)
 *     McTemplateK0xxx_EtwWriteTransfer @ 0x1C0010E30 (McTemplateK0xxx_EtwWriteTransfer.c)
 *     ?CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C0011E88 (-CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0012030 (-WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ @ 0x1C00122C0 (-ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1C001D008 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     wil_StagingConfig_QueryFeatureState @ 0x1C001D0CC (wil_StagingConfig_QueryFeatureState.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x1C001D3FC (wil_details_UpdateFeatureConfiguredStates.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C001D4B0 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmValidateIds @ 0x1C001DE98 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C001DF38 (PmUpdateAttributes.c)
 *     ?PmQueryWmiDataBlock@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KKKPEAKKPEAE@Z @ 0x1C001E350 (-PmQueryWmiDataBlock@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KKKPEAKKPEAE@Z.c)
 *     PmEtwControlComplete @ 0x1C001F7EC (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C001F864 (PmEtwControlStart.c)
 *     PmCreateSpacesMetadata @ 0x1C001FF24 (PmCreateSpacesMetadata.c)
 *     PmWritePartitionTable @ 0x1C00201E0 (PmWritePartitionTable.c)
 *     PmDeleteSpacesMetadata @ 0x1C0020274 (PmDeleteSpacesMetadata.c)
 *     PmSetPartition @ 0x1C00206B4 (PmSetPartition.c)
 *     PmCreateDisk @ 0x1C002074C (PmCreateDisk.c)
 *     PmReadPartitionTable @ 0x1C0021CB4 (PmReadPartitionTable.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0021DF4 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     ?PmQueryStorageProperty@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_PROPERTY_ID@@KPEAPEAX@Z @ 0x1C00226B4 (-PmQueryStorageProperty@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_PROPERTY_ID@@KPEAPEAX@Z.c)
 *     ?PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x1C0022988 (-PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SN.c)
 *     ?PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0023100 (-PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmGetFirmwareInfo@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_BUS_TYPE@@PEAPEAU_STORAGE_HW_FIRMWARE_INFO@@@Z @ 0x1C0023318 (-PmGetFirmwareInfo@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_BUS_TYPE@@PEAPEAU_STORAGE_HW_FIRMWARE_I.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0023644 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z @ 0x1C00236EC (-PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z.c)
 *     PmSetInitialDiskAttributes @ 0x1C0023950 (PmSetInitialDiskAttributes.c)
 *     ?PmExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z @ 0x1C00242F0 (-PmExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z.c)
 *     ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0024A64 (-PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C0024F68 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x1C002525C (-PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEA.c)
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x1C0026500 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0027180 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIoctlSetClusterInfo @ 0x1C0027874 (PmIoctlSetClusterInfo.c)
 *     ?PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z @ 0x1C0028628 (-PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z.c)
 *     ?PmUpdateIdsMbr@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0028D40 (-PmUpdateIdsMbr@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0028F58 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x1C0029238 (-PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAP.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x1C002A108 (wil_details_PopulateInitialConfiguredFeatureStates.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
