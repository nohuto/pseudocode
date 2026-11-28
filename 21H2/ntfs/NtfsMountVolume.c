/*
 * XREFs of NtfsMountVolume @ 0x1C01A19F0
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00FA590 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C015A1C4 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0002D60 (NtfsSetCcFileSizes.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00063A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x1C000ABB8 (NtfsPerformPrefetch.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0012684 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015230 (NtfsIncrementCloseCounts.c)
 *     NtfsGetNextChildScb @ 0x1C0016BD4 (NtfsGetNextChildScb.c)
 *     NtfsCleanupTransaction @ 0x1C0017544 (NtfsCleanupTransaction.c)
 *     NtfsReleaseAllResources @ 0x1C0022048 (NtfsReleaseAllResources.c)
 *     NtfsTelemetryGuard @ 0x1C0022F74 (NtfsTelemetryGuard.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C002C0F4 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0031014 (NtfsSetVolumeInformationFlags.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C00315FC (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0031610 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsAreClustersDangling @ 0x1C00320E4 (NtfsAreClustersDangling.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x1C003212C (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C003219C (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_3462820155__private_IsEnabledDeviceUsage @ 0x1C003564C (Feature_3462820155__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     McTemplateK0phzr1jhzr4_EtwWriteTransfer @ 0x1C004475C (McTemplateK0phzr1jhzr4_EtwWriteTransfer.c)
 *     NtfsReleaseVolumeCorruption @ 0x1C0045648 (NtfsReleaseVolumeCorruption.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C0048660 (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C0048A1C (NtfsReallocateReservedUsaBuffer.c)
 *     WPP_SF_qqZZ @ 0x1C004B72C (WPP_SF_qqZZ.c)
 *     McTemplateK0djhzr2_EtwWriteTransfer @ 0x1C004D898 (McTemplateK0djhzr2_EtwWriteTransfer.c)
 *     WPP_SF_qqL @ 0x1C004D934 (WPP_SF_qqL.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005F52C (NtfsPostVcbIsCorrupt.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00D6630 (NtfsInitializeRecordAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00EA890 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00EADC0 (NtfsCheckFileRecord.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00EB4B0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsForEachVcb @ 0x1C00FE7D4 (NtfsForEachVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsMapStream @ 0x1C011538C (NtfsMapStream.c)
 *     NtfsPinStream @ 0x1C0119910 (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPurgeCacheSection @ 0x1C0140620 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsRepairGetVolumeId @ 0x1C0154A7C (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeName @ 0x1C0154B50 (NtfsFillVcbVolumeName.c)
 *     NtfsInitializeRestartTable @ 0x1C015D834 (NtfsInitializeRestartTable.c)
 *     NtfsTelemetryMount @ 0x1C01699D0 (NtfsTelemetryMount.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0169FD8 (NtfsPerformDismountOnVcb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018D1F8 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C018D7C0 (NtfsUpgradeSecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C018E134 (NtfsOpenRootDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018F0B0 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 *     NtfsInitializeCorruptLog @ 0x1C0193AE0 (NtfsInitializeCorruptLog.c)
 *     NtfsInitializeUsnJournal @ 0x1C0194A60 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeReparseFile @ 0x1C0194BDC (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C0194C7C (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0196508 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C01965A8 (NtfsInitializeQuotaFile.c)
 *     NtfsRestartVolume @ 0x1C0196644 (NtfsRestartVolume.c)
 *     NtfsStartLogFile @ 0x1C019844C (NtfsStartLogFile.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C019A6B0 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeClusterAllocation @ 0x1C019ABA8 (NtfsInitializeClusterAllocation.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C019D690 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsSynchronizeBootSectors @ 0x1C019DFBC (NtfsSynchronizeBootSectors.c)
 *     NtfsOpenSystemFile @ 0x1C019E68C (NtfsOpenSystemFile.c)
 *     NtfsInitializeDevice @ 0x1C019EFA4 (NtfsInitializeDevice.c)
 *     NtfsReadBootSector @ 0x1C01A1280 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C01A157C (NtfsIsBootSectorNtfs.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01A1884 (NtfsFillVcbVolumeGuid.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01AAE00 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C01AB1A8 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsPostSpecial @ 0x1C01AC040 (NtfsPostSpecial.c)
 *     NtfsScanMftBitmap @ 0x1C01ACB48 (NtfsScanMftBitmap.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01ACEF0 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01AD29C (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C01AD520 (NtfsGetVolumeInformation.c)
 *     NtfsInitializeStorageReserve @ 0x1C01AD9E0 (NtfsInitializeStorageReserve.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C01AE070 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AE290 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01AE580 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsInitializeMftViewCounts @ 0x1C01AE740 (NtfsInitializeMftViewCounts.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01AE844 (NtfsCheckSecurityFragmentation.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01AE9F8 (NtfsCloseAttributesFromRestart.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C01AF114 (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C01B0210 (NtfsUpdateOatVersion.c)
 *     EfsNotifyVolumeMount @ 0x1C01B0318 (EfsNotifyVolumeMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C01B0388 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsSetVcbTieringVolumeFlags @ 0x1C01B044C (NtfsSetVcbTieringVolumeFlags.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FDAAC (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceFullChkdsk @ 0x1C02046A0 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C020473C (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C0205CB0 (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C0207240 (NtfsTriggerSpotVerify.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C02343AC (NtfsCatchCorruptionExceptionFilter.c)
 *     NtfsUpdateDisableLastAccessValue @ 0x1C0236E28 (NtfsUpdateDisableLastAccessValue.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C023B4E8 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C0255204 (NtfsShutdownVolume.c)
 *     NtfsTelemetryFailedMount @ 0x1C0258380 (NtfsTelemetryFailedMount.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, unsigned __int64 a2, char **a3, _QWORD *a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  int ActivityIdIrp; // eax
  __int64 v9; // r9
  _BYTE *v10; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  int v16; // ebx
  char *v17; // r14
  __int64 v18; // r8
  char *v19; // r12
  PVOID PoolWithTag; // r13
  __int64 v21; // r8
  _QWORD *v22; // r13
  int v23; // ebx
  unsigned __int8 v24; // cl
  int v25; // eax
  int v26; // eax
  unsigned int v27; // eax
  int v28; // ecx
  unsigned int v29; // eax
  int v30; // edx
  unsigned int v31; // ecx
  unsigned int v32; // eax
  unsigned int v33; // eax
  int v34; // ecx
  _DWORD *v35; // r9
  int v36; // r8d
  unsigned int v37; // eax
  unsigned int v38; // ecx
  int v39; // eax
  __int64 v40; // rax
  int *v41; // rdx
  _DWORD *v42; // rcx
  __int64 v43; // rbx
  int v44; // ecx
  signed __int64 v45; // rdx
  __int64 v46; // rax
  const void **v47; // r13
  __int16 v48; // ax
  PVOID v49; // rax
  unsigned int v50; // r9d
  char *v51; // rbx
  char *v52; // r13
  unsigned int v53; // r10d
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rax
  unsigned int v58; // r13d
  __int64 v59; // r8
  int *v60; // rcx
  unsigned __int64 v61; // r13
  char *v62; // r13
  char v63; // cl
  unsigned __int64 *v64; // rbx
  __int64 v65; // rax
  __int64 v66; // rcx
  int v67; // r13d
  unsigned int i; // eax
  __int64 v69; // rbx
  PVOID *v70; // rdx
  int v71; // ebx
  char v72; // al
  __int64 v73; // rcx
  char *v74; // rcx
  char *v75; // rdx
  char v76; // cl
  unsigned int j; // ebx
  PVOID v78; // rcx
  volatile signed __int32 *v79; // r13
  __int64 v80; // r9
  char *v81; // rbx
  __int64 v82; // r8
  NTSTATUS Status; // edx
  unsigned __int64 v84; // rbx
  signed __int64 v85; // rdx
  __int64 *v86; // r11
  __int64 v87; // rax
  int v88; // r8d
  __int64 v89; // rcx
  __int64 v90; // rdx
  int v91; // r9d
  signed __int64 v92; // r8
  __int64 v93; // rcx
  int v94; // ebx
  signed __int64 v95; // r10
  bool v96; // zf
  signed __int64 v97; // r9
  __int64 v98; // rdx
  int v99; // ebx
  unsigned int v100; // ecx
  signed __int64 v101; // r8
  signed __int64 v102; // r10
  __int64 v103; // r9
  bool v104; // zf
  signed __int64 v105; // r8
  unsigned __int64 v106; // rax
  unsigned int v107; // ebx
  unsigned int v108; // eax
  __int64 v109; // r13
  struct _MDL *Mdl; // rax
  unsigned int *v111; // r13
  struct _MDL *v112; // rax
  __int64 v113; // rdx
  __int64 v114; // rbx
  __int64 *v115; // r14
  struct _CC_FILE_SIZES *NextChildScb; // rax
  int v117; // r9d
  struct _CC_FILE_SIZES *v118; // rbx
  _FILE_OBJECT *QuadPart; // rcx
  int v120; // ecx
  _QWORD *v121; // rbx
  LONGLONG v122; // r8
  __int64 v123; // rax
  int v124; // r9d
  int v125; // r9d
  __int64 v126; // rax
  unsigned int k; // r14d
  PVOID v128; // rcx
  struct _MDL *v129; // rbx
  PVOID v130; // r14
  char *v131; // rbx
  unsigned int *v132; // rax
  __int64 *v133; // rbx
  __int64 v134; // r14
  __int64 v135; // rbx
  int v136; // eax
  __int64 v137; // r9
  unsigned int v138; // edx
  __int64 *v139; // rbx
  char *v140; // r14
  __int64 v141; // rdx
  __int64 v142; // r8
  __int64 v143; // rcx
  int v144; // r9d
  __int64 v145; // rax
  __int64 v146; // rdx
  __int64 v147; // rcx
  int v148; // r10d
  __int64 v149; // r9
  int v150; // ebx
  __int64 v151; // r11
  bool v152; // zf
  signed __int64 v153; // r10
  __int64 v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // r9
  int v157; // r10d
  __int64 v158; // r11
  signed __int64 v159; // rax
  __int64 v160; // r10
  signed __int64 v161; // r8
  __int64 v162; // rdx
  signed __int64 v163; // rax
  int v164; // r9d
  __int64 v165; // rcx
  int v166; // r11d
  signed __int64 v167; // r10
  bool v168; // zf
  signed __int64 v169; // r9
  __int64 *v170; // rbx
  __int64 v171; // rdx
  ULONG v172; // ecx
  char *v173; // rbx
  int v174; // r9d
  unsigned int v175; // eax
  int v176; // ecx
  char v177; // cl
  char v178; // al
  char v179; // al
  unsigned int *v180; // rbx
  volatile signed __int32 *v181; // rbx
  __int64 v182; // r8
  __int64 v183; // r9
  __int64 v184; // r9
  int v185; // eax
  bool v186; // bl
  int v187; // ecx
  unsigned __int8 v188; // cf
  __int64 v189; // rdx
  __int64 v190; // rdx
  int v191; // eax
  unsigned int v192; // eax
  unsigned int v193; // eax
  unsigned int v194; // ecx
  unsigned int v195; // edx
  unsigned int v196; // ecx
  int v197; // eax
  void *v198; // rcx
  char v199; // cl
  __int64 v200; // rax
  char v201; // dl
  char v202; // cl
  __int64 v203; // rbx
  __int64 v204; // rax
  PVOID v205; // rcx
  PMDL v206; // r13
  __int64 v207; // rax
  __int64 v208; // rax
  __int64 v209; // rax
  __int64 v210; // rax
  __int64 v211; // rax
  __int64 v212; // rax
  char v213; // r13
  __int64 v214; // rax
  __int64 v215; // rax
  __int64 v216; // rax
  __int64 v217; // rax
  __int64 v218; // rax
  __int64 v219; // rax
  __int64 v220; // rax
  int v221; // r13d
  unsigned int v222; // r13d
  ULONGLONG v223; // rbx
  int v224; // ecx
  _QWORD *v225; // rcx
  __int64 v226; // r9
  char *v227; // rbx
  unsigned __int16 v228; // cx
  unsigned __int16 v229; // dx
  __int64 v230; // rax
  unsigned __int16 v231; // cx
  ULONGLONG v232; // r14
  unsigned __int16 v233; // r12
  __int64 v234; // r9
  __int64 v235; // r8
  char v236; // r8
  unsigned int v237; // edx
  int v238; // edx
  _QWORD *v239; // rax
  _QWORD *v240; // rdx
  PIRP Irp; // [rsp+20h] [rbp-458h]
  int Context; // [rsp+28h] [rbp-450h]
  char v243[4]; // [rsp+60h] [rbp-418h] BYREF
  char v244; // [rsp+64h] [rbp-414h]
  char v245; // [rsp+65h] [rbp-413h]
  __int64 v246; // [rsp+68h] [rbp-410h]
  PVOID v247; // [rsp+70h] [rbp-408h]
  char v248; // [rsp+78h] [rbp-400h]
  _BYTE v249[3]; // [rsp+79h] [rbp-3FFh] BYREF
  unsigned int v250; // [rsp+7Ch] [rbp-3FCh]
  unsigned __int16 v251; // [rsp+80h] [rbp-3F8h]
  char v252; // [rsp+84h] [rbp-3F4h] BYREF
  char v253; // [rsp+85h] [rbp-3F3h]
  char v254; // [rsp+86h] [rbp-3F2h]
  char v255; // [rsp+87h] [rbp-3F1h]
  char v256; // [rsp+88h] [rbp-3F0h]
  char v257; // [rsp+89h] [rbp-3EFh] BYREF
  char v258; // [rsp+8Ah] [rbp-3EEh] BYREF
  bool v259; // [rsp+8Bh] [rbp-3EDh]
  bool v260; // [rsp+8Ch] [rbp-3ECh]
  char v261; // [rsp+8Dh] [rbp-3EBh]
  char v262; // [rsp+8Eh] [rbp-3EAh]
  char v263; // [rsp+8Fh] [rbp-3E9h] BYREF
  char v264; // [rsp+90h] [rbp-3E8h]
  char v265; // [rsp+91h] [rbp-3E7h] BYREF
  char updated; // [rsp+92h] [rbp-3E6h]
  char v267; // [rsp+93h] [rbp-3E5h]
  unsigned int v268; // [rsp+94h] [rbp-3E4h]
  char v269; // [rsp+98h] [rbp-3E0h]
  char restarted; // [rsp+99h] [rbp-3DFh]
  unsigned int *v271; // [rsp+A0h] [rbp-3D8h]
  unsigned __int64 v272; // [rsp+A8h] [rbp-3D0h]
  __int64 v273; // [rsp+B0h] [rbp-3C8h]
  char v274; // [rsp+B8h] [rbp-3C0h]
  unsigned __int64 v275; // [rsp+C0h] [rbp-3B8h]
  PVOID VirtualAddress; // [rsp+C8h] [rbp-3B0h] BYREF
  __int64 v277; // [rsp+D0h] [rbp-3A8h]
  ULONG ReturnLength; // [rsp+D8h] [rbp-3A0h] BYREF
  unsigned __int64 v279; // [rsp+E0h] [rbp-398h]
  char *v280; // [rsp+E8h] [rbp-390h]
  int v281[2]; // [rsp+F0h] [rbp-388h] BYREF
  unsigned int v282; // [rsp+F8h] [rbp-380h] BYREF
  __int16 v283; // [rsp+FCh] [rbp-37Ch]
  __int16 v284; // [rsp+FEh] [rbp-37Ah]
  char v285; // [rsp+101h] [rbp-377h]
  int v286; // [rsp+104h] [rbp-374h]
  int v287; // [rsp+108h] [rbp-370h]
  __int16 v288; // [rsp+10Ch] [rbp-36Ch]
  PVOID v289; // [rsp+118h] [rbp-360h]
  void *Src; // [rsp+120h] [rbp-358h] BYREF
  __int64 v291; // [rsp+128h] [rbp-350h]
  __int64 v292; // [rsp+130h] [rbp-348h]
  PDEVICE_OBJECT v293; // [rsp+138h] [rbp-340h] BYREF
  PVOID v294[2]; // [rsp+140h] [rbp-338h] BYREF
  __int64 v295; // [rsp+150h] [rbp-328h] BYREF
  __int64 v296; // [rsp+158h] [rbp-320h] BYREF
  __int64 v297; // [rsp+160h] [rbp-318h] BYREF
  int v298; // [rsp+168h] [rbp-310h]
  char *v299; // [rsp+170h] [rbp-308h]
  __int64 v300; // [rsp+178h] [rbp-300h] BYREF
  LARGE_INTEGER Lsn; // [rsp+180h] [rbp-2F8h] BYREF
  __int64 v302; // [rsp+188h] [rbp-2F0h]
  PVOID v303; // [rsp+190h] [rbp-2E8h]
  int BootSector; // [rsp+198h] [rbp-2E0h]
  char *v305; // [rsp+1A0h] [rbp-2D8h]
  int v306; // [rsp+1A8h] [rbp-2D0h]
  PVOID v307; // [rsp+1B0h] [rbp-2C8h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+1B8h] [rbp-2C0h]
  char **v309; // [rsp+1C0h] [rbp-2B8h]
  unsigned int v310; // [rsp+1C8h] [rbp-2B0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1D0h] [rbp-2A8h] BYREF
  unsigned __int16 v312; // [rsp+1E0h] [rbp-298h]
  unsigned __int8 v313; // [rsp+1E2h] [rbp-296h]
  __int16 v314; // [rsp+1E4h] [rbp-294h]
  char v315; // [rsp+1E6h] [rbp-292h]
  __int16 v316; // [rsp+1E8h] [rbp-290h]
  __int16 v317; // [rsp+1EAh] [rbp-28Eh]
  char v318; // [rsp+1ECh] [rbp-28Ch]
  __int16 v319; // [rsp+1EEh] [rbp-28Ah]
  __int16 v320; // [rsp+1F0h] [rbp-288h]
  __int16 v321; // [rsp+1F2h] [rbp-286h]
  int v322; // [rsp+1F4h] [rbp-284h]
  int v323; // [rsp+1F8h] [rbp-280h]
  __int64 v324; // [rsp+200h] [rbp-278h] BYREF
  ULONGLONG v325; // [rsp+208h] [rbp-270h]
  __int64 v326; // [rsp+210h] [rbp-268h]
  LARGE_INTEGER FileOffset; // [rsp+218h] [rbp-260h] BYREF
  __int64 v328; // [rsp+220h] [rbp-258h] BYREF
  signed __int64 v329; // [rsp+228h] [rbp-250h]
  PDEVICE_OBJECT TargetDevice; // [rsp+230h] [rbp-248h]
  _WORD v331[2]; // [rsp+238h] [rbp-240h] BYREF
  int v332; // [rsp+23Ch] [rbp-23Ch]
  __int64 v333; // [rsp+240h] [rbp-238h]
  PVOID P[2]; // [rsp+248h] [rbp-230h] BYREF
  char *v335; // [rsp+260h] [rbp-218h]
  struct _CC_FILE_SIZES *v336; // [rsp+268h] [rbp-210h]
  __int64 v337; // [rsp+270h] [rbp-208h] BYREF
  _QWORD *v338; // [rsp+278h] [rbp-200h]
  unsigned __int64 v339; // [rsp+280h] [rbp-1F8h]
  int v341[42]; // [rsp+2A0h] [rbp-1D8h] BYREF
  _BYTE v342[24]; // [rsp+348h] [rbp-130h] BYREF
  PVOID Bcb[2]; // [rsp+360h] [rbp-118h] BYREF
  __int128 v344; // [rsp+370h] [rbp-108h]
  __int128 v345; // [rsp+380h] [rbp-F8h]
  __int128 v346; // [rsp+390h] [rbp-E8h]
  PMDL MemoryDescriptorList[2]; // [rsp+3A0h] [rbp-D8h]
  __int128 v348; // [rsp+3B0h] [rbp-C8h]
  __int128 v349; // [rsp+3C0h] [rbp-B8h]
  __int128 v350; // [rsp+3D0h] [rbp-A8h]
  _QWORD v351[6]; // [rsp+3E0h] [rbp-98h] BYREF
  ULONGLONG v352; // [rsp+410h] [rbp-68h]
  ULONGLONG v353; // [rsp+418h] [rbp-60h]

  v275 = a2;
  v291 = a1;
  v292 = a1;
  v273 = a1;
  v279 = a2;
  v339 = a2;
  v309 = a3;
  v338 = a4;
  v250 = 0;
  v286 = 0;
  v287 = 0;
  v252 = 0;
  v293 = 0LL;
  v247 = 0LL;
  v307 = 0LL;
  v289 = 0LL;
  v303 = 0LL;
  ReturnLength = 0;
  *(_OWORD *)Bcb = 0LL;
  v344 = 0LL;
  v345 = 0LL;
  v346 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v348 = 0LL;
  v349 = 0LL;
  v350 = 0LL;
  IoStatus = 0LL;
  restarted = 0;
  v265 = 0;
  v245 = 0;
  v253 = 0;
  v267 = 0;
  v244 = 1;
  v255 = 0;
  v248 = 0;
  v258 = 0;
  updated = 0;
  v262 = 0;
  *(_WORD *)v243 = 0;
  Lsn.QuadPart = 0LL;
  memset(v341, 0, 0x58uLL);
  memset(v342, 0, sizeof(v342));
  *(_OWORD *)v294 = 0LL;
  v249[0] = 0;
  v254 = 0;
  v328 = 0LL;
  v264 = 0;
  v246 = 4588652LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v7 = MEMORY[0xFFFFF78000000014];
  v277 = MEMORY[0xFFFFF78000000014];
  v351[0] = UnbiasedInterruptTime;
  v251 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v342[8]);
    v10 = &v342[8];
    if ( ActivityIdIrp < 0 )
      v10 = 0LL;
    *(_QWORD *)v342 = v10;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v6);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v342[8] = *ActivityIdThread;
      *(_QWORD *)v342 = &v342[8];
    }
  }
  if ( NtfsDisable )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588689LL);
    LOBYTE(v9) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v12 = 4588690LL;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v12);
    return 3221225807LL;
  }
  v13 = *(_QWORD *)(a2 + 184);
  v326 = v13;
  TargetDevice = *(PDEVICE_OBJECT *)(v13 + 16);
  v302 = *(_QWORD *)(v13 + 8);
  v14 = *(_QWORD *)(v302 + 16);
  if ( (*(_DWORD *)(v14 + 52) & 4) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588710LL);
    LOBYTE(v9) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v12 = 4588711LL;
    goto LABEL_22;
  }
  *(_DWORD *)(v14 + 48) &= ~2u;
  if ( NtfsDisableDevice == *(_QWORD *)(v13 + 16) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588722LL);
    LOBYTE(v9) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v12 = 4588723LL;
    goto LABEL_22;
  }
  if ( (dword_1C0097350 & 0x1000) == 0 )
  {
    v17 = 0LL;
    v247 = 0LL;
    VirtualAddress = 0LL;
    Src = 0LL;
    v250 = NtfsInitializeDevice(a1, v302, (__int64)TargetDevice, &v265, &v293);
    if ( (v250 & 0x80000000) != 0 )
      goto LABEL_527;
    v17 = *(char **)(a1 + 96);
    v247 = v17;
    v19 = v17;
    v280 = v17;
    *((_DWORD *)v17 + 2163) = HIDWORD(v277);
    *((_DWORD *)v17 + 2162) = v7;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *((unsigned int *)v17 + 91), 0x6F4D744Eu);
    v289 = PoolWithTag;
    BootSector = NtfsReadBootSector(a1, v275, (__int64)v17, PoolWithTag, 3);
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag, (__int64)v17) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 4588781LL;
LABEL_524:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v21);
        goto LABEL_525;
      }
      goto LABEL_525;
    }
    v246 = 0x1B3004604FCLL;
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, (__int64)v17, 0);
    NtfsTelemetryFillVcbMountGuid((__int64)v17);
    v264 = 1;
    v22 = v289;
    v312 = *(_WORD *)((char *)v289 + 11);
    v23 = v312;
    v313 = *((_BYTE *)v289 + 13);
    v24 = v313;
    v314 = *((_WORD *)v289 + 7);
    v315 = *((_BYTE *)v289 + 16);
    v316 = *(_WORD *)((char *)v289 + 17);
    v317 = *(_WORD *)((char *)v289 + 19);
    v318 = *((_BYTE *)v289 + 21);
    v319 = *((_WORD *)v289 + 11);
    v320 = *((_WORD *)v289 + 12);
    v321 = *((_WORD *)v289 + 13);
    v322 = *((_DWORD *)v289 + 7);
    v323 = *((_DWORD *)v289 + 8);
    *((_DWORD *)v17 + 91) = v312;
    v25 = v23 * NtfsGetTrueSectorsPerCluster(v24);
    *((_DWORD *)v17 + 89) = v25;
    if ( (unsigned int)(v25 - 512) > 0x1FFE00 || ((v25 - 1) & v25) != 0 )
    {
      v246 = 0x1B400460545LL;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 4588870LL;
        goto LABEL_524;
      }
      goto LABEL_525;
    }
    NtfsComputeTrimLimitsForVolume(v17);
    *((_QWORD *)v17 + 53) = v22[5];
    *((_QWORD *)v17 + 51) = v22[6];
    *((_QWORD *)v17 + 52) = v22[7];
    v246 = 0x1B500460561LL;
    if ( (*((_DWORD *)v17 + 1) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(a1, v275, (__int64)v17, v22, BootSector);
    if ( (dword_1C0097350 & 0x20) != 0 )
      *((_DWORD *)v17 + 1667) |= 1u;
    if ( (dword_1C0097350 & 0x800) != 0 )
      *((_DWORD *)v17 + 1667) |= 2u;
    v26 = *((_DWORD *)v17 + 89) - 1;
    *((_DWORD *)v17 + 120) = v26;
    *((_DWORD *)v17 + 121) = ~v26;
    *((_DWORD *)v17 + 122) = 0;
    v27 = *((_DWORD *)v17 + 89);
    v28 = 0;
    while ( 1 )
    {
      v268 = v27;
      if ( v27 <= 1 )
        break;
      *((_DWORD *)v17 + 122) = ++v28;
      v27 >>= 1;
    }
    *((_DWORD *)v17 + 101) = 4096 >> v28;
    if ( !(4096 >> v28) )
      *((_DWORD *)v17 + 101) = 1;
    v29 = (unsigned int)(*((_DWORD *)v17 + 80) + *((_DWORD *)v17 + 120)) >> *((_DWORD *)v17 + 122);
    *((_DWORD *)v17 + 80) = v29;
    if ( !v29 )
      *((_DWORD *)v17 + 80) = 1;
    *((_DWORD *)v17 + 2050) = (__int64)(*((unsigned int *)v17 + 120) + *((_QWORD *)v17 + 1024)) >> v17[488];
    *((_QWORD *)v17 + 70) = (__int64)(*((unsigned int *)v17 + 120) + *((_QWORD *)v17 + 69)) >> v17[488];
    v18 = (__int64)v289;
    v30 = *((char *)v289 + 64);
    if ( *((char *)v289 + 64) >= 0 )
    {
      *((_DWORD *)v17 + 90) = v30 << *((_DWORD *)v17 + 122);
      v32 = *(char *)(v18 + 64);
    }
    else
    {
      v18 = (unsigned int)(1 << -(char)v30);
      *((_DWORD *)v17 + 90) = v18;
      v31 = *((_DWORD *)v17 + 89);
      if ( (unsigned int)v18 < v31 )
      {
        *((_DWORD *)v17 + 99) = v31 / (unsigned int)v18;
        goto LABEL_55;
      }
      v32 = (unsigned int)v18 / v31;
    }
    *((_DWORD *)v17 + 98) = v32;
LABEL_55:
    if ( *((_DWORD *)v17 + 90) > 0x40000u )
    {
      v246 = 0x227004605DFLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4589024LL);
      v250 = -1073741774;
      goto LABEL_526;
    }
    *((_DWORD *)v17 + 123) = 0;
    v33 = *((_DWORD *)v17 + 90);
    v34 = 0;
    while ( 1 )
    {
      v268 = v33;
      if ( v33 <= 1 )
        break;
      *((_DWORD *)v17 + 123) = ++v34;
      v33 >>= 1;
    }
    v35 = v17 + 488;
    v272 = (unsigned __int64)(v17 + 488);
    *((_DWORD *)v17 + 124) = v34 - *((_DWORD *)v17 + 122);
    if ( !*((_DWORD *)v17 + 98) )
      *((_DWORD *)v17 + 124) = *v35 - *((_DWORD *)v17 + 123);
    *((_DWORD *)v17 + 100) = 0x100000000LL >> *(_BYTE *)v35;
    v36 = *((char *)v289 + 68);
    if ( *((char *)v289 + 68) >= 0 )
    {
      *((_DWORD *)v17 + 87) = v36;
      *((_DWORD *)v17 + 88) = v36 << *v35;
    }
    else
    {
      v37 = 1 << -(char)v36;
      *((_DWORD *)v17 + 88) = v37;
      v38 = *((_DWORD *)v17 + 89);
      if ( v37 >= v38 )
        v39 = v37 / v38;
      else
        v39 = v37 >> 9;
      *((_DWORD *)v17 + 87) = v39;
    }
    v40 = (__int64)(*((_QWORD *)v17 + 53) * *((unsigned int *)v17 + 91)) >> *(_BYTE *)v35;
    v299 = v17 + 296;
    *((_QWORD *)v17 + 37) = v40;
    *((_QWORD *)v17 + 42) = v40;
    *((_WORD *)v17 + 388) = -1;
    v41 = (int *)(v17 + 356);
    v305 = v17 + 356;
    if ( *((_DWORD *)v17 + 89) > 0x1000u )
      *((_WORD *)v17 + 388) = -256;
    v271 = (unsigned int *)(v17 + 360);
    *((_DWORD *)v17 + 86) = (unsigned int)(5 * *((_DWORD *)v17 + 90)) >> 4;
    v42 = v289;
    *((_QWORD *)v17 + 55) = *((_QWORD *)v289 + 9);
    v43 = v302;
    *(_DWORD *)(v302 + 24) = v42[18];
    v44 = *v41;
    if ( (unsigned int)*v41 < 0x10000 )
      v44 = 0x10000;
    *((_DWORD *)v17 + 1204) = v44;
    v277 = (__int64)(v17 + 480);
    *((_DWORD *)v17 + 1205) = (unsigned int)(v44 + *((_DWORD *)v17 + 120)) >> *v35;
    v45 = ((unsigned __int64)(unsigned int)*v41 << 32) - *((unsigned int *)v17 + 1204);
    *((_QWORD *)v17 + 978) = v45;
    *((_QWORD *)v17 + 603) = v45 >> *(_BYTE *)v35;
    if ( (*(_DWORD *)(*(_QWORD *)(v43 + 16) + 48LL) & 0x100) != 0 )
    {
      ++*((_DWORD *)v17 + 69);
      dword_1C0097350 |= 0x100000u;
    }
    if ( (dword_1C0097350 & 0x8000) == 0 && (*((_DWORD *)v17 + 6) & 0x40000) == 0 )
      *((_DWORD *)v17 + 1393) |= 1u;
    if ( byte_1C0097763 )
    {
      if ( (*((_DWORD *)v17 + 6) & 0x8000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)v17 + 6, 0x8000000u);
      v17 = (char *)v247;
    }
    NtfsInitializeMftViewCounts(v17);
    v246 = 0x1B600460692LL;
    v250 = ObQueryNameString(*(PVOID *)(v43 + 16), 0LL, 0, &ReturnLength);
    if ( v250 == -1073741820 )
    {
      v303 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ReturnLength, 0x6F4D744Eu);
      v250 = ObQueryNameString(*(PVOID *)(v43 + 16), (POBJECT_NAME_INFORMATION)v303, ReturnLength, &ReturnLength);
    }
    if ( (v250 & 0x80000000) != 0 )
    {
      v46 = 0x1B7004606B3LL;
LABEL_87:
      v246 = v46;
      goto LABEL_527;
    }
    v246 = 0x1B8004606B7LL;
    v47 = (const void **)v303;
    v48 = *(_WORD *)v303;
    *((_WORD *)v17 + 3948) = *(_WORD *)v303;
    *((_WORD *)v17 + 3949) = v48;
    v49 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)v47, 0x6F4D744Eu);
    *((_QWORD *)v17 + 988) = v49;
    memmove(v49, v47[1], *(unsigned __int16 *)v47);
    v351[v251] = KeQueryUnbiasedInterruptTime();
    v251 = 2;
    v50 = 4 * *v271;
    v51 = (char *)v272;
    LODWORD(v272) = (v50 + *(_DWORD *)v277) >> *(_DWORD *)v272;
    v310 = v272;
    v52 = v305;
    v53 = *(_DWORD *)v305;
    v54 = *((_QWORD *)v17 + 51);
    v55 = *((_QWORD *)v17 + 52);
    v56 = v54 - v55;
    if ( v54 <= v55 )
      v56 = *((_QWORD *)v17 + 52) - v54;
    v18 = v56 << *v51;
    v57 = v53;
    if ( v50 >= v53 )
      v57 = v50;
    v277 = v57;
    if ( v18 < v57 )
    {
      v246 = 0x1B9004606F9LL;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 4589306LL;
        goto LABEL_524;
      }
LABEL_525:
      v250 = -1073741489;
      goto LABEL_526;
    }
    if ( v53 > dword_1C0097618 )
    {
      v250 = NtfsReallocateReservedCompressionBuffers(a1, (__int64)v17);
      if ( (v250 & 0x80000000) != 0 )
      {
        v246 = 0x22300460709LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_526;
        v58 = v250;
        if ( v250 >= 0xFFFFFFED || v250 == -1073741802 || v250 + 2147483643 <= 1 || v250 == -1073741608 )
          goto LABEL_526;
        v59 = 4589322LL;
        goto LABEL_103;
      }
    }
    v60 = (int *)*((_QWORD *)v17 + 695);
    if ( *(_DWORD *)v52 > (unsigned int)v60[36] && v60 == &dword_1C0097668 )
    {
      v250 = NtfsReallocateReservedUsaBuffer(a1, (__int64)v17);
      if ( (v250 & 0x80000000) != 0 )
      {
        v246 = 0x20F00460716LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_526;
        v58 = v250;
        if ( v250 >= 0xFFFFFFED || v250 == -1073741802 || v250 + 2147483643 <= 1 || v250 == -1073741608 )
          goto LABEL_526;
        v59 = 4589335LL;
LABEL_103:
        NtfsStatusTraceAndDebugInternal(0LL, v58, v59);
        goto LABEL_526;
      }
    }
    *((_QWORD *)v17 + 589) = L"$STANDARD_INFORMATION";
    *((_DWORD *)v17 + 1180) = 17;
    v246 = 0x1BA00460723LL;
    NtfsOpenSystemFile(a1, (__int64 *)v17 + 6, (__int64)v17, 0, v277, 128, 1);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v19 + 6) + 264LL));
    v61 = (unsigned int)v272;
    Lsn.QuadPart = (unsigned int)v272;
    v246 = 0x1BB0046073ELL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             *((_QWORD *)v17 + 6) + 384LL,
                             0LL,
                             *((_QWORD *)v17 + 51),
                             (unsigned int)v272,
                             0,
                             1) )
    {
      v246 = 0x1BC00460747LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589384LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589384LL);
    }
    v246 = 0x1BD0046074FLL;
    NtfsOpenSystemFile(a1, (__int64 *)v17 + 7, (__int64)v17, 1, v277, 128, 1);
    CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v17 + 7) + 264LL), 1u, 1u);
    v246 = 0x1BE0046075BLL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v17 + 7) + 384LL, 0LL, *((_QWORD *)v17 + 52), v61, 0, 1) )
    {
      v246 = 0x1BF00460764LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589413LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589413LL);
    }
    v246 = 0x1C10046078DLL;
    v62 = v17 + 192;
    v63 = *v51;
    v64 = (unsigned __int64 *)v299;
    NtfsOpenSystemFile(a1, (__int64 *)v17 + 24, (__int64)v17, 3, *(_QWORD *)v299 << v63, 128, 0);
    v246 = 0x1C200460797LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v17 + 24) + 384LL, 0LL, 0LL, *v64, 0, 1) )
    {
      v246 = 0x1C3004607A0LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589473LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589473LL);
    }
    v65 = *(_QWORD *)v62;
    v66 = *(_QWORD *)(*(_QWORD *)v62 + 168LL);
    if ( !*(_QWORD *)(v66 + 320) )
    {
      TxfSetupTxfRmcbForFcb(v66, &RootIndexFileReference, 0);
      v65 = *((_QWORD *)v19 + 24);
    }
    *(_DWORD *)(*(_QWORD *)(v65 + 168) + 4LL) |= 8u;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v62 + 168LL) + 190LL) = 1;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v62 + 168LL) + 188LL) = 1;
    v246 = 0x1C4004607BBLL;
    v67 = 0;
    v268 = 0;
    for ( i = 0; ; i = v67 )
    {
      LODWORD(v272) = i;
      if ( i >= 4 )
        break;
      v256 = 0;
      LODWORD(v295) = 0;
      LOWORD(v281[1]) = 0;
      v281[0] = v67;
      HIWORD(v281[1]) = v67;
      if ( !i )
        HIWORD(v281[1]) = 1;
      v69 = 2 * i;
      NtfsReadMftRecord(a1, (LARGE_INTEGER)v17, v281, 0LL, 0, 2, &Bcb[v69], &VirtualAddress);
      v70 = &Bcb[(unsigned int)(v69 + 1)];
      v71 = v272;
      NtfsMapStream(a1, *((_QWORD *)v17 + 7), (LARGE_INTEGER)((unsigned int)v272 * *v271), *v271, v70, &Src);
      v72 = NtfsCheckFileRecord(a1, (__int64)VirtualAddress, (__int64)v281, 0LL, 0, &v295);
      v256 = v72;
      if ( !v72 )
        goto LABEL_134;
      if ( !v71 )
      {
        memset(v341, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(*((_QWORD *)v17 + 6) + 168LL),
                (_DWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 168LL) + 8LL),
                32,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v341) )
        {
          if ( NtfsLookupInFileRecord(
                 a1,
                 *(_QWORD *)(*((_QWORD *)v17 + 6) + 168LL),
                 (_DWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 168LL) + 8LL),
                 48,
                 0LL,
                 0LL,
                 0,
                 0LL,
                 0,
                 (__int64)v341) )
          {
            v73 = *(unsigned __int16 *)(*(_QWORD *)v341 + 20LL);
            if ( *(_BYTE *)(v73 + *(_QWORD *)v341 + 64) != 3
              || *(_DWORD *)(v73 + *(_QWORD *)v341 + 66) != 5046308
              || *(_WORD *)(v73 + *(_QWORD *)v341 + 70) != 70 )
            {
              v256 = 0;
            }
          }
        }
        NtfsCleanupAttributeContext(a1, v341);
        v72 = v256;
      }
      if ( !v72 )
      {
LABEL_134:
        if ( VirtualAddress == Src
          || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)v281, 0LL, 0, &v295)
          || (*((_DWORD *)v17 + 1) & 0x2000000) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4589619, 0, (__int64)v281, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x600460833LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4589619LL);
          NtfsRaiseStatusInternal(a1, -1073741774, (int)v281, 0, 4589619LL);
        }
        Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        NtfsPinMappedData(a1, *((_QWORD *)v17 + 6), (LARGE_INTEGER)(v67 * *v271), *v271, &Bcb[2 * v67]);
        memmove(VirtualAddress, Src, *v271);
        CcSetDirtyPinnedData(Bcb[2 * v67], &Lsn);
      }
      v268 = ++v67;
    }
    v74 = (char *)VirtualAddress + *((unsigned __int16 *)VirtualAddress + 10);
    v335 = v74;
    v246 = 0x1C50046083ELL;
    while ( 1 )
    {
      v74 += *((unsigned int *)v74 + 1);
      v335 = v74;
      if ( *(_DWORD *)v74 == 112 )
        break;
      if ( *(_DWORD *)v74 == -1 )
      {
        v246 = 0x1C7004608B5LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 4589750LL);
        NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 4589750LL);
      }
    }
    v75 = &v74[*((unsigned __int16 *)v74 + 10)];
    v288 = *((_WORD *)v75 + 5);
    *(_WORD *)v243 = v288;
    v17[778] = v75[8];
    v17[779] = v75[9];
    v76 = v17[778];
    v274 = v76;
    if ( (unsigned __int8)(v76 - 1) > 2u )
    {
      v246 = 0x1C60046085CLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 4589661LL);
      NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 4589661LL);
    }
    v259 = (unsigned __int8)v76 > 1u;
    if ( (*((_DWORD *)v17 + 6) & 0x40000) != 0 )
      *((_DWORD *)v293 + 12) |= 0x10000000u;
    if ( (*((_WORD *)v75 + 5) & 0x400) != 0 || (*((_DWORD *)v17 + 6) & 0x40000) != 0 )
    {
      if ( (*((_DWORD *)v17 + 6) & 0x100000) == 0 )
        _InterlockedOr((volatile signed __int32 *)v17 + 6, 0x100000u);
      if ( (*((_DWORD *)v17 + 6) & 0x40000) != 0 )
        *((_DWORD *)v293 + 12) &= ~0x40000u;
      v17 = (char *)v247;
    }
    if ( NtfsAreClustersDangling(a1, (__int64)v17, 0) )
    {
      *(_OWORD *)P = 0LL;
      v257 = 0;
      NtfsFillVcbVolumeGuid(a1);
      NtfsRepairGetVolumeId(a1, (__int64)v17, 0, (__int64)P, &v257);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
        McTemplateK0phzr1jhzr4_EtwWriteTransfer(
          (__int64)&NtfsGeneralEventProvider_Context,
          &MOUNT_WITH_DAX_MAPPING,
          *(const GUID **)v342,
          0LL,
          *((_WORD *)v17 + 3948) >> 1,
          *((_QWORD *)v17 + 988),
          (__int64)(v17 + 7832),
          LOWORD(P[0]) >> 1,
          (__int64)P[1]);
      if ( v257 )
      {
        ExFreePoolWithTag(P[1], 0);
        v257 = 0;
      }
    }
    v351[v251] = KeQueryUnbiasedInterruptTime();
    v251 = 3;
    NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)v17 + 8);
    NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v17 + 1064));
    NtfsUpdateOatVersion(v17, 1LL);
    *((_DWORD *)v17 + 204) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v17);
    v246 = 0x1CA0046090DLL;
    NtfsOpenSystemFile(a1, (__int64 *)v17 + 8, (__int64)v17, 2, 0LL, 128, 1);
    *((_QWORD *)v17 + 27) = *(_QWORD *)(*((_QWORD *)v17 + 8) + 264LL);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v19 + 8) + 264LL));
    v246 = 0x1CB0046092ELL;
    NtfsPreloadAllocationInternal(a1, *((_QWORD *)v17 + 8), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v268 = 0;
    for ( j = 0; j < 8; v268 = j )
    {
      v78 = Bcb[j];
      if ( v78 )
      {
        CcUnpinData(v78);
        Bcb[j] = 0LL;
      }
      ++j;
    }
    NtfsPurgeFileRecordCache(a1);
    v305 = v17 + 48;
    NtfsPurgeCacheSection(a1, *((_QWORD **)v17 + 6), 0LL, 0, 0);
    v351[3] = KeQueryUnbiasedInterruptTime();
    v251 = 4;
    v79 = (volatile signed __int32 *)(v17 + 4);
    if ( (*((_DWORD *)v17 + 1) & 0x10) == 0 )
      _InterlockedOr(v79, 0x10u);
    v298 = *(_DWORD *)(a1 + 12) & 0x800000;
    if ( v298 )
    {
      if ( (*v79 & 0x20000000) == 0 )
        _InterlockedOr(v79, 0x20000000u);
      v80 = *(unsigned int *)(v291 + 448);
      v17 = (char *)v247;
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v247 + 31) + 16LL) + 48LL) & 0x100) != 0 )
        NtfsForceFullChkdsk(a1, 2LL, 0x70046097DLL, v80);
      else
        NtfsForceProactiveScan(a1, 2LL, 0x1B000460984LL, v80);
    }
    else
    {
      v17 = (char *)v247;
    }
    v246 = 0x1CC0046098BLL;
    v250 = 0;
    v258 = 0;
    v299 = v17 + 64;
    NtfsStartLogFile(a1, *((_QWORD *)v17 + 8), (__int64)v17);
    if ( (unsigned int)(*(_DWORD *)(a1 + 448) - 11) <= 1 )
    {
      if ( (*((_DWORD *)v17 + 6) & 0x20) == 0 )
        _InterlockedOr((volatile signed __int32 *)v17 + 6, 0x20u);
      v17 = (char *)v247;
    }
    v81 = v299;
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*(_QWORD *)v305 + 264LL),
      *((_QWORD *)v17 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*(_QWORD *)v299 + 264LL));
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v17 + 7) + 264LL),
      *((_QWORD *)v17 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*(_QWORD *)v81 + 264LL));
    CcSetLoggedDataThreshold(*((_QWORD *)v17 + 29), *((unsigned int *)v17 + 204));
    v255 = 1;
    v246 = 0x1CD004609B0LL;
    if ( (*v79 & 0x2000000) == 0 )
    {
      restarted = NtfsRestartVolume(a1, (__int64)v17, (__int64)&v258);
      if ( restarted )
      {
        if ( (*((_DWORD *)v17 + 6) & 0x40) == 0 )
          _InterlockedOr((volatile signed __int32 *)v17 + 6, 0x40u);
        v17 = (char *)v247;
      }
    }
    if ( !v298 && (*(_DWORD *)(a1 + 12) & 0x800000) != 0 )
    {
      v246 = 0x1CF004609EFLL;
      *(_DWORD *)(a1 + 20) = -1073741608;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 4590065LL);
    }
    if ( v258 )
    {
      FileOffset.QuadPart = 0LL;
      LOBYTE(v82) = 1;
      NtfsSetAndGetVolumeTimes(a1, v17, v82);
      *(_DWORD *)(a1 + 20) = 0;
      FileOffset.QuadPart = 3LL << *((_DWORD *)v17 + 123);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 272LL) + 16LL),
        &FileOffset,
        *((_DWORD *)v17 + 90),
        0LL);
      if ( (v250 & 0x80000000) != 0 )
      {
        v46 = 0x1D100460A20LL;
        goto LABEL_87;
      }
    }
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 7) + 272LL) + 16LL), 0LL, 0, &IoStatus);
    Status = IoStatus.Status;
    if ( IoStatus.Status >= 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 272LL) + 16LL), 0LL, 0, &IoStatus);
      Status = IoStatus.Status;
    }
    NtfsCleanupTransaction(a1, Status, 1);
    if ( (*((_DWORD *)v17 + 1) & 0x10) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v17 + 1, 0xFFFFFFEF);
    v271 = (unsigned int *)v247;
    v84 = v310;
    v272 = v310;
    v85 = (unsigned __int64)v310 << *((_DWORD *)v247 + 122);
    v86 = (__int64 *)((char *)v247 + 48);
    v277 = (__int64)v247 + 48;
    v87 = *((_QWORD *)v247 + 6);
    v88 = *(_DWORD *)(v87 + 184);
    v89 = v87;
    if ( (v88 & 0x20000) != 0 && *(_QWORD *)(v87 + 24) > v85 && *(_QWORD *)(v87 + 448) > v85 )
    {
      if ( (v88 & 0x200) != 0 )
        v87 = *((_QWORD *)v19 + 6);
      *(_QWORD *)(v87 + 448) = v85;
      v89 = *v86;
    }
    *(_QWORD *)(v89 + 24) = v85;
    v90 = *v86;
    v91 = *(_DWORD *)(*v86 + 184);
    if ( (v91 & 0x20000) == 0 )
      goto LABEL_216;
    v92 = v84 << v271[122];
    if ( *(_QWORD *)(v90 + 32) >= v92 )
      goto LABEL_216;
    if ( v92 >= *(_QWORD *)(v90 + 448) )
      v92 = *(_QWORD *)(v90 + 448);
    if ( v92 <= *(_QWORD *)(v90 + 40) )
    {
LABEL_216:
      *(_QWORD *)(*v86 + 32) = v84 << v271[122];
      v98 = *v86;
      if ( (*(_DWORD *)(*v86 + 184) & 0x200) != 0 )
        v98 = *((_QWORD *)v19 + 6);
      v99 = *(_DWORD *)(v98 + 184);
      if ( (v99 & 0x20000) == 0 )
        goto LABEL_235;
      v100 = v271[122];
      v101 = v272 << v100;
      v102 = *(_QWORD *)(v98 + 448);
      v103 = *((_QWORD *)v19 + 6);
      if ( v102 >= (__int64)(v272 << v100) )
      {
        if ( *(_QWORD *)(v103 + 40) <= v101 )
          goto LABEL_235;
        if ( *(_QWORD *)(*(_QWORD *)(v98 + 272) + 16LL) && v101 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v105 = (v101 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v105 >= *(_QWORD *)(v103 + 448) )
            goto LABEL_235;
          if ( (v99 & 0x200) != 0 && v102 != v105 )
          {
            v100 = *((_DWORD *)v19 + 122);
            v98 = *((_QWORD *)v19 + 6);
          }
          v106 = ((v272 << v100) + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_234:
          *(_QWORD *)(v98 + 448) = v106;
LABEL_235:
          *(_QWORD *)(*v86 + 40) = v272 << v271[122];
          v246 = 0x1D200460A51LL;
          v107 = 0;
          v108 = 0;
          while ( 1 )
          {
            v268 = v107;
            if ( v108 >= 4 )
              break;
            LODWORD(v300) = 0;
            v283 = 0;
            v282 = v107;
            v284 = v107;
            if ( !v108 )
              v284 = 1;
            LODWORD(v272) = 2 * v108;
            v271 = (unsigned int *)v247;
            v109 = v108;
            NtfsPinStream(
              a1,
              *v86,
              (LARGE_INTEGER)((unsigned __int64)v108 << *((_DWORD *)v247 + 123)),
              *((_DWORD *)v247 + 90),
              &Bcb[2 * v108],
              &VirtualAddress);
            Mdl = IoAllocateMdl(VirtualAddress, v271[90], 0, 0, 0LL);
            v292 = 2 * v107;
            MemoryDescriptorList[v292] = Mdl;
            if ( !Mdl )
            {
              v246 = 0x1D300460A72LL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4590195LL);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4590195LL);
            }
            MmProbeAndLockPages(Mdl, 0, IoReadAccess);
            NtfsPinStream(
              a1,
              *((_QWORD *)v17 + 7),
              (LARGE_INTEGER)(v109 << v271[123]),
              v271[90],
              &Bcb[(unsigned int)(v272 + 1)],
              &Src);
            v111 = v271;
            v112 = IoAllocateMdl(Src, v271[90], 0, 0, 0LL);
            MemoryDescriptorList[2 * v107 + 1] = v112;
            if ( !v112 )
            {
              v246 = 0x1D400460A8BLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4590220LL);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4590220LL);
            }
            MmProbeAndLockPages(v112, 0, IoReadAccess);
            if ( !NtfsCheckFileRecord(a1, (__int64)VirtualAddress, (__int64)&v282, 0LL, 0, &v300) )
            {
              if ( VirtualAddress == Src || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&v282, 0LL, 0, &v300) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4590265, 0, (__int64)&v282, 0LL, 0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x800460AB9LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590265LL);
                NtfsRaiseStatusInternal(a1, -1073741774, (int)&v282, 0, 4590265LL);
              }
              Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              memmove(VirtualAddress, Src, v111[90]);
              CcSetDirtyPinnedData(Bcb[v292], &Lsn);
            }
            v108 = ++v107;
            v86 = (__int64 *)v277;
          }
          v246 = 0x1D500460AC9LL;
          NtfsUnloadNtfsMcbRange((_QWORD *)(*v86 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
          NtfsUnloadNtfsMcbRange((_QWORD *)(*((_QWORD *)v17 + 7) + 384LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
          v113 = v277;
          if ( (*(_DWORD *)(*(_QWORD *)v277 + 184LL) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)v277 + 184LL), 0xFFFFFDFF);
          if ( (*(_DWORD *)(*((_QWORD *)v17 + 7) + 184LL) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v17 + 7) + 184LL), 0xFFFFFDFF);
          v246 = 0x1D600460ADELL;
          v114 = 0LL;
          v115 = (__int64 *)v113;
          while ( 1 )
          {
            NextChildScb = (struct _CC_FILE_SIZES *)NtfsGetNextChildScb(*(_QWORD *)(*v115 + 168), v114, 1);
            v114 = (__int64)NextChildScb;
            v336 = NextChildScb;
            if ( !NextChildScb )
              break;
            if ( NextChildScb[10].AllocationSize.LowPart == 32 )
            {
              NtfsUnloadNtfsMcbRange(
                (LARGE_INTEGER *)&NextChildScb[16].AllocationSize.QuadPart,
                0LL,
                0x7FFFFFFFFFFFFFFFLL,
                1u,
                0);
              if ( (*(_DWORD *)(v114 + 184) & 0x220) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v114 + 184), 0xFFFFFDDF);
              v118 = v336;
              NtfsUpdateScbFromAttribute(a1, (__int64)v336, 0LL, v117);
              QuadPart = (_FILE_OBJECT *)v118[11].AllocationSize.QuadPart;
              if ( QuadPart )
                NtfsSetCcFileSizes(QuadPart, (__int64)v118, v118 + 1);
              break;
            }
          }
          v246 = 0x1D700460B08LL;
          v120 = *((_DWORD *)v19 + 124);
          v121 = v247;
          v122 = 15LL << v120;
          if ( *((_DWORD *)v247 + 99) )
            v122 = 15LL >> v120;
          NtfsPreloadAllocationInternal(v291, *((_QWORD *)v19 + 6), 0, 0LL, v122, 0LL);
          v324 = 0LL;
          v337 = 0LL;
          v296 = 0x1000000000000LL;
          if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, *v115, 0, 0LL, &v324, &v337, 0LL, 0LL) )
          {
            v246 = 0x1D900460B3ELL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4590399LL);
            v123 = 0x16B00460B44LL;
            goto LABEL_264;
          }
          if ( *((_QWORD *)v247 + 51) != v324 )
          {
            v246 = 0x1D800460B32LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4590387LL);
            v123 = 0x16A00460B38LL;
LABEL_264:
            v250 = -1073741774;
            NtfsPostVcbIsCorrupt(a1, 3221225522LL, &v296, 0LL, v123);
            v17 = (char *)v247;
            goto LABEL_527;
          }
          v246 = 0x1DA00460B49LL;
          NtfsPreloadAllocationInternal(a1, *((_QWORD *)v247 + 7), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
          v246 = 0x1DB00460B54LL;
          NtfsUpdateScbFromAttribute(a1, *v115, 0LL, v124);
          if ( (*(_DWORD *)(*v115 + 184) & 0x80000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*v115 + 184), 0xFFF7FFFF);
          *(_WORD *)(*v115 + 444) &= 0xFF00u;
          if ( *(__int16 *)(*v115 + 444) >= 0 )
          {
            *(_DWORD *)(*v115 + 436) = 0;
            *(_BYTE *)(*v115 + 446) = 0;
          }
          v246 = 0x1DC00460B61LL;
          NtfsUpdateScbFromAttribute(a1, v121[7], 0LL, v125);
          if ( (*(_DWORD *)(v121[7] + 184LL) & 0x80000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v121[7] + 184LL), 0xFFF7FFFF);
          *(_WORD *)(v121[7] + 444LL) &= 0xFF00u;
          v126 = v121[7];
          if ( *(__int16 *)(v126 + 444) >= 0 )
          {
            *(_DWORD *)(v126 + 436) = 0;
            *(_BYTE *)(v121[7] + 446LL) = 0;
          }
          v268 = 0;
          for ( k = 0; k < 8; v268 = k )
          {
            v128 = Bcb[k];
            if ( v128 )
            {
              CcUnpinData(v128);
              Bcb[k] = 0LL;
            }
            v129 = MemoryDescriptorList[k];
            MmUnlockPages(v129);
            IoFreeMdl(v129);
            MemoryDescriptorList[k++] = 0LL;
          }
          v130 = v247;
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v247 + 6) + 272LL) + 16LL), 0LL, 0, &IoStatus);
          v246 = 0x1DD00460B8FLL;
          ++*(_DWORD *)(*((_QWORD *)v247 + 6) + 196LL);
          NtfsPurgeFileRecordCache(a1);
          NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v130 + 6), 1, 0);
          NtfsCreateInternalAttributeStream(a1, *((_QWORD *)v130 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
          NtfsSetCcFileSizes(
            *(_FILE_OBJECT **)(*((_QWORD *)v130 + 6) + 264LL),
            *((_QWORD *)v130 + 6),
            (struct _CC_FILE_SIZES *)(*((_QWORD *)v130 + 6) + 24LL));
          CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v130 + 6) + 264LL), 1u, 0);
          --*(_DWORD *)(*((_QWORD *)v130 + 6) + 196LL);
          if ( (*((_DWORD *)v130 + 1) & 0x100) == 0 )
            _InterlockedOr((volatile signed __int32 *)v130 + 1, 0x100u);
          NtfsPreloadAllocationInternal(a1, *((_QWORD *)v130 + 6), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
          if ( (*((_DWORD *)v130 + 1) & 0x100) != 0 )
            _InterlockedAnd((volatile signed __int32 *)v130 + 1, 0xFFFFFEFF);
          v131 = (char *)v247;
          v271 = (unsigned int *)v247;
          v250 = NtfsCloseAttributesFromRestart(a1, v247, 0LL);
          v255 = 0;
          if ( (v250 & 0x80000000) != 0 )
          {
            v246 = 0x1DE00460BC4LL;
            if ( NtfsStatusDebugFlags
              && v250 < 0xFFFFFFED
              && v250 != -1073741802
              && v250 + 2147483643 > 1
              && v250 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v250, 4590533LL);
            }
            NtfsRaiseStatusInternal(a1, v250, 0, 0, 4590533LL);
          }
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)((char *)v247 + 576));
          v132 = v271;
          *((_QWORD *)v271 + 675) = 0LL;
          KeSetEvent((PRKEVENT)(v132 + 158), 0, 0);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v131 + 576));
          v246 = 0x1DF00460BD6LL;
          *(_DWORD *)(a1 + 384) = 11;
          v133 = (__int64 *)v271;
          NtfsCheckpointVolume((_DWORD *)a1, (__int64)v271, 0, restarted, restarted, 0, *((_QWORD *)v271 + 103));
          v246 = 0x1E000460BE7LL;
          NtfsPerformPrefetch(*(_FILE_OBJECT **)(*((_QWORD *)v130 + 6) + 264LL), 0LL, 32 * *((_DWORD *)v133 + 90));
          v351[v251] = KeQueryUnbiasedInterruptTime();
          v251 = 5;
          v246 = 0x1E100460BF6LL;
          v134 = (__int64)v133;
          v133 += 16;
          NtfsOpenSystemFile(a1, v133, v134, 10, 0LL, 128, 0);
          NtfsIncrementCloseCounts(*v133, 1, 0);
          v246 = 0x1E200460C06LL;
          v135 = *v133;
          if ( *(_DWORD *)(v135 + 36)
            || (v136 = *(_DWORD *)(v135 + 32), (v136 & 1) != 0)
            || (unsigned int)(v136 - 512) > 0x1FE00 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              4590613,
              0,
              *(_QWORD *)(v135 + 168) + 8LL,
              *(_QWORD *)(v135 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD600460C15LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590613LL);
            NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v135 + 168) + 8, *(_QWORD *)(v135 + 168), 4590613LL);
          }
          if ( (unsigned int)Feature_3462820155__private_IsEnabledDeviceUsage() )
          {
            *((_QWORD *)v19 + 98) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20000uLL, 0x6F4D744Eu);
            v138 = *(_DWORD *)(v135 + 32) >> 1;
            *((_DWORD *)v19 + 195) = v138;
            while ( 1 )
            {
              LODWORD(v272) = v138;
              if ( v138 > 0xFFFF )
                break;
              *(_WORD *)(*(_QWORD *)(v134 + 784) + 2LL * v138) = v138;
              ++v138;
            }
          }
          else
          {
            *((_QWORD *)v19 + 98) = ExAllocatePoolWithTag(
                                      (POOL_TYPE)(PoolType | 0x10),
                                      *(unsigned int *)(v135 + 32),
                                      0x6F4D744Eu);
            *((_DWORD *)v19 + 195) = *(_DWORD *)(v135 + 32) >> 1;
          }
          LOBYTE(v137) = 1;
          CcCopyReadEx(
            *(_QWORD *)(v135 + 264),
            &NtfsLarge0,
            *(unsigned int *)(v135 + 32),
            v137,
            *(_QWORD *)(v134 + 784),
            &IoStatus,
            *(_QWORD *)(v275 + 152));
          if ( IoStatus.Status < 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              4590653,
              0,
              *(_QWORD *)(v135 + 168) + 8LL,
              *(_QWORD *)(v135 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD700460C3DLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590653LL);
            NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v135 + 168) + 8, *(_QWORD *)(v135 + 168), 4590653LL);
          }
          *(_QWORD *)(v134 + 792) = RtlCrc64(*(const void **)(v134 + 784), *(unsigned int *)(v135 + 32), 0LL);
          if ( Source1 )
          {
            if ( dword_1C0097354 == *((_DWORD *)v19 + 195)
              && RtlCompareMemory(Source1, *(const void **)(v134 + 784), *(unsigned int *)(v135 + 32)) == *(_DWORD *)(v135 + 32) )
            {
              ExFreePoolWithTag(*(PVOID *)(v134 + 784), 0);
              *(_QWORD *)(v134 + 784) = Source1;
            }
          }
          else
          {
            Source1 = *(void **)(v134 + 784);
            dword_1C0097354 = *((_DWORD *)v19 + 195);
            qword_1C0097360 = *(_QWORD *)(v134 + 792);
          }
          v351[5] = KeQueryUnbiasedInterruptTime();
          v251 = 6;
          v246 = 0x1E300460C69LL;
          NtfsOpenSystemFile(a1, (__int64 *)(v134 + 72), v134, 6, 0LL, 128, 1);
          *(_QWORD *)(v134 + 1576) = *(_QWORD *)(v134 + 72);
          NtfsOpenSystemFile(a1, (__int64 *)(v134 + 88), v134, 8, 0LL, 128, 1);
          v139 = (__int64 *)(v134 + 208);
          v292 = v134 + 208;
          NtfsOpenSystemFile(a1, (__int64 *)(v134 + 208), v134, 0, 0LL, 176, 1);
          v246 = 0x1E600460C95LL;
          if ( (*(_DWORD *)(v134 + 4) & 0x100) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v134 + 4), 0x100u);
          NtfsPreloadAllocationInternal(a1, *v139, 1, 0LL, 0x7FFFFFFFFFFFFFFFLL, &v328);
          if ( (*(_DWORD *)(v134 + 4) & 0x100) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v134 + 4), 0xFFFFFEFF);
          v140 = (char *)v247;
          v141 = (v328 + 1) << *((_BYTE *)v247 + 488);
          v142 = *v139;
          v143 = *(_QWORD *)(*v139 + 24);
          if ( v141 == v143 )
          {
LABEL_357:
            v299 = v140 + 360;
            v292 = (__int64)(v140 + 48);
            v161 = (unsigned __int64)(*(_QWORD *)(*((_QWORD *)v140 + 6) + 32LL) / (__int64)*((unsigned int *)v140 + 90)
                                    + 3) >> 3;
            v329 = v161;
            v162 = *v139;
            v163 = *(_QWORD *)(*v139 + 32);
            if ( v161 <= v163 )
              goto LABEL_385;
            if ( v161 > *(_QWORD *)(v162 + 24) )
              v161 = *(_QWORD *)(v162 + 24);
            v329 = v161;
            if ( v161 <= v163 )
              goto LABEL_385;
            v164 = *(_DWORD *)(v162 + 184);
            if ( (v164 & 0x20000) == 0 )
              goto LABEL_384;
            if ( v161 >= *(_QWORD *)(v162 + 448) )
              v161 = *(_QWORD *)(v162 + 448);
            if ( v161 <= *(_QWORD *)(v162 + 40) )
            {
LABEL_384:
              *(_QWORD *)(*v139 + 32) = v329;
              v254 |= 1u;
LABEL_385:
              if ( v254 )
              {
                v246 = 0x22500460CFDLL;
                NtfsAcquireExclusiveScbEx(a1, *v139, 0);
                NtfsWriteFileSizes(a1, *v139, 0LL, 0, 1, 0);
                NtfsCheckpointCurrentTransaction(a1);
                NtfsReleaseFcbEx(a1, *(_QWORD *)(*v139 + 168), 0);
              }
              NtfsSetVcbTieringVolumeFlags(a1, v140, *(unsigned __int16 *)v243);
              NtfsInitializeClusterAllocation(a1, (__int64)v140);
              NtfsSetAndGetVolumeTimes(a1, v140, 0LL);
              v246 = 0x1E900460D2FLL;
              memset(v341, 0, 0x58uLL);
              v170 = (__int64 *)v292;
              v285 = NtfsLookupInFileRecord(
                       a1,
                       *(_QWORD *)(*(_QWORD *)v292 + 168LL),
                       (_DWORD *)(*(_QWORD *)(*(_QWORD *)v292 + 168LL) + 8LL),
                       176,
                       0LL,
                       0LL,
                       0,
                       0LL,
                       0,
                       (__int64)v341);
              v171 = *((_QWORD *)v19 + 6);
              if ( !v285 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  4590929,
                  0,
                  *(_QWORD *)(v171 + 168) + 8LL,
                  *(_QWORD *)(v171 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD800460D51LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4590929LL);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741566,
                  *(_QWORD *)(*v170 + 168) + 8,
                  *(_QWORD *)(*v170 + 168),
                  4590929LL);
              }
              if ( !*(_QWORD *)(v171 + 264) )
              {
                NtfsCreateInternalAttributeStream(a1, v171, 1, 0, 0LL, 0LL);
                v171 = *v170;
              }
              v172 = 256;
              v306 = 256;
              v173 = v299;
              v174 = *(_DWORD *)v299;
              if ( *(_DWORD *)v299 << 8 < *((_DWORD *)v140 + 89) )
              {
                v172 = *((_DWORD *)v140 + 99);
                v306 = v172;
              }
              NtfsInitializeRecordAllocation(a1, v171, (__int64 *)v341, v174, v172, v172, v171 + 560);
              NtfsCleanupAttributeContext(a1, v341);
              v246 = 0x1EA00460D78LL;
              NtfsGetVolumeInformation(a1, v140, v302, v243);
              v175 = *(_DWORD *)v173 >> 3;
              *((_DWORD *)v140 + 125) = v175;
              v176 = 320;
              if ( v175 <= 0x140 )
                v176 = v175;
              else
                *((_DWORD *)v140 + 125) = 320;
              *((_DWORD *)v140 + 126) = v176 - 32;
              v246 = 0x1EB00460D8ELL;
              NtfsScanMftBitmap(a1, v140);
              v177 = v140[778];
              if ( v177 == 1 )
              {
                v178 = v248;
                if ( (*(_DWORD *)(a1 + 12) & 0x8000) == 0 )
                  v178 = 1;
                v248 = v178;
              }
              if ( v177 == 3 )
              {
                v179 = v248;
                if ( (v243[0] & 4) != 0 )
                  v179 = 1;
                v248 = v179;
              }
              v180 = v271;
              if ( !v248 || (v271[1] & 0x2000000) == 0 )
              {
                v352 = KeQueryUnbiasedInterruptTime();
                v251 = 7;
                v353 = v352;
                if ( (v180[1] & 0x2000000) == 0 )
                {
                  v246 = 0x22400460E0BLL;
                  NtfsGrowMftsAttributeListAllocation(a1);
                }
                if ( (unsigned __int8)v274 <= 1u && !v248 || SkipNtOfs )
                {
                  if ( !*((_QWORD *)v140 + 4) )
                    NtfsOpenRootDirectory(a1, (__int64)v140);
                  NtfsCleanupTransaction(a1, 0, 0);
                }
                else
                {
                  v246 = 0x1FB00460E35LL;
                  NtfsUpgradeAttributeDefTable(a1, (__int64)v140, v259);
                  v246 = 0x1ED00460E3DLL;
                  NtfsOpenRootDirectory(a1, (__int64)v140);
                  v246 = 0x1EE00460E45LL;
                  NtfsInitializeSecurityFile(a1, (__int64)v140);
                  v246 = 0x1EF00460E4DLL;
                  NtfsInitializeExtendDirectory((void *)a1, (__int64)v140);
                  v246 = 0x1F000460E55LL;
                  NtfsInitializeQuotaFile((_DWORD *)a1, (__int64)v140);
                  v246 = 0x1F100460E5DLL;
                  NtfsInitializeObjectIdFile(a1, (__int64)v140, v259);
                  v246 = 0x1F200460E65LL;
                  NtfsInitializeReparseFile(a1, (__int64)v140, v259);
                  v246 = 0x1F300460E74LL;
                  NtfsInitializeRepairLog(a1, (__int64)v140, v243[0]);
                  if ( (*(_WORD *)v243 & 0x1000) == 0 && (*((_DWORD *)v140 + 6) & 0x40000) == 0 )
                  {
                    v246 = 0x1F400460E9ALL;
                    v286 = NtfsInitializeCorruptLog(a1, (__int64)v140, 0);
                    v246 = 0x1F500460EB4LL;
                    v287 = NtfsInitializeCorruptLog(a1, (__int64)v140, 1);
                  }
                  v246 = 0x1F600460ECFLL;
                  NtfsInitializeDeletedDirectory(a1, (__int64)v140);
                  v246 = 0x1F700460EE3LL;
                  NtfsInitializeUpcaseInfo(a1, (__int64)v140);
                  if ( (v243[0] & 0x10) != 0 )
                  {
                    v181 = (volatile signed __int32 *)(v140 + 4);
                    if ( (*((_DWORD *)v140 + 1) & 0x100000) == 0 )
                      _InterlockedOr(v181, 0x100000u);
                    v140 = (char *)v247;
                  }
                  else
                  {
                    v246 = 0x1F800460EFBLL;
                    NtfsInitializeUsnJournal(a1, (__int64)v140, 0, v243[0] & 8, (__int64)(v140 + 1896));
                    v181 = (volatile signed __int32 *)(v140 + 4);
                    if ( (*((_DWORD *)v140 + 1) & 0x2000000) == 0 && (v243[0] & 8) != 0 )
                    {
                      v246 = 0x1F900460F11LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v140, 8u, 0, 1, v243);
                    }
                  }
                  v246 = 0x22100460F20LL;
                  NtfsInitializeStorageReserve(a1);
                  if ( (*v181 & 0x2000000) == 0 )
                  {
                    v246 = 0x1FA00460F2ALL;
                    NtfsUpgradeSecurity(a1, (__int64)v140);
                  }
                  NtfsCleanupTransaction(a1, 0, 0);
                  if ( v248 )
                  {
                    *((_WORD *)v19 + 389) = 259;
                    v140[9065] |= 0x40u;
                  }
                  if ( (*v181 & 0x2000000) == 0 )
                  {
                    v246 = 0x1FC00460F57LL;
                    LOBYTE(v183) = v140[779];
                    LOBYTE(v182) = v140[778];
                    updated = NtfsUpdateVolumeInfo(a1, v140, v182, v183, Irp, Context);
                  }
                  v246 = 0x1FD00460F64LL;
                  NtfsOpenSystemFile(a1, (__int64 *)v140 + 10, (__int64)v140, 4, 0LL, 128, 0);
                  NtfsIncrementCloseCounts(*((_QWORD *)v140 + 10), 1, 0);
                  v262 = 1;
                  v184 = *(_QWORD *)(*((_QWORD *)v140 + 10) + 168LL);
                  if ( (*(_DWORD *)(v184 + 4) & 8) == 0 )
                    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v184, 0LL, 0LL);
                  if ( *(int *)(a1 + 20) < 0 && v248 )
                    *(_DWORD *)(a1 + 12) |= 0x8000u;
                  if ( updated )
                  {
                    v246 = 0x1FE00460F8BLL;
                    NtfsSetVolumeInformationFlags(a1, (__int64)v140, 4u, 0, 1, v243);
                  }
                  v353 = KeQueryUnbiasedInterruptTime();
                }
                v251 = 8;
                v185 = *((_DWORD *)v140 + 1);
                if ( (v185 & 0x2000000) == 0 )
                {
                  if ( (*(_WORD *)v243 & 0x8008) != 0 )
                  {
                    v246 = 0x1FF00460FB5LL;
                    NtfsSetVolumeInformationFlags(a1, (__int64)v140, 0x8008u, 0, 1, v243);
                    v185 = *((_DWORD *)v19 + 1);
                  }
                  if ( (v185 & 0x2000000) == 0 )
                  {
                    v246 = 0x20000460FC1LL;
                    NtfsCheckpointCurrentTransaction(a1);
                  }
                }
                ExAcquireResourceExclusiveLite((PERESOURCE)(v140 + 6848), 1u);
                v245 = 1;
                v186 = v286 == -1073739766 || (v286 == -1073739764 || v286 == -1073739759) && (v243[0] & 1) != 0;
                v260 = v186;
                if ( (unsigned int)(v287 + 1073739766) > 7
                  || (v187 = 133, v188 = _bittest(&v187, v287 + 1073739766), v269 = 1, !v188) )
                {
                  v269 = 0;
                }
                if ( *((_QWORD *)v140 + 22) && *((_DWORD *)v140 + 1786) )
                  *((_DWORD *)v140 + 1739) |= 8u;
                if ( *((_QWORD *)v140 + 23) && *((_DWORD *)v140 + 1804) )
                  *((_DWORD *)v140 + 1739) |= 2u;
                if ( (*((_DWORD *)v140 + 1) & 0x2000000) == 0 )
                {
                  v246 = 0x20100460FEDLL;
                  NtfsSetVolumeInformationFlags(a1, (__int64)v140, 0, 0, 1, v243);
                }
                if ( (v243[0] & 1) != 0 )
                {
                  *((_DWORD *)v140 + 1) |= 8u;
                  if ( (*(_WORD *)v243 & 0x300) == 0 && (*((_DWORD *)v140 + 1739) & 2) == 0 && !v186 )
                  {
                    *(_WORD *)v243 |= 0x200u;
                    v140[9064] |= 0x80u;
                  }
                }
                else if ( (*(_WORD *)v243 & 0x300) != 0 || (*((_DWORD *)v140 + 1739) & 2) != 0 )
                {
                  *(_WORD *)v243 &= 0xFCFFu;
                  v267 = 1;
                  v140[9065] |= 1u;
                }
                if ( v267 )
                {
                  v189 = *((_QWORD *)v140 + 23);
                  if ( v189 )
                  {
                    v246 = 0x20200461045LL;
                    NtfsCorruptLogPurgeRecords(a1, v189, 14, -805304307, -1LL, 0LL);
                    *((_DWORD *)v140 + 1739) &= ~2u;
                  }
                  v190 = *((_QWORD *)v140 + 22);
                  if ( v190 )
                  {
                    v246 = 0x2030046105DLL;
                    NtfsCorruptLogPurgeRecords(a1, v190, 14, -805304307, -1LL, 0LL);
                    *((_DWORD *)v140 + 1739) &= ~8u;
                  }
                }
                v191 = *((_DWORD *)v19 + 1739);
                if ( (*(_WORD *)v243 & 0x100) != 0 )
                  v192 = v191 | 1;
                else
                  v192 = v191 & 0xFFFFFFFE;
                *((_DWORD *)v19 + 1739) = v192;
                if ( (*(_WORD *)v243 & 0x200) != 0 )
                  v193 = v192 | 4;
                else
                  v193 = v192 & 0xFFFFFFFB;
                *((_DWORD *)v19 + 1739) = v193;
                if ( v186 || v269 )
                {
                  v193 |= 4u;
                  *((_DWORD *)v140 + 1739) = v193;
                }
                v194 = v193;
                LOBYTE(v195) = v193;
                if ( !*((_QWORD *)v140 + 23) && (v193 & 4) != 0 )
                {
                  *((_DWORD *)v140 + 1739) = v193 & 0xFFFFFFFB;
                  v195 = v193 & 0xFFFFFFFA | 1;
                  *((_DWORD *)v140 + 1739) = v195;
                  v194 = v195;
                }
                if ( (v195 & 7) != 0 )
                  v196 = v194 | 0x10;
                else
                  v196 = v194 & 0xFFFFFFEF;
                *((_DWORD *)v19 + 1739) = v196;
                if ( *((_QWORD *)v140 + 22) )
                {
                  *((_QWORD *)v140 + 888) = *((_QWORD *)v140 + 894);
                  *((_DWORD *)v140 + 1822) = *((_DWORD *)v140 + 1786);
                }
                *((_DWORD *)v140 + 1738) |= 1u;
                if ( (*((_DWORD *)v140 + 1) & 0x2000000) == 0 )
                {
                  v246 = 0x204004610C3LL;
                  NtfsSetVolumeInformationFlags(a1, (__int64)v140, 0, 0, 1, v243);
                  v246 = 0x205004610CCLL;
                  NtfsCheckpointCurrentTransaction(a1);
                }
                if ( (*((_DWORD *)v140 + 1739) & 3) == 0 )
                  FsRtlBalanceReads(TargetDevice);
                NtfsReleaseVolumeCorruption(a1, (__int64)v140);
                v245 = 0;
                v197 = *((_DWORD *)v140 + 1);
                if ( (v197 & 0x2000000) == 0 && (v243[0] & 0x40) != 0 )
                {
                  v246 = 0x206004610E8LL;
                  NtfsSetVolumeInformationFlags(a1, (__int64)v140, 0x40u, 0, 1, v243);
                  v246 = 0x207004610F6LL;
                  NtfsCheckpointCurrentTransaction(a1);
                  v197 = *((_DWORD *)v19 + 1);
                }
                if ( (v197 & 0x100000) != 0 )
                {
                  v246 = 0x20900461114LL;
                  NtfsPostSpecial(a1, (_DWORD)v140, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v140 + 2144, 13);
                  v197 = *((_DWORD *)v19 + 1);
                }
                if ( (v197 & 0x2000000) == 0 && (unsigned __int8)v140[778] >= 3u && (v288 & 8) != 0 )
                {
                  v246 = 0x20A00461126LL;
                  NtfsSetVolumeInformationFlags(a1, (__int64)v140, 0x20u, 0x20u, 1, v243);
                  if ( (*((_DWORD *)v140 + 1128) & 0x70) != 0 )
                  {
                    v246 = 0x20B00461135LL;
                    NtfsMarkQuotaCorrupt(a1, v140);
                  }
                  NtfsCheckpointCurrentTransaction(a1);
                }
                if ( (v243[0] & 0x20) != 0 )
                {
                  v246 = 0x20C00461149LL;
                  NtfsPostSpecial(a1, (_DWORD)v140, (unsigned int)NtfsRepairObjectId, 0, 14);
                }
                v198 = *(void **)(*((_QWORD *)v140 + 6) + 264LL);
                *v338 = v198;
                if ( v198 )
                  ObfReferenceObject(v198);
                v246 = 0x22200461169LL;
                NtfsCheckSecurityFragmentation(a1, v140);
                v250 = 0;
                v244 = 0;
                if ( (*((_DWORD *)v140 + 1) & 0x10000000) == 0 )
                  _InterlockedOr((volatile signed __int32 *)v140 + 1, 0x10000000u);
                v17 = (char *)v247;
                NtfsSetVcbCorruptionHandlingFlags(v247);
                v199 = *((_BYTE *)v293 + 76);
                v200 = qword_1C0096FD0;
                v201 = *(_BYTE *)(qword_1C0096FD0 + 76);
                if ( v199 > v201 )
                {
                  v202 = v199 - v201;
                  while ( v200 )
                  {
                    *(_BYTE *)(v200 + 76) += v202;
                    v200 = *(_QWORD *)(v200 + 24);
                  }
                }
LABEL_527:
                if ( v245 )
                {
                  NtfsReleaseVolumeCorruption(a1, (__int64)v17);
                  v245 = 0;
                }
                if ( v307 )
                  CcUnpinData(v307);
                if ( v303 )
                  ExFreePoolWithTag(v303, 0);
                if ( v289 )
                  ExFreePoolWithTag(v289, 0);
                if ( v255 )
                {
                  LOBYTE(v18) = v244;
                  NtfsCloseAttributesFromRestart(a1, v17, v18);
                }
                v203 = 0LL;
                v204 = 8LL;
                v291 = 8LL;
                do
                {
                  v205 = Bcb[v203];
                  if ( v205 )
                  {
                    CcUnpinData(v205);
                    Bcb[v203] = 0LL;
                    v204 = v291;
                  }
                  v206 = MemoryDescriptorList[v203];
                  if ( v206 )
                  {
                    if ( (v206->MdlFlags & 2) != 0 )
                      MmUnlockPages(MemoryDescriptorList[v203]);
                    IoFreeMdl(v206);
                    MemoryDescriptorList[v203] = 0LL;
                    v204 = v291;
                  }
                  ++v203;
                  v291 = --v204;
                }
                while ( v204 );
                if ( v293 )
                {
                  v17 = (char *)v293 + 336;
                  v247 = (char *)v293 + 336;
                  v207 = *((_QWORD *)v293 + 48);
                  if ( v207
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v207 + 168) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 6) + 168LL), 0);
                  }
                  v208 = *((_QWORD *)v17 + 7);
                  if ( v208
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v208 + 168) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 7) + 168LL), 0);
                  }
                  v209 = *((_QWORD *)v17 + 8);
                  if ( v209
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v209 + 168) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 8) + 168LL), 0);
                  }
                  v210 = *((_QWORD *)v17 + 24);
                  if ( v210
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v210 + 168) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 24) + 168LL), 0);
                  }
                  v211 = *((_QWORD *)v17 + 10);
                  if ( v211 )
                  {
                    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v211 + 168) + 104LL) + 64LL)) )
                      NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 10) + 168LL), 0);
                    NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v17 + 10), 1, 0);
                    if ( !v262 )
                      *((_QWORD *)v17 + 10) = 0LL;
                  }
                  v212 = *((_QWORD *)v17 + 16);
                  v213 = v244;
                  if ( v212 )
                  {
                    if ( !v244 )
                    {
                      v263 = 0;
                      NtfsDecrementCloseCounts(a1, *((_QWORD *)v17 + 16), 0LL, 1, 0, 0, &v263);
                      v212 = *((_QWORD *)v17 + 16);
                    }
                    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v212 + 168) + 104LL) + 64LL)) )
                      NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 16) + 168LL), 0);
                    NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v17 + 16), 1, 0);
                    if ( !v213 )
                      *((_QWORD *)v17 + 16) = 0LL;
                  }
                  v214 = *((_QWORD *)v17 + 4);
                  if ( v214
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v214 + 168) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 4) + 168LL), 0);
                  }
                  v215 = *((_QWORD *)v17 + 9);
                  if ( v215
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v215 + 168) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 9) + 168LL), 0);
                  }
                  v216 = *((_QWORD *)v17 + 11);
                  if ( v216
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v216 + 168) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 11) + 168LL), 0);
                  }
                  v217 = *((_QWORD *)v17 + 26);
                  if ( v217
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v217 + 168) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 26) + 168LL), 0);
                  }
                  v218 = *((_QWORD *)v17 + 13);
                  if ( v218
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v218 + 168) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 13) + 168LL), 0);
                  }
                  v219 = *((_QWORD *)v17 + 5);
                  if ( v219
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v219 + 168) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 5) + 168LL), 0);
                  }
                  v220 = *((_QWORD *)v17 + 12);
                  if ( v220
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v220 + 168) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 12) + 168LL), 0);
                  }
                  if ( !v213 )
                  {
LABEL_615:
                    if ( v309 )
                    {
                      _InterlockedAdd((volatile signed __int32 *)v17 + 65, 1u);
                      _InterlockedAdd((volatile signed __int32 *)v247 + 67, 1u);
                      v225 = v247;
                      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v247 + 787) + 64LL), 1u);
                      _InterlockedAdd((volatile signed __int32 *)(v225[787] + 48LL), 1u);
                      v17 = (char *)v247;
                      v213 = v244;
                    }
LABEL_617:
                    if ( v265 )
                    {
                      NtfsReleaseVcbCheckDelete((PVOID)a1, (__int64)v17);
                      if ( v213 )
                        v17 = 0LL;
                      v247 = v17;
                    }
                    v351[v251++] = KeQueryUnbiasedInterruptTime();
                    NtfsForEachVcb(
                      a1,
                      (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbForDeletion,
                      0LL,
                      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckVcbForDeletion,
                      0LL,
                      0,
                      0);
                    if ( v213 )
                      goto LABEL_680;
                    v227 = (char *)v247;
                    *((_QWORD *)v247 + 834) = MEMORY[0xFFFFF78000000014];
                    IoRegisterPlugPlayNotification(
                      EventCategoryTargetDeviceChange,
                      0,
                      *(PVOID *)(*((_QWORD *)v227 + 6) + 264LL),
                      DriverObject,
                      (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)NtfsPnpCallbackRoutine,
                      v227,
                      (PVOID *)v227 + 1004);
                    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
                    {
                      v228 = *(_WORD *)(*((_QWORD *)v227 + 31) + 6LL);
                      if ( v228 > 0x40u || (v228 & 1) != 0 )
                        v228 = 0;
                      v331[0] = v228;
                      v229 = *(_WORD *)(*((_QWORD *)v227 + 31) + 6LL);
                      if ( v229 > 0x40u || (v229 & 1) != 0 )
                        v229 = 0;
                      v331[1] = v229;
                      v332 = 0;
                      v333 = 0LL;
                      if ( v228 )
                        v333 = *((_QWORD *)v227 + 31) + 32LL;
                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
                      {
                        WPP_SF_qqZZ(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          0xDu,
                          (__int64)&WPP_dccd2c8ee04930a240321bc884b87d60_Traceguids,
                          a1,
                          v227,
                          v331,
                          v227 + 7896);
                      }
                    }
                    if ( (dword_1C0097350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
                    {
                      NtfsFillVcbVolumeGuid(a1);
                      NtfsRepairGetVolumeId(a1, (__int64)v227, 0, (__int64)v294, v249);
                      if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
                      {
                        v230 = *((_QWORD *)v227 + 31);
                        v231 = *(_WORD *)(v230 + 6);
                        if ( v231 > 0x40u || (v231 & 1) != 0 )
                          v231 = 0;
                        McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer(
                          (__int64)&NtfsGeneralEventProvider_Context,
                          &NTFS_ETW_EVENT_VOLUME_MOUNT,
                          *(const GUID **)v342,
                          0LL,
                          *((_WORD *)v227 + 3948) >> 1,
                          *((_QWORD *)v227 + 988),
                          (__int64)(v227 + 7832),
                          LOWORD(v294[0]) >> 1,
                          (__int64)v294[1],
                          v231 >> 1,
                          v230 + 32);
                      }
                      if ( v249[0] )
                      {
                        ExFreePoolWithTag(v294[1], 0);
                        v249[0] = 0;
                      }
                    }
                    v232 = KeQueryUnbiasedInterruptTime();
                    v325 = v232;
                    v233 = v251;
                    v351[v251] = v232;
                    NtfsTelemetryFillVcbVolumeState(v227);
                    if ( NtfsTelemetryGuard(0x800u) )
                      NtfsTelemetryMount(
                        a1,
                        (__int128 **)v342,
                        (__int64)v227,
                        v250,
                        (void *)(v232 - UnbiasedInterruptTime),
                        v233 + 1,
                        (__int64)v351);
                    NtfsPurgeFileRecordCache(a1);
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v227 + 6848), 1u);
                    v245 = 1;
                    ExAcquireResourceExclusiveLite(&Resource, 1u);
                    v253 = 1;
                    NtfsSetIrpContextVcb(a1, (__int64)v227);
                    if ( (dword_1C0097350 & 0x1000) != 0 )
                    {
                      ExReleaseResourceLite(&Resource);
                      v253 = 0;
                      NtfsReleaseVolumeCorruption(a1, (__int64)v227);
                      v245 = 0;
                      NtfsShutdownVolume((PVOID)a1, (int)v227);
                      ExAcquireResourceExclusiveLite((PERESOURCE)(v227 + 6848), 1u);
                      v245 = 1;
                      ExAcquireResourceExclusiveLite(&Resource, 1u);
                      v253 = 1;
                    }
                    v235 = *(unsigned __int16 *)v243;
                    LOBYTE(v235) = (unsigned __int8)v243[0] >> 7;
                    LOBYTE(v234) = 1;
                    NtfsSetVcbShortNameCreationFlag(a1, v227, v235, v234);
                    NtfsSetVcbCorruptionHandlingFlags(v227);
                    v236 = 0;
                    v261 = 0;
                    v237 = dword_1C0097754;
                    if ( dword_1C0097754 >= 0 && (dword_1C0097754 & 0x40000000) == 0 )
                    {
                      v237 = dword_1C0097754 | 0x80000000;
                      dword_1C0097754 = v237;
                      v236 = 1;
                      v261 = 1;
                      if ( (v237 & 1) != 0 )
                      {
                        v237 |= 2u;
                        dword_1C0097754 = v237;
                      }
                    }
                    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v227 + 31) + 16LL) + 48LL) & 0x100) != 0
                      && (v237 & 2) != 0 )
                    {
                      if ( byte_1C0096E7A != 1
                        || qword_1C0097758
                        && *((_QWORD *)v227 + 37) > (qword_1C0097758 + *((unsigned int *)v227 + 120)) >> v227[488] )
                      {
                        if ( (v237 & 1) == 0 )
                        {
                          v238 = v237 | 1;
                          goto LABEL_664;
                        }
                      }
                      else if ( (v237 & 1) != 0 )
                      {
                        v238 = v237 & 0xFFFFFFFE;
LABEL_664:
                        v261 = 1;
                        v236 = 1;
                        dword_1C0097754 = v238;
                      }
                    }
                    if ( v236 )
                      NtfsUpdateDisableLastAccessValue();
                    NtfsUpdateProjectedCorruptionState(a1, v227);
                    if ( (*((_DWORD *)v227 + 1) & 0x8000823) == 1
                      && (*((_DWORD *)v227 + 1) & 0x12000004) == 0x10000000
                      && !*((_DWORD *)v227 + 1741) )
                    {
                      NtfsSendVolumeCorruptionActionEvent(a1, v227);
                    }
                    v239 = v227 + 8;
                    v240 = (_QWORD *)qword_1C0096FE0;
                    if ( *(__int64 **)qword_1C0096FE0 != &qword_1C0096FD8 )
                      __fastfail(3u);
                    *v239 = &qword_1C0096FD8;
                    *((_QWORD *)v227 + 2) = v240;
                    *v240 = v239;
                    qword_1C0096FE0 = (__int64)(v227 + 8);
                    ExReleaseResourceLite(&Resource);
                    v253 = 0;
                    if ( (*((_DWORD *)v227 + 1740) & 8) != 0 )
                      NtfsTriggerSpotVerify(a1, v227);
                    NtfsReleaseVolumeCorruption(a1, (__int64)v227);
                    v245 = 0;
                    if ( v309 )
                      *v309 = v227;
                    if ( v302 )
                      EfsNotifyVolumeMount(*(PVOID *)(v302 + 16));
                    KeClearEvent((PRKEVENT)(*(_QWORD *)(*((_QWORD *)v227 + 787) + 24LL) + 1280LL));
                    _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v227 + 787) + 136LL), 0x4000u);
                    ExAcquireResourceExclusiveLite(
                      (PERESOURCE)(*(_QWORD *)(*((_QWORD *)v227 + 787) + 24LL) + 912LL),
                      1u);
LABEL_680:
                    v16 = v250;
                    if ( NtfsStatusDebugFlags
                      && v250
                      && v250 != 294
                      && v250 - 298 > 1
                      && v250 < 0xFFFFFFED
                      && v250 != -1073741802
                      && v250 + 2147483643 > 1
                      && v250 != 259
                      && v250 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, v250, 4592848LL);
                    }
                    LOBYTE(v226) = v339 != 0;
                    NtfsExtendedCompleteRequestInternal(a1, v275, v16, v226, v16 >= 0);
                    if ( v16 >= 0 )
                      ObfDereferenceObject(*((PVOID *)v247 + 28));
                    return (unsigned int)v16;
                  }
                  v297 = 0LL;
                  *(_DWORD *)(a1 + 24) = 0;
                  do
                  {
                    v252 = 0;
                    NtfsReleaseAllResources(a1);
                    if ( (*(_DWORD *)(a1 + 368) & 1) != 0 || (*(_DWORD *)(a1 + 16) & 0x3000) != 0 )
                      NtfsProcessAttachedCorruptions(a1, &v252);
                  }
                  while ( v252 );
                  NtfsFillVcbVolumeGuid(a1);
                  NtfsFillVcbVolumeName(a1, (__int64)v17, 0);
                  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
                  {
                    v221 = v250;
                    if ( v250 != -1073741489 )
                    {
                      NtfsRepairGetVolumeId(a1, (__int64)v17, 1, (__int64)v294, v249);
                      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
                        McTemplateK0djhzr2_EtwWriteTransfer(
                          (__int64)&NtfsGeneralEventProvider_Context,
                          (__int64)&MOUNT_FAILED,
                          *(const GUID **)v342,
                          v221,
                          (__int64)(v17 + 7832),
                          LOWORD(v294[0]) >> 1,
                          (__int64)v294[1]);
                      if ( v249[0] )
                      {
                        ExFreePoolWithTag(v294[1], 0);
                        v249[0] = 0;
                      }
                    }
                  }
                  if ( v264 )
                  {
                    v222 = v250;
                    if ( v250 != -1073741608 && v250 != -1073741432 )
                    {
                      v223 = KeQueryUnbiasedInterruptTime();
                      v325 = v223;
                      if ( NtfsTelemetryGuard(0x200u) )
                        NtfsTelemetryFailedMount(
                          (unsigned int)v342,
                          (_DWORD)v17,
                          v222,
                          v246,
                          v223 - UnbiasedInterruptTime);
                    }
                  }
                  NtfsPerformDismountOnVcb(a1, (__int64)v17, 1, 1, &v297);
                  if ( (*(_DWORD *)(a1 + 12) & 0x8000) != 0
                    || (v224 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), v224 == -1073741432)
                    || v224 == -1073741608 )
                  {
                    if ( v297 )
                      *(_QWORD *)(v326 + 8) = v297;
                  }
                  NtfsSetIrpContextVcb(a1, 0LL);
                }
                v213 = v244;
                if ( v244 )
                  goto LABEL_617;
                goto LABEL_615;
              }
              v246 = 0x1EC00460DB3LL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4591028LL);
              v250 = -1073741662;
LABEL_526:
              v17 = (char *)v247;
              goto LABEL_527;
            }
            v165 = v162;
            if ( (v164 & 0x200) != 0 )
            {
              v162 = *((_QWORD *)v19 + 26);
              v165 = v162;
              v140 = (char *)v247;
            }
            v166 = *(_DWORD *)(v162 + 184);
            if ( (v166 & 0x20000) != 0 )
            {
              v167 = *(_QWORD *)(v162 + 448);
              if ( v167 < v161 )
              {
                v168 = (*(_DWORD *)(v165 + 184) & 0x200) == 0;
                goto LABEL_380;
              }
              if ( *(_QWORD *)(v165 + 40) > v161 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v162 + 272) + 16LL) && v161 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v169 = (v161 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v169 < *(_QWORD *)(v165 + 448) )
                  {
                    if ( (v166 & 0x200) != 0 && v167 != v169 )
                    {
                      v162 = *((_QWORD *)v19 + 26);
                      v140 = (char *)v247;
                    }
                    *(_QWORD *)(v162 + 448) = v169;
                  }
                  goto LABEL_383;
                }
                if ( (*(_DWORD *)(v165 + 184) & 0x200) == 0 )
                  goto LABEL_382;
                v168 = v167 == v161;
LABEL_380:
                if ( !v168 )
                {
                  v162 = *((_QWORD *)v19 + 26);
                  v140 = (char *)v247;
                }
LABEL_382:
                *(_QWORD *)(v162 + 448) = v161;
              }
            }
LABEL_383:
            *(_QWORD *)(*v139 + 40) = v161;
            goto LABEL_384;
          }
          v144 = *(_DWORD *)(v142 + 184);
          v145 = *v139;
          if ( (v144 & 0x20000) != 0 && v143 > v141 && *(_QWORD *)(v142 + 448) > v141 )
          {
            if ( (v144 & 0x200) != 0 )
            {
              v145 = *((_QWORD *)v19 + 26);
              v140 = (char *)v247;
            }
            *(_QWORD *)(v145 + 448) = v141;
            v145 = *v139;
          }
          *(_QWORD *)(v145 + 24) = v141;
          v146 = *(_QWORD *)(v142 + 24);
          if ( *(_QWORD *)(v142 + 32) <= v146 )
          {
LABEL_335:
            v154 = *(_QWORD *)(v142 + 32);
            if ( *(_QWORD *)(v142 + 40) > v154 )
            {
              v155 = *v139;
              v156 = *v139;
              if ( (*(_DWORD *)(*v139 + 184) & 0x200) != 0 )
              {
                v155 = *((_QWORD *)v19 + 26);
                v154 = *(_QWORD *)(v142 + 32);
                v156 = v155;
                v140 = (char *)v247;
              }
              v157 = *(_DWORD *)(v155 + 184);
              if ( (v157 & 0x20000) != 0 )
              {
                v158 = *(_QWORD *)(v155 + 448);
                if ( v158 >= v154 )
                {
                  if ( *(_QWORD *)(v156 + 40) > v154 )
                  {
                    if ( !*(_QWORD *)(*(_QWORD *)(v155 + 272) + 16LL) || v154 == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v160 = v154;
                      if ( (*(_DWORD *)(v156 + 184) & 0x200) != 0 && v158 != v154 )
                      {
                        v160 = *(_QWORD *)(v142 + 32);
                        v140 = (char *)v247;
                        v155 = *((_QWORD *)v19 + 26);
                      }
                      *(_QWORD *)(v155 + 448) = v160;
                    }
                    else
                    {
                      v159 = (v154 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v159 < *(_QWORD *)(v156 + 448) )
                      {
                        if ( (v157 & 0x200) != 0 && v158 != v159 )
                        {
                          v154 = *(_QWORD *)(v142 + 32);
                          v155 = *((_QWORD *)v19 + 26);
                          v140 = (char *)v247;
                        }
                        *(_QWORD *)(v155 + 448) = (v154 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      }
                    }
                  }
                }
                else
                {
                  if ( (*(_DWORD *)(v156 + 184) & 0x200) != 0 )
                  {
                    v154 = *(_QWORD *)(v142 + 32);
                    v155 = *((_QWORD *)v19 + 26);
                    v140 = (char *)v247;
                  }
                  *(_QWORD *)(v155 + 448) = v154;
                }
              }
              *(_QWORD *)(*v139 + 40) = *(_QWORD *)(v142 + 32);
            }
            v254 = 1;
            goto LABEL_357;
          }
          v147 = *v139;
          v148 = *(_DWORD *)(*v139 + 184);
          if ( (v148 & 0x20000) == 0 || *(_QWORD *)(v147 + 32) >= v146 )
            goto LABEL_334;
          if ( v146 >= *(_QWORD *)(v147 + 448) )
            v146 = *(_QWORD *)(v147 + 448);
          if ( v146 <= *(_QWORD *)(v147 + 40) )
          {
LABEL_334:
            *(_QWORD *)(*v139 + 32) = *(_QWORD *)(v142 + 24);
            goto LABEL_335;
          }
          v149 = *v139;
          if ( (v148 & 0x200) != 0 )
          {
            v147 = *((_QWORD *)v19 + 26);
            v149 = v147;
            v140 = (char *)v247;
          }
          v150 = *(_DWORD *)(v147 + 184);
          if ( (v150 & 0x20000) != 0 )
          {
            v151 = *(_QWORD *)(v147 + 448);
            if ( v151 < v146 )
            {
              v152 = (*(_DWORD *)(v149 + 184) & 0x200) == 0;
              goto LABEL_330;
            }
            if ( *(_QWORD *)(v149 + 40) > v146 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v147 + 272) + 16LL) && v146 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v153 = (v146 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v153 < *(_QWORD *)(v149 + 448) )
                {
                  if ( (v150 & 0x200) != 0 && v151 != v153 )
                  {
                    v147 = *((_QWORD *)v19 + 26);
                    v140 = (char *)v247;
                  }
                  *(_QWORD *)(v147 + 448) = v153;
                }
                goto LABEL_333;
              }
              if ( (*(_DWORD *)(v149 + 184) & 0x200) == 0 )
                goto LABEL_332;
              v152 = v151 == v146;
LABEL_330:
              if ( !v152 )
              {
                v147 = *((_QWORD *)v19 + 26);
                v140 = (char *)v247;
              }
LABEL_332:
              *(_QWORD *)(v147 + 448) = v146;
            }
          }
LABEL_333:
          v139 = (__int64 *)v292;
          *(_QWORD *)(*(_QWORD *)v292 + 40LL) = v146;
          goto LABEL_334;
        }
        if ( (*(_DWORD *)(v103 + 184) & 0x200) == 0 )
        {
LABEL_233:
          v106 = v272 << v100;
          goto LABEL_234;
        }
        v104 = v102 == v101;
      }
      else
      {
        v104 = (*(_DWORD *)(v103 + 184) & 0x200) == 0;
      }
      if ( !v104 )
      {
        v100 = *((_DWORD *)v19 + 122);
        v98 = *((_QWORD *)v19 + 6);
      }
      goto LABEL_233;
    }
    v93 = *v86;
    if ( (v91 & 0x200) != 0 )
    {
      v90 = *((_QWORD *)v19 + 6);
      v93 = v90;
    }
    v94 = *(_DWORD *)(v90 + 184);
    if ( (v94 & 0x20000) != 0 )
    {
      v95 = *(_QWORD *)(v90 + 448);
      if ( v95 < v92 )
      {
        v96 = (*(_DWORD *)(v93 + 184) & 0x200) == 0;
        goto LABEL_212;
      }
      if ( *(_QWORD *)(v93 + 40) > v92 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v90 + 272) + 16LL) && v92 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v97 = (v92 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v97 < *(_QWORD *)(v93 + 448) )
          {
            if ( (v94 & 0x200) != 0 && v95 != v97 )
              v90 = *((_QWORD *)v19 + 6);
            *(_QWORD *)(v90 + 448) = v97;
          }
          goto LABEL_215;
        }
        if ( (*(_DWORD *)(v93 + 184) & 0x200) == 0 )
          goto LABEL_214;
        v96 = v95 == v92;
LABEL_212:
        if ( !v96 )
          v90 = *((_QWORD *)v19 + 6);
LABEL_214:
        *(_QWORD *)(v90 + 448) = v92;
      }
    }
LABEL_215:
    *(_QWORD *)(*v86 + 40) = v92;
    v84 = v272;
    goto LABEL_216;
  }
  v16 = -1073741077;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221226219LL, 4588734LL);
  LOBYTE(v9) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741077, v9, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226219LL, 4588735LL);
  return (unsigned int)v16;
}
