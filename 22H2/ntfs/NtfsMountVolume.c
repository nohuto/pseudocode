/*
 * XREFs of NtfsMountVolume @ 0x1C0188ED8
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C010E110 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0153674 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C0004160 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00056A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     NtfsSetIrpContextVcb @ 0x1C000F064 (NtfsSetIrpContextVcb.c)
 *     NtfsReleaseAllResources @ 0x1C000F08C (NtfsReleaseAllResources.c)
 *     NtfsTelemetryGuard @ 0x1C000F258 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x1C0010A8C (NtfsPerformPrefetch.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0011500 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetCcFileSizes @ 0x1C0013104 (NtfsSetCcFileSizes.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018E60 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x1C001A1E0 (NtfsIncrementCloseCounts.c)
 *     NtfsCleanupTransaction @ 0x1C001A8B0 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C002B554 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002EAC0 (NtfsSetVolumeInformationFlags.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C002F0A8 (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002F0BC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsAreClustersDangling @ 0x1C003126C (NtfsAreClustersDangling.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x1C00312B4 (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C0031324 (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     McTemplateK0phzr1jhzr4_EtwWriteTransfer @ 0x1C00430C8 (McTemplateK0phzr1jhzr4_EtwWriteTransfer.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C0046FB0 (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C004736C (NtfsReallocateReservedUsaBuffer.c)
 *     WPP_SF_qqZZ @ 0x1C004A07C (WPP_SF_qqZZ.c)
 *     McTemplateK0djhzr2_EtwWriteTransfer @ 0x1C004C1E8 (McTemplateK0djhzr2_EtwWriteTransfer.c)
 *     WPP_SF_qqL @ 0x1C004C284 (WPP_SF_qqL.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005DDCC (NtfsPostVcbIsCorrupt.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00D9EF0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00DD800 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00DDCA0 (NtfsCheckFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsForEachVcb @ 0x1C010B30C (NtfsForEachVcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsMapStream @ 0x1C01187E0 (NtfsMapStream.c)
 *     NtfsPinMappedData @ 0x1C0129D14 (NtfsPinMappedData.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinStream @ 0x1C012B94C (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0147C54 (NtfsInitializeRecordAllocation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148C20 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsRepairGetVolumeId @ 0x1C015ACA0 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeName @ 0x1C015AD74 (NtfsFillVcbVolumeName.c)
 *     NtfsInitializeRestartTable @ 0x1C015BC40 (NtfsInitializeRestartTable.c)
 *     NtfsPurgeCacheSection @ 0x1C015D4CC (NtfsPurgeCacheSection.c)
 *     NtfsTelemetryMount @ 0x1C0165EC8 (NtfsTelemetryMount.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsRestartVolume @ 0x1C017E250 (NtfsRestartVolume.c)
 *     NtfsStartLogFile @ 0x1C017FAD0 (NtfsStartLogFile.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0181EC4 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeClusterAllocation @ 0x1C01823BC (NtfsInitializeClusterAllocation.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0184EA4 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsOpenSystemFile @ 0x1C0185C4C (NtfsOpenSystemFile.c)
 *     NtfsInitializeDevice @ 0x1C0186564 (NtfsInitializeDevice.c)
 *     NtfsReadBootSector @ 0x1C0188840 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C0188B3C (NtfsIsBootSectorNtfs.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0188D6C (NtfsFillVcbVolumeGuid.c)
 *     NtfsUpgradeSecurity @ 0x1C018E2A4 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018E6C4 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018EC8C (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeCorruptLog @ 0x1C018EEDC (NtfsInitializeCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x1C0191288 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUsnJournal @ 0x1C019497C (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeQuotaFile @ 0x1C019CAB8 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C019CB54 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C019CBF4 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C019CC94 (NtfsInitializeSecurityFile.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01A18A0 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C01A1C48 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsOpenRootDirectory @ 0x1C01A2264 (NtfsOpenRootDirectory.c)
 *     NtfsPostSpecial @ 0x1C01A2BAC (NtfsPostSpecial.c)
 *     NtfsScanMftBitmap @ 0x1C01A36B8 (NtfsScanMftBitmap.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01A3A60 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01A3E0C (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C01A4090 (NtfsGetVolumeInformation.c)
 *     NtfsSynchronizeBootSectors @ 0x1C01A4260 (NtfsSynchronizeBootSectors.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A44B0 (NtfsInitializeStorageReserve.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C01A4B40 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A4D60 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01A5050 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsInitializeMftViewCounts @ 0x1C01A5210 (NtfsInitializeMftViewCounts.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01A5314 (NtfsCheckSecurityFragmentation.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A54C8 (NtfsCloseAttributesFromRestart.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C01A5BE4 (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C01A5D68 (NtfsUpdateOatVersion.c)
 *     EfsNotifyVolumeMount @ 0x1C01A5E70 (EfsNotifyVolumeMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C01A5EE0 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsSetVcbTieringVolumeFlags @ 0x1C01A5FAC (NtfsSetVcbTieringVolumeFlags.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FA01C (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceFullChkdsk @ 0x1C0200BE0 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0200C7C (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C020212C (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C02036C0 (NtfsTriggerSpotVerify.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C023055C (NtfsCatchCorruptionExceptionFilter.c)
 *     NtfsUpdateDisableLastAccessValue @ 0x1C0232FD8 (NtfsUpdateDisableLastAccessValue.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0237500 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C02503C4 (NtfsShutdownVolume.c)
 *     NtfsTelemetryFailedMount @ 0x1C0253540 (NtfsTelemetryFailedMount.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, _QWORD *a2, char **a3, _QWORD *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  int ActivityIdIrp; // eax
  __int64 v10; // r9
  _BYTE *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r12
  __int64 v14; // rdx
  char *v15; // rsi
  __int64 v16; // r8
  PVOID PoolWithTag; // r13
  __int64 v18; // r8
  _QWORD *v19; // r13
  int v20; // ebx
  unsigned __int8 v21; // cl
  int v22; // eax
  int v23; // eax
  unsigned int v24; // eax
  int v25; // ecx
  unsigned int v26; // eax
  int v27; // edx
  unsigned int v28; // ecx
  unsigned int v29; // eax
  int v30; // ecx
  _DWORD *v31; // rbx
  int v32; // r8d
  __int64 v33; // rax
  int *v34; // rdx
  _DWORD *v35; // rcx
  __int64 v36; // r12
  int v37; // ecx
  signed __int64 v38; // rdx
  const void **v39; // r13
  __int16 v40; // ax
  PVOID v41; // rax
  unsigned int v42; // r9d
  _DWORD *v43; // r12
  unsigned int v44; // r10d
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r13
  int *v49; // rcx
  char *v50; // r13
  unsigned int v51; // r12d
  char *v52; // r12
  char v53; // cl
  unsigned __int64 *v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rcx
  int v57; // r12d
  unsigned int j; // r13d
  __int64 v59; // rbx
  char v60; // bl
  char *v61; // rcx
  char *v62; // rdx
  char v63; // cl
  int v64; // r8d
  char *v65; // r13
  unsigned int k; // ebx
  PVOID v67; // rcx
  __int64 v68; // rdx
  int v69; // ecx
  volatile signed __int32 *v70; // r12
  char *v71; // rbx
  __int64 v72; // r8
  NTSTATUS Status; // edx
  __int64 v74; // rbx
  signed __int64 v75; // rdx
  __int64 *v76; // r11
  __int64 v77; // rax
  int v78; // r8d
  __int64 v79; // rcx
  __int64 v80; // rdx
  int v81; // r9d
  __int64 v82; // rdx
  int v83; // ebx
  unsigned int v84; // ebx
  unsigned int v85; // eax
  __int64 v86; // r13
  __int64 v87; // r12
  struct _MDL *Mdl; // rax
  PVOID *v89; // rax
  ULONG *v90; // r13
  struct _MDL *v91; // rax
  __int64 *v92; // rdx
  __int64 v93; // rbx
  __int64 *v94; // rsi
  struct _CC_FILE_SIZES *NextChildScb; // rax
  char *v96; // r13
  int v97; // ecx
  _QWORD *v98; // rbx
  LONGLONG v99; // r8
  __int64 v100; // rax
  unsigned int m; // esi
  PVOID v102; // rcx
  struct _MDL *v103; // rbx
  PVOID v104; // rsi
  char *v105; // rbx
  __int64 v106; // rbx
  unsigned int v107; // ecx
  PVOID v108; // rax
  __int64 v109; // rcx
  __int64 v110; // r9
  ULONGLONG v111; // rax
  __int64 v112; // rdx
  __int64 v113; // rbx
  __int64 *v114; // rbx
  __int64 v115; // rax
  __int64 v116; // rbx
  __int64 *v117; // rbx
  char *v118; // rsi
  __int64 v119; // rdx
  __int64 v120; // r8
  __int64 v121; // rcx
  unsigned __int64 v122; // rbx
  __int64 v123; // r11
  signed __int64 v124; // r8
  __int64 v125; // rdx
  signed __int64 v126; // rax
  __int64 v127; // rdx
  ULONG v128; // ecx
  __int64 v129; // r13
  int v130; // r9d
  unsigned int v131; // eax
  int v132; // ecx
  char v133; // cl
  char v134; // al
  char v135; // bl
  __int64 v136; // r8
  __int64 v137; // r8
  volatile signed __int32 *v138; // rbx
  __int64 v139; // r8
  __int64 v140; // r9
  char *v141; // r12
  __int64 v142; // r9
  int v143; // edx
  bool v144; // bl
  int v145; // eax
  unsigned int v146; // eax
  unsigned int v147; // eax
  unsigned int v148; // ecx
  unsigned int v149; // edx
  unsigned int v150; // ecx
  int v151; // edx
  void *v152; // rcx
  char v153; // cl
  __int64 v154; // rax
  char v155; // dl
  char v156; // cl
  int v157; // ecx
  unsigned __int8 v158; // cf
  char v159; // al
  unsigned int v160; // eax
  unsigned int v161; // eax
  unsigned int v162; // ecx
  int v163; // eax
  __int64 v164; // rax
  unsigned int v165; // r13d
  __int64 v166; // r8
  ULONG *v167; // r13
  __int64 v168; // r9
  __int64 v169; // r8
  __int64 v170; // rcx
  int v171; // ebx
  __int64 v172; // r10
  bool v173; // zf
  signed __int64 v174; // r9
  ULONG v175; // ecx
  __int64 v176; // r8
  __int64 v177; // r10
  __int64 v178; // r9
  bool v179; // zf
  signed __int64 v180; // r8
  unsigned __int64 v181; // rax
  struct _CC_FILE_SIZES *v182; // rbx
  _FILE_OBJECT *QuadPart; // rcx
  __int64 v184; // rax
  int v185; // r9d
  __int64 v186; // rax
  __int64 v187; // rdx
  __int64 v188; // rcx
  int v189; // r10d
  __int64 v190; // r9
  int v191; // ebx
  __int64 v192; // r11
  bool v193; // zf
  signed __int64 v194; // r10
  __int64 v195; // rdx
  __int64 v196; // rcx
  __int64 v197; // r9
  int v198; // r10d
  __int64 v199; // r11
  signed __int64 v200; // rax
  __int64 v201; // r10
  int v202; // r9d
  __int64 v203; // rcx
  int v204; // r11d
  signed __int64 v205; // r10
  bool v206; // zf
  signed __int64 v207; // r9
  __int64 v208; // rdx
  __int64 v209; // rdx
  unsigned int i; // ebx
  PVOID v211; // rcx
  PMDL v212; // r13
  __int64 v213; // rax
  __int64 v214; // rax
  __int64 v215; // rax
  __int64 v216; // rax
  __int64 v217; // rax
  __int64 v218; // rax
  char v219; // r13
  __int64 v220; // rax
  __int64 v221; // rax
  __int64 v222; // rax
  __int64 v223; // rax
  __int64 v224; // rax
  __int64 v225; // rax
  __int64 v226; // rax
  int v227; // r13d
  int v228; // ecx
  char v229; // bl
  __int64 v230; // r9
  int v231; // ebx
  _OWORD *ActivityIdThread; // rax
  _QWORD *v234; // rcx
  char *v235; // rbx
  __int64 v236; // rax
  unsigned __int16 v237; // cx
  ULONGLONG v238; // rsi
  unsigned __int16 v239; // r12
  __int64 v240; // r9
  __int64 v241; // r8
  char v242; // r8
  unsigned int v243; // edx
  _QWORD *v244; // rax
  _QWORD *v245; // rdx
  int v246; // edx
  unsigned __int16 v247; // cx
  unsigned __int16 v248; // dx
  __int64 v249; // r8
  unsigned int v250; // r13d
  ULONGLONG v251; // rbx
  PIRP Irp; // [rsp+98h] [rbp-448h]
  int Context; // [rsp+A0h] [rbp-440h]
  _WORD v254[2]; // [rsp+D8h] [rbp-408h] BYREF
  char v255; // [rsp+DCh] [rbp-404h]
  char v256; // [rsp+DDh] [rbp-403h]
  __int64 v257; // [rsp+E0h] [rbp-400h]
  PVOID v258; // [rsp+E8h] [rbp-3F8h]
  char v259; // [rsp+F0h] [rbp-3F0h]
  _BYTE v260[3]; // [rsp+F1h] [rbp-3EFh] BYREF
  unsigned int v261; // [rsp+F4h] [rbp-3ECh]
  unsigned __int16 v262; // [rsp+F8h] [rbp-3E8h]
  char v263; // [rsp+FCh] [rbp-3E4h] BYREF
  char v264; // [rsp+FDh] [rbp-3E3h]
  char v265; // [rsp+FEh] [rbp-3E2h]
  char v266; // [rsp+FFh] [rbp-3E1h]
  char v267; // [rsp+100h] [rbp-3E0h] BYREF
  _BYTE v268[2]; // [rsp+101h] [rbp-3DFh] BYREF
  char v269; // [rsp+103h] [rbp-3DDh]
  char v270; // [rsp+104h] [rbp-3DCh]
  char v271; // [rsp+105h] [rbp-3DBh] BYREF
  char v272; // [rsp+106h] [rbp-3DAh]
  char v273; // [rsp+107h] [rbp-3D9h] BYREF
  unsigned int v274; // [rsp+108h] [rbp-3D8h]
  __int64 v275; // [rsp+110h] [rbp-3D0h]
  char updated; // [rsp+118h] [rbp-3C8h]
  char v277; // [rsp+119h] [rbp-3C7h]
  char v278; // [rsp+11Ah] [rbp-3C6h]
  char v279; // [rsp+11Bh] [rbp-3C5h]
  char restarted; // [rsp+11Ch] [rbp-3C4h]
  __int64 v281; // [rsp+120h] [rbp-3C0h]
  char v282; // [rsp+128h] [rbp-3B8h]
  char v283; // [rsp+129h] [rbp-3B7h]
  unsigned __int64 v284; // [rsp+130h] [rbp-3B0h]
  char *v285; // [rsp+138h] [rbp-3A8h]
  ULONG *v286; // [rsp+140h] [rbp-3A0h]
  PVOID VirtualAddress[2]; // [rsp+148h] [rbp-398h] BYREF
  int v288[2]; // [rsp+158h] [rbp-388h] BYREF
  ULONG ReturnLength; // [rsp+160h] [rbp-380h] BYREF
  unsigned int v290; // [rsp+168h] [rbp-378h] BYREF
  __int16 v291; // [rsp+16Ch] [rbp-374h]
  __int16 v292; // [rsp+16Eh] [rbp-372h]
  PVOID Src; // [rsp+170h] [rbp-370h] BYREF
  __int16 v294; // [rsp+178h] [rbp-368h]
  char v295; // [rsp+17Dh] [rbp-363h]
  int v296; // [rsp+180h] [rbp-360h]
  int v297; // [rsp+184h] [rbp-35Ch]
  PVOID v298; // [rsp+190h] [rbp-350h]
  __int64 *v299; // [rsp+198h] [rbp-348h]
  PDEVICE_OBJECT v300; // [rsp+1A0h] [rbp-340h] BYREF
  PVOID v301[2]; // [rsp+1A8h] [rbp-338h] BYREF
  int v302; // [rsp+1B8h] [rbp-328h] BYREF
  int v303; // [rsp+1BCh] [rbp-324h] BYREF
  LARGE_INTEGER v304; // [rsp+1C0h] [rbp-320h] BYREF
  __int64 v305; // [rsp+1C8h] [rbp-318h] BYREF
  __int64 v306; // [rsp+1D0h] [rbp-310h] BYREF
  int v307; // [rsp+1D8h] [rbp-308h]
  __int64 v308; // [rsp+1E0h] [rbp-300h]
  unsigned __int64 v309; // [rsp+1E8h] [rbp-2F8h]
  PVOID v310; // [rsp+1F0h] [rbp-2F0h]
  __int64 v311; // [rsp+1F8h] [rbp-2E8h]
  __int64 v312; // [rsp+200h] [rbp-2E0h]
  unsigned int v313; // [rsp+208h] [rbp-2D8h]
  int BootSector; // [rsp+20Ch] [rbp-2D4h]
  int v315; // [rsp+210h] [rbp-2D0h]
  PVOID v316; // [rsp+218h] [rbp-2C8h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+220h] [rbp-2C0h]
  char **v318; // [rsp+228h] [rbp-2B8h]
  char *v319; // [rsp+230h] [rbp-2B0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+238h] [rbp-2A8h] BYREF
  unsigned __int16 v321; // [rsp+248h] [rbp-298h]
  unsigned __int8 v322; // [rsp+24Ah] [rbp-296h]
  __int16 v323; // [rsp+24Ch] [rbp-294h]
  char v324; // [rsp+24Eh] [rbp-292h]
  __int16 v325; // [rsp+250h] [rbp-290h]
  __int16 v326; // [rsp+252h] [rbp-28Eh]
  char v327; // [rsp+254h] [rbp-28Ch]
  __int16 v328; // [rsp+256h] [rbp-28Ah]
  __int16 v329; // [rsp+258h] [rbp-288h]
  __int16 v330; // [rsp+25Ah] [rbp-286h]
  int v331; // [rsp+25Ch] [rbp-284h]
  int v332; // [rsp+260h] [rbp-280h]
  __int64 v333; // [rsp+268h] [rbp-278h]
  __int64 v334; // [rsp+270h] [rbp-270h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+278h] [rbp-268h] BYREF
  __int64 v336; // [rsp+280h] [rbp-260h] BYREF
  signed __int64 v337; // [rsp+288h] [rbp-258h]
  PDEVICE_OBJECT TargetDevice; // [rsp+290h] [rbp-250h]
  ULONGLONG v339; // [rsp+298h] [rbp-248h]
  _WORD v340[2]; // [rsp+2A0h] [rbp-240h] BYREF
  int v341; // [rsp+2A4h] [rbp-23Ch]
  __int64 v342; // [rsp+2A8h] [rbp-238h]
  PVOID P[2]; // [rsp+2B0h] [rbp-230h] BYREF
  struct _CC_FILE_SIZES *v344; // [rsp+2C8h] [rbp-218h]
  __int64 v345; // [rsp+2D0h] [rbp-210h] BYREF
  _QWORD *v346; // [rsp+2D8h] [rbp-208h]
  _QWORD *v347; // [rsp+2E0h] [rbp-200h]
  char *v348; // [rsp+2F8h] [rbp-1E8h]
  __int64 v349[21]; // [rsp+308h] [rbp-1D8h] BYREF
  _BYTE v350[24]; // [rsp+3B0h] [rbp-130h] BYREF
  PVOID Bcb[2]; // [rsp+3C8h] [rbp-118h] BYREF
  __int128 v352; // [rsp+3D8h] [rbp-108h]
  __int128 v353; // [rsp+3E8h] [rbp-F8h]
  __int128 v354; // [rsp+3F8h] [rbp-E8h]
  PMDL MemoryDescriptorList[2]; // [rsp+408h] [rbp-D8h]
  __int128 v356; // [rsp+418h] [rbp-C8h]
  __int128 v357; // [rsp+428h] [rbp-B8h]
  __int128 v358; // [rsp+438h] [rbp-A8h]
  _QWORD v359[6]; // [rsp+448h] [rbp-98h] BYREF
  ULONGLONG v360; // [rsp+478h] [rbp-68h]
  ULONGLONG v361; // [rsp+480h] [rbp-60h]

  v284 = (unsigned __int64)a2;
  v312 = a1;
  v309 = a1;
  v281 = a1;
  VirtualAddress[1] = a2;
  v347 = a2;
  v318 = a3;
  v346 = a4;
  v261 = 0;
  v296 = 0;
  v297 = 0;
  v263 = 0;
  v300 = 0LL;
  v258 = 0LL;
  v316 = 0LL;
  v298 = 0LL;
  v310 = 0LL;
  ReturnLength = 0;
  *(_OWORD *)Bcb = 0LL;
  v352 = 0LL;
  v353 = 0LL;
  v354 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v356 = 0LL;
  v357 = 0LL;
  v358 = 0LL;
  IoStatus = 0LL;
  restarted = 0;
  v273 = 0;
  v256 = 0;
  v264 = 0;
  v277 = 0;
  v255 = 1;
  v266 = 0;
  v259 = 0;
  v268[0] = 0;
  updated = 0;
  v270 = 0;
  v254[0] = 0;
  v304.QuadPart = 0LL;
  memset(v349, 0, 0x58uLL);
  memset(v350, 0, sizeof(v350));
  *(_OWORD *)v301 = 0LL;
  v260[0] = 0;
  v265 = 0;
  v336 = 0LL;
  v272 = 0;
  v257 = 4588646LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v8 = MEMORY[0xFFFFF78000000014];
  v299 = (__int64 *)MEMORY[0xFFFFF78000000014];
  v359[0] = UnbiasedInterruptTime;
  v262 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v350[8]);
    v11 = &v350[8];
    if ( ActivityIdIrp < 0 )
      v11 = 0LL;
    *(_QWORD *)v350 = v11;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v7, v6);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v350[8] = *ActivityIdThread;
      *(_QWORD *)v350 = &v350[8];
    }
  }
  if ( NtfsDisable )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588683LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741489, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v249 = 4588684LL;
    goto LABEL_712;
  }
  v12 = a2[23];
  v333 = v12;
  TargetDevice = *(PDEVICE_OBJECT *)(v12 + 16);
  v13 = *(_QWORD *)(v12 + 8);
  v311 = v13;
  v14 = *(_QWORD *)(v13 + 16);
  if ( (*(_DWORD *)(v14 + 52) & 4) != 0 )
  {
    a2[7] = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588704LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741489, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v249 = 4588705LL;
    goto LABEL_712;
  }
  *(_DWORD *)(v14 + 48) &= ~2u;
  if ( NtfsDisableDevice != *(_QWORD *)(v12 + 16) )
  {
    if ( (dword_1C0094D50 & 0x1000) != 0 )
    {
      v231 = -1073741077;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226219LL, 4588728LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741077, v10, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226219LL, 4588729LL);
      return (unsigned int)v231;
    }
    v15 = 0LL;
    v258 = 0LL;
    VirtualAddress[0] = 0LL;
    Src = 0LL;
    v261 = NtfsInitializeDevice(a1, v13, (__int64)TargetDevice, &v273, &v300);
    if ( (v261 & 0x80000000) != 0 )
    {
LABEL_544:
      if ( v256 )
      {
        ExReleaseResourceLite((PERESOURCE)(v15 + 6848));
        v256 = 0;
      }
      if ( v316 )
        CcUnpinData(v316);
      if ( v310 )
        ExFreePoolWithTag(v310, 0);
      if ( v298 )
        ExFreePoolWithTag(v298, 0);
      if ( v266 )
      {
        LOBYTE(v16) = v255;
        NtfsCloseAttributesFromRestart(a1, v15, v16);
      }
      for ( i = 0; ; ++i )
      {
        v274 = i;
        if ( i >= 8 )
          break;
        v211 = Bcb[i];
        if ( v211 )
        {
          CcUnpinData(v211);
          Bcb[i] = 0LL;
        }
        v212 = MemoryDescriptorList[i];
        if ( v212 )
        {
          if ( (v212->MdlFlags & 2) != 0 )
            MmUnlockPages(MemoryDescriptorList[i]);
          IoFreeMdl(v212);
          MemoryDescriptorList[i] = 0LL;
        }
      }
      if ( v300 )
      {
        v15 = (char *)v300 + 336;
        v258 = (char *)v300 + 336;
        v213 = *((_QWORD *)v300 + 48);
        if ( v213 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v213 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL), 0);
        v214 = *((_QWORD *)v15 + 7);
        if ( v214 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v214 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 7) + 168LL), 0);
        v215 = *((_QWORD *)v15 + 8);
        if ( v215 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v215 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 8) + 168LL), 0);
        v216 = *((_QWORD *)v15 + 24);
        if ( v216 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v216 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 24) + 168LL), 0);
        v217 = *((_QWORD *)v15 + 10);
        if ( v217 )
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v217 + 168) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 10) + 168LL), 0);
          NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v15 + 10), 1, 0);
          if ( !v270 )
            *((_QWORD *)v15 + 10) = 0LL;
        }
        v218 = *((_QWORD *)v15 + 16);
        v219 = v255;
        if ( v218 )
        {
          if ( !v255 )
          {
            v271 = 0;
            NtfsDecrementCloseCounts(a1, *((_QWORD *)v15 + 16), 0LL, 1, 0, 0, &v271);
            v218 = *((_QWORD *)v15 + 16);
          }
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v218 + 168) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 16) + 168LL), 0);
          NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v15 + 16), 1, 0);
          if ( !v219 )
            *((_QWORD *)v15 + 16) = 0LL;
        }
        v220 = *((_QWORD *)v15 + 4);
        if ( v220 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v220 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 4) + 168LL), 0);
        v221 = *((_QWORD *)v15 + 9);
        if ( v221 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v221 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 9) + 168LL), 0);
        v222 = *((_QWORD *)v15 + 11);
        if ( v222 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v222 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 11) + 168LL), 0);
        v223 = *((_QWORD *)v15 + 26);
        if ( v223 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v223 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 26) + 168LL), 0);
        v224 = *((_QWORD *)v15 + 13);
        if ( v224 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v224 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 13) + 168LL), 0);
        v225 = *((_QWORD *)v15 + 5);
        if ( v225 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v225 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 5) + 168LL), 0);
        v226 = *((_QWORD *)v15 + 12);
        if ( v226 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v226 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 12) + 168LL), 0);
        if ( v219 )
        {
          v306 = 0LL;
          *(_DWORD *)(a1 + 24) = 0;
          do
          {
            v263 = 0;
            NtfsReleaseAllResources(a1);
            if ( (*(_DWORD *)(a1 + 368) & 1) != 0 || (*(_DWORD *)(a1 + 16) & 0x3000) != 0 )
              NtfsProcessAttachedCorruptions(a1, &v263);
          }
          while ( v263 );
          NtfsFillVcbVolumeGuid(a1);
          NtfsFillVcbVolumeName(a1, (__int64)v15, 0);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          {
            v227 = v261;
            if ( v261 != -1073741489 )
            {
              NtfsRepairGetVolumeId(a1, (__int64)v15, 1, (__int64)v301, v260);
              if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
                McTemplateK0djhzr2_EtwWriteTransfer(
                  (__int64)&NtfsGeneralEventProvider_Context,
                  (__int64)&MOUNT_FAILED,
                  *(const GUID **)v350,
                  v227,
                  (__int64)(v15 + 7832),
                  LOWORD(v301[0]) >> 1,
                  (__int64)v301[1]);
              if ( v260[0] )
              {
                ExFreePoolWithTag(v301[1], 0);
                v260[0] = 0;
              }
            }
          }
          if ( v272 )
          {
            v250 = v261;
            if ( v261 != -1073741608 && v261 != -1073741432 )
            {
              v251 = KeQueryUnbiasedInterruptTime();
              v339 = v251;
              if ( NtfsTelemetryGuard(0x200u) )
                NtfsTelemetryFailedMount((unsigned int)v350, (_DWORD)v15, v250, v257, v251 - UnbiasedInterruptTime);
            }
          }
          NtfsPerformDismountOnVcb(a1, (__int64)v15, 1, 1, &v306);
          if ( (*(_DWORD *)(a1 + 12) & 0x8000) != 0
            || (v228 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), v228 == -1073741432)
            || v228 == -1073741608 )
          {
            if ( v306 )
              *(_QWORD *)(v333 + 8) = v306;
          }
          NtfsSetIrpContextVcb(a1, 0LL);
        }
      }
      v229 = v255;
      if ( !v255 && v318 )
      {
        _InterlockedAdd((volatile signed __int32 *)v15 + 65, 1u);
        _InterlockedAdd((volatile signed __int32 *)v258 + 67, 1u);
        v234 = v258;
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v258 + 787) + 64LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v234[787] + 48LL), 1u);
        v15 = (char *)v258;
        v229 = v255;
      }
      if ( v273 )
      {
        NtfsReleaseVcbCheckDelete(a1, (__int64)v15);
        if ( v229 )
          v15 = 0LL;
        v258 = v15;
      }
      v359[v262++] = KeQueryUnbiasedInterruptTime();
      NtfsForEachVcb(
        a1,
        (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbForDeletion,
        0LL,
        (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckVcbForDeletion,
        0LL,
        0,
        0);
      if ( v229 )
        goto LABEL_593;
      v235 = (char *)v258;
      *((_QWORD *)v258 + 834) = MEMORY[0xFFFFF78000000014];
      IoRegisterPlugPlayNotification(
        EventCategoryTargetDeviceChange,
        0,
        *(PVOID *)(*((_QWORD *)v235 + 6) + 264LL),
        DriverObject,
        (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)NtfsPnpCallbackRoutine,
        v235,
        (PVOID *)v235 + 1004);
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        v247 = *(_WORD *)(*((_QWORD *)v235 + 31) + 6LL);
        if ( v247 > 0x40u || (v247 & 1) != 0 )
          v247 = 0;
        v340[0] = v247;
        v248 = *(_WORD *)(*((_QWORD *)v235 + 31) + 6LL);
        if ( v248 > 0x40u || (v248 & 1) != 0 )
          v248 = 0;
        v340[1] = v248;
        v341 = 0;
        v342 = 0LL;
        if ( v247 )
          v342 = *((_QWORD *)v235 + 31) + 32LL;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qqZZ(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_2b395da4b76f36d5c7485e018275e537_Traceguids,
            a1,
            v235,
            v340,
            v235 + 7896);
        }
      }
      if ( (dword_1C0094D50 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        NtfsFillVcbVolumeGuid(a1);
        NtfsRepairGetVolumeId(a1, (__int64)v235, 0, (__int64)v301, v260);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
        {
          v236 = *((_QWORD *)v235 + 31);
          v237 = *(_WORD *)(v236 + 6);
          if ( v237 > 0x40u || (v237 & 1) != 0 )
            v237 = 0;
          McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer(
            (__int64)&NtfsGeneralEventProvider_Context,
            &NTFS_ETW_EVENT_VOLUME_MOUNT,
            *(const GUID **)v350,
            0LL,
            *((_WORD *)v235 + 3948) >> 1,
            *((_QWORD *)v235 + 988),
            (__int64)(v235 + 7832),
            LOWORD(v301[0]) >> 1,
            (__int64)v301[1],
            v237 >> 1,
            v236 + 32);
        }
        if ( v260[0] )
        {
          ExFreePoolWithTag(v301[1], 0);
          v260[0] = 0;
        }
      }
      v238 = KeQueryUnbiasedInterruptTime();
      v339 = v238;
      v239 = v262;
      v359[v262] = v238;
      NtfsTelemetryFillVcbVolumeState(v235);
      if ( NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryMount(
          a1,
          (__int128 **)v350,
          (__int64)v235,
          v261,
          (void *)(v238 - UnbiasedInterruptTime),
          v239 + 1,
          (__int64)v359);
      NtfsPurgeFileRecordCache(a1);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v235 + 6848), 1u);
      v256 = 1;
      ExAcquireResourceExclusiveLite(&Resource, 1u);
      v264 = 1;
      NtfsSetIrpContextVcb(a1, (__int64)v235);
      if ( (dword_1C0094D50 & 0x1000) != 0 )
      {
        ExReleaseResourceLite(&Resource);
        v264 = 0;
        ExReleaseResourceLite((PERESOURCE)(v235 + 6848));
        v256 = 0;
        NtfsShutdownVolume(a1, (int)v235);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v235 + 6848), 1u);
        v256 = 1;
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v264 = 1;
      }
      v241 = v254[0];
      LOBYTE(v241) = LOBYTE(v254[0]) >> 7;
      LOBYTE(v240) = 1;
      NtfsSetVcbShortNameCreationFlag(a1, v235, v241, v240);
      NtfsSetVcbCorruptionHandlingFlags(v235);
      v242 = 0;
      v269 = 0;
      v243 = dword_1C0095154;
      if ( dword_1C0095154 >= 0 && (dword_1C0095154 & 0x40000000) == 0 )
      {
        v243 = dword_1C0095154 | 0x80000000;
        dword_1C0095154 = v243;
        v242 = 1;
        v269 = 1;
        if ( (v243 & 1) != 0 )
        {
          v243 |= 2u;
          dword_1C0095154 = v243;
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v235 + 31) + 16LL) + 48LL) & 0x100) != 0 && (v243 & 2) != 0 )
      {
        if ( byte_1C009587A == 1
          && (!qword_1C0095158
           || *((_QWORD *)v235 + 37) <= (qword_1C0095158 + *((unsigned int *)v235 + 120)) >> v235[488]) )
        {
          if ( (v243 & 1) != 0 )
          {
            v246 = v243 & 0xFFFFFFFE;
LABEL_696:
            v269 = 1;
            v242 = 1;
            dword_1C0095154 = v246;
          }
        }
        else if ( (v243 & 1) == 0 )
        {
          v246 = v243 | 1;
          goto LABEL_696;
        }
      }
      if ( v242 )
        NtfsUpdateDisableLastAccessValue();
      NtfsUpdateProjectedCorruptionState(a1, v235);
      if ( (*((_DWORD *)v235 + 1) & 0x8000823) == 1
        && (*((_DWORD *)v235 + 1) & 0x12000004) == 0x10000000
        && !*((_DWORD *)v235 + 1741) )
      {
        NtfsSendVolumeCorruptionActionEvent(a1, v235);
      }
      v244 = v235 + 8;
      v245 = (_QWORD *)qword_1C00949E0;
      if ( *(__int64 **)qword_1C00949E0 != &qword_1C00949D8 )
        __fastfail(3u);
      *v244 = &qword_1C00949D8;
      *((_QWORD *)v235 + 2) = v245;
      *v245 = v244;
      qword_1C00949E0 = (__int64)(v235 + 8);
      ExReleaseResourceLite(&Resource);
      v264 = 0;
      if ( (*((_DWORD *)v235 + 1740) & 8) != 0 )
        NtfsTriggerSpotVerify(a1, v235);
      ExReleaseResourceLite((PERESOURCE)(v235 + 6848));
      v256 = 0;
      if ( v318 )
        *v318 = v235;
      if ( v311 )
        EfsNotifyVolumeMount(*(PVOID *)(v311 + 16));
      KeClearEvent((PRKEVENT)(*(_QWORD *)(*((_QWORD *)v235 + 787) + 24LL) + 1280LL));
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v235 + 787) + 136LL), 0x4000u);
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v235 + 787) + 24LL) + 912LL), 1u);
LABEL_593:
      v231 = v261;
      if ( NtfsStatusDebugFlags
        && v261
        && v261 < 0xFFFFFFED
        && v261 != 259
        && v261 - 298 > 1
        && v261 != 294
        && v261 + 2147483643 > 1
        && v261 != -1073741802
        && v261 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v261, 4592823LL);
      }
      LOBYTE(v230) = v347 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, v284, v231, v230, v231 >= 0);
      if ( v231 >= 0 )
        ObfDereferenceObject(*((PVOID *)v258 + 28));
      return (unsigned int)v231;
    }
    v15 = *(char **)(a1 + 96);
    v258 = v15;
    v285 = v15;
    *((_DWORD *)v15 + 2163) = HIDWORD(v299);
    *((_DWORD *)v15 + 2162) = v8;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *((unsigned int *)v15 + 91), 0x6F4D744Eu);
    v298 = PoolWithTag;
    BootSector = NtfsReadBootSector(a1, v284, (__int64)v15, PoolWithTag, 3);
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_12:
        v261 = -1073741489;
LABEL_13:
        v15 = (char *)v258;
        goto LABEL_544;
      }
      v18 = 4588775LL;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v18);
      goto LABEL_12;
    }
    v257 = 0x1B3004604F6LL;
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, (__int64)v15, 0);
    NtfsTelemetryFillVcbMountGuid((__int64)v15);
    v272 = 1;
    v19 = v298;
    v321 = *(_WORD *)((char *)v298 + 11);
    v20 = v321;
    v322 = *((_BYTE *)v298 + 13);
    v21 = v322;
    v323 = *((_WORD *)v298 + 7);
    v324 = *((_BYTE *)v298 + 16);
    v325 = *(_WORD *)((char *)v298 + 17);
    v326 = *(_WORD *)((char *)v298 + 19);
    v327 = *((_BYTE *)v298 + 21);
    v328 = *((_WORD *)v298 + 11);
    v329 = *((_WORD *)v298 + 12);
    v330 = *((_WORD *)v298 + 13);
    v331 = *((_DWORD *)v298 + 7);
    v332 = *((_DWORD *)v298 + 8);
    *((_DWORD *)v15 + 91) = v321;
    v22 = v20 * NtfsGetTrueSectorsPerCluster(v21);
    *((_DWORD *)v15 + 89) = v22;
    if ( (unsigned int)(v22 - 512) > 0x1FFE00 || ((v22 - 1) & v22) != 0 )
    {
      v257 = 0x1B40046053FLL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v18 = 4588864LL;
      goto LABEL_16;
    }
    NtfsComputeTrimLimitsForVolume(v15);
    *((_QWORD *)v15 + 53) = v19[5];
    *((_QWORD *)v15 + 51) = v19[6];
    *((_QWORD *)v15 + 52) = v19[7];
    v257 = 0x1B50046055BLL;
    if ( (*((_DWORD *)v15 + 1) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(a1, BootSector);
    if ( (dword_1C0094D50 & 0x20) != 0 )
      *((_DWORD *)v15 + 1667) |= 1u;
    if ( (dword_1C0094D50 & 0x800) != 0 )
      *((_DWORD *)v15 + 1667) |= 2u;
    v23 = *((_DWORD *)v15 + 89) - 1;
    *((_DWORD *)v15 + 120) = v23;
    *((_DWORD *)v15 + 121) = ~v23;
    *((_DWORD *)v15 + 122) = 0;
    v24 = *((_DWORD *)v15 + 89);
    v25 = 0;
    while ( 1 )
    {
      v274 = v24;
      if ( v24 <= 1 )
        break;
      *((_DWORD *)v15 + 122) = ++v25;
      v24 >>= 1;
    }
    *((_DWORD *)v15 + 101) = 4096 >> v25;
    if ( !(4096 >> v25) )
      *((_DWORD *)v15 + 101) = 1;
    v26 = (unsigned int)(*((_DWORD *)v15 + 80) + *((_DWORD *)v15 + 120)) >> *((_DWORD *)v15 + 122);
    *((_DWORD *)v15 + 80) = v26;
    if ( !v26 )
      *((_DWORD *)v15 + 80) = 1;
    *((_DWORD *)v15 + 2050) = (__int64)(*((unsigned int *)v15 + 120) + *((_QWORD *)v15 + 1024)) >> v15[488];
    *((_QWORD *)v15 + 70) = (__int64)(*((unsigned int *)v15 + 120) + *((_QWORD *)v15 + 69)) >> v15[488];
    v16 = (__int64)v298;
    v27 = *((char *)v298 + 64);
    if ( *((char *)v298 + 64) >= 0 )
    {
      *((_DWORD *)v15 + 90) = v27 << *((_DWORD *)v15 + 122);
      v160 = *(char *)(v16 + 64);
    }
    else
    {
      v16 = (unsigned int)(1 << -(char)v27);
      *((_DWORD *)v15 + 90) = v16;
      v28 = *((_DWORD *)v15 + 89);
      if ( (unsigned int)v16 < v28 )
      {
        *((_DWORD *)v15 + 99) = v28 / (unsigned int)v16;
        goto LABEL_35;
      }
      v160 = (unsigned int)v16 / v28;
    }
    *((_DWORD *)v15 + 98) = v160;
LABEL_35:
    if ( *((_DWORD *)v15 + 90) > 0x40000u )
    {
      v257 = 0x227004605D9LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4589018LL);
      v261 = -1073741774;
      goto LABEL_13;
    }
    *((_DWORD *)v15 + 123) = 0;
    v29 = *((_DWORD *)v15 + 90);
    v30 = 0;
    while ( 1 )
    {
      v274 = v29;
      if ( v29 <= 1 )
        break;
      *((_DWORD *)v15 + 123) = ++v30;
      v29 >>= 1;
    }
    v31 = v15 + 488;
    *((_DWORD *)v15 + 124) = v30 - *((_DWORD *)v15 + 122);
    if ( !*((_DWORD *)v15 + 98) )
      *((_DWORD *)v15 + 124) = *v31 - *((_DWORD *)v15 + 123);
    *((_DWORD *)v15 + 100) = 0x100000000LL >> *(_BYTE *)v31;
    v32 = *((char *)v298 + 68);
    if ( *((char *)v298 + 68) < 0 )
    {
      v161 = 1 << -(char)v32;
      *((_DWORD *)v15 + 88) = v161;
      v162 = *((_DWORD *)v15 + 89);
      if ( v161 >= v162 )
        v163 = v161 / v162;
      else
        v163 = v161 >> 9;
      *((_DWORD *)v15 + 87) = v163;
    }
    else
    {
      *((_DWORD *)v15 + 87) = *((char *)v298 + 68);
      *((_DWORD *)v15 + 88) = v32 << *v31;
    }
    v33 = (__int64)(*((_QWORD *)v15 + 53) * *((unsigned int *)v15 + 91)) >> *(_BYTE *)v31;
    v319 = v15 + 296;
    *((_QWORD *)v15 + 37) = v33;
    *((_QWORD *)v15 + 42) = v33;
    *((_WORD *)v15 + 388) = -1;
    v34 = (int *)(v15 + 356);
    v308 = (__int64)(v15 + 356);
    if ( *((_DWORD *)v15 + 89) > 0x1000u )
      *((_WORD *)v15 + 388) = -256;
    v286 = (ULONG *)(v15 + 360);
    *((_DWORD *)v15 + 86) = (unsigned int)(5 * *((_DWORD *)v15 + 90)) >> 4;
    v35 = v298;
    *((_QWORD *)v15 + 55) = *((_QWORD *)v298 + 9);
    v36 = v311;
    *(_DWORD *)(v311 + 24) = v35[18];
    v37 = *v34;
    if ( (unsigned int)*v34 < 0x10000 )
      v37 = 0x10000;
    *((_DWORD *)v15 + 1204) = v37;
    v299 = (__int64 *)(v15 + 480);
    *((_DWORD *)v15 + 1205) = (unsigned int)(v37 + *((_DWORD *)v15 + 120)) >> *v31;
    v38 = ((unsigned __int64)(unsigned int)*v34 << 32) - *((unsigned int *)v15 + 1204);
    *((_QWORD *)v15 + 978) = v38;
    *((_QWORD *)v15 + 603) = v38 >> *(_BYTE *)v31;
    if ( (*(_DWORD *)(*(_QWORD *)(v36 + 16) + 48LL) & 0x100) != 0 )
    {
      ++*((_DWORD *)v15 + 69);
      dword_1C0094D50 |= 0x100000u;
    }
    if ( (dword_1C0094D50 & 0x8000) == 0 && (*((_DWORD *)v15 + 6) & 0x40000) == 0 )
      *((_DWORD *)v15 + 1393) |= 1u;
    if ( byte_1C0095163 )
    {
      if ( (*((_DWORD *)v15 + 6) & 0x8000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)v15 + 6, 0x8000000u);
      v15 = (char *)v258;
    }
    NtfsInitializeMftViewCounts(v15);
    v257 = 0x1B60046068CLL;
    v261 = ObQueryNameString(*(PVOID *)(v36 + 16), 0LL, 0, &ReturnLength);
    if ( v261 == -1073741820 )
    {
      v310 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ReturnLength, 0x6F4D744Eu);
      v261 = ObQueryNameString(*(PVOID *)(v36 + 16), (POBJECT_NAME_INFORMATION)v310, ReturnLength, &ReturnLength);
    }
    if ( (v261 & 0x80000000) != 0 )
    {
      v164 = 0x1B7004606ADLL;
LABEL_301:
      v257 = v164;
      goto LABEL_544;
    }
    v257 = 0x1B8004606B1LL;
    v39 = (const void **)v310;
    v40 = *(_WORD *)v310;
    *((_WORD *)v15 + 3948) = *(_WORD *)v310;
    *((_WORD *)v15 + 3949) = v40;
    v41 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)v39, 0x6F4D744Eu);
    *((_QWORD *)v15 + 988) = v41;
    memmove(v41, v39[1], *(unsigned __int16 *)v39);
    v359[v262] = KeQueryUnbiasedInterruptTime();
    v262 = 2;
    v42 = 4 * *v286;
    LODWORD(v275) = (v42 + *(_DWORD *)v299) >> *v31;
    v313 = v275;
    v43 = (_DWORD *)v308;
    v44 = *(_DWORD *)v308;
    v45 = *((_QWORD *)v15 + 51);
    v46 = *((_QWORD *)v15 + 52);
    v47 = v45 - v46;
    if ( v45 <= v46 )
      v47 = *((_QWORD *)v15 + 52) - v45;
    v16 = v47 << *(_BYTE *)v31;
    v48 = v44;
    if ( v42 >= v44 )
      v48 = v42;
    v308 = v48;
    if ( v16 < v48 )
    {
      v257 = 0x1B9004606F3LL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v18 = 4589300LL;
      goto LABEL_16;
    }
    if ( v44 > dword_1C0095018 )
    {
      v261 = NtfsReallocateReservedCompressionBuffers(a1, (__int64)v15);
      if ( (v261 & 0x80000000) != 0 )
      {
        v257 = 0x22300460703LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_13;
        v165 = v261;
        if ( v261 >= 0xFFFFFFED || v261 == -1073741802 || v261 + 2147483643 <= 1 || v261 == -1073741608 )
          goto LABEL_13;
        v166 = 4589316LL;
LABEL_311:
        NtfsStatusTraceAndDebugInternal(0LL, v165, v166);
        goto LABEL_13;
      }
    }
    v49 = (int *)*((_QWORD *)v15 + 695);
    if ( *v43 > (unsigned int)v49[36] && v49 == &dword_1C0095068 )
    {
      v261 = NtfsReallocateReservedUsaBuffer(a1, (__int64)v15);
      if ( (v261 & 0x80000000) != 0 )
      {
        v257 = 0x20F00460710LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_13;
        v165 = v261;
        if ( v261 >= 0xFFFFFFED || v261 == -1073741802 || v261 + 2147483643 <= 1 || v261 == -1073741608 )
          goto LABEL_13;
        v166 = 4589329LL;
        goto LABEL_311;
      }
    }
    *((_QWORD *)v15 + 589) = L"$STANDARD_INFORMATION";
    *((_DWORD *)v15 + 1180) = 17;
    v257 = 0x1BA0046071DLL;
    NtfsOpenSystemFile(a1, (__int64 *)v15 + 6, (__int64)v15, 0, v48, 128, 1);
    v50 = v285;
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v285 + 6) + 264LL));
    v51 = v275;
    v304.QuadPart = (unsigned int)v275;
    v257 = 0x1BB00460738LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             *((_QWORD *)v15 + 6) + 384LL,
                             0LL,
                             *((_QWORD *)v15 + 51),
                             (unsigned int)v275,
                             0,
                             1) )
    {
      v257 = 0x1BC00460741LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589378LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589378LL);
    }
    v257 = 0x1BD00460749LL;
    NtfsOpenSystemFile(a1, (__int64 *)v15 + 7, (__int64)v15, 1, v308, 128, 1);
    CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v15 + 7) + 264LL), 1u, 1u);
    v257 = 0x1BE00460755LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v15 + 7) + 384LL, 0LL, *((_QWORD *)v15 + 52), v51, 0, 1) )
    {
      v257 = 0x1BF0046075ELL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589407LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589407LL);
    }
    v257 = 0x1C100460787LL;
    v52 = v15 + 192;
    v53 = *(_BYTE *)v31;
    v54 = (unsigned __int64 *)v319;
    NtfsOpenSystemFile(a1, (__int64 *)v15 + 24, (__int64)v15, 3, *(_QWORD *)v319 << v53, 128, 0);
    v257 = 0x1C200460791LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v15 + 24) + 384LL, 0LL, 0LL, *v54, 0, 1) )
    {
      v257 = 0x1C30046079ALL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589467LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589467LL);
    }
    v55 = *(_QWORD *)v52;
    v56 = *(_QWORD *)(*(_QWORD *)v52 + 168LL);
    if ( !*(_QWORD *)(v56 + 312) )
    {
      TxfSetupTxfRmcbForFcb(v56, &RootIndexFileReference, 0);
      v55 = *((_QWORD *)v50 + 24);
    }
    *(_DWORD *)(*(_QWORD *)(v55 + 168) + 4LL) |= 8u;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v52 + 168LL) + 190LL) = 1;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v52 + 168LL) + 188LL) = 1;
    v257 = 0x1C4004607B5LL;
    v57 = 0;
    v274 = 0;
    for ( j = 0; j < 4; j = v57 )
    {
      v279 = 0;
      v303 = 0;
      LOWORD(v288[1]) = 0;
      v288[0] = v57;
      HIWORD(v288[1]) = v57;
      if ( !j )
        HIWORD(v288[1]) = 1;
      v59 = 2 * j;
      NtfsReadMftRecord(a1, (LARGE_INTEGER)v15, v288, 0LL, 0, 2, &Bcb[v59], VirtualAddress);
      NtfsMapStream(a1, *((_QWORD *)v15 + 7), (LARGE_INTEGER)(*v286 * j), *v286, &Bcb[(unsigned int)(v59 + 1)], &Src);
      v60 = NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)v288, 0LL, 0, &v303);
      v279 = v60;
      if ( v60 && !j )
      {
        memset(v349, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL),
                (_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL) + 8LL),
                0x20u,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v349)
          && NtfsLookupInFileRecord(
               a1,
               *(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL),
               (_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL) + 8LL),
               0x30u,
               0LL,
               0LL,
               0,
               0LL,
               0,
               (__int64)v349) )
        {
          v68 = *(unsigned __int16 *)(v349[0] + 20);
          if ( *(_BYTE *)(v68 + v349[0] + 64) != 3 )
            goto LABEL_101;
          v69 = *(_DWORD *)(v68 + v349[0] + 66) - 5046308;
          if ( *(_DWORD *)(v68 + v349[0] + 66) == 5046308 )
            v69 = *(unsigned __int16 *)(v68 + v349[0] + 70) - 70;
          if ( v69 )
          {
LABEL_101:
            v60 = 0;
            v279 = 0;
          }
        }
        NtfsCleanupAttributeContext(a1, v349);
      }
      if ( !v60 )
      {
        if ( VirtualAddress[0] == Src
          || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)v288, 0LL, 0, &v303)
          || (*((_DWORD *)v15 + 1) & 0x2000000) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4589613, 0, (__int64)v288, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x60046082DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4589613LL);
          NtfsRaiseStatusInternal(a1, -1073741774, (int)v288, 0, 4589613LL);
        }
        v304.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        v167 = v286;
        NtfsPinMappedData(a1, *((_QWORD *)v15 + 6), (LARGE_INTEGER)(v57 * *v286), *v286, &Bcb[2 * v57]);
        memmove(VirtualAddress[0], Src, *v167);
        CcSetDirtyPinnedData(Bcb[2 * v57], &v304);
      }
      v274 = ++v57;
    }
    v61 = (char *)VirtualAddress[0] + *((unsigned __int16 *)VirtualAddress[0] + 10);
    v348 = v61;
    v257 = 0x1C500460838LL;
    while ( 1 )
    {
      v61 += *((unsigned int *)v61 + 1);
      v348 = v61;
      if ( *(_DWORD *)v61 == 112 )
        break;
      if ( *(_DWORD *)v61 == -1 )
      {
        v257 = 0x1C7004608AFLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 4589744LL);
        NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 4589744LL);
      }
    }
    v62 = &v61[*((unsigned __int16 *)v61 + 10)];
    v294 = *((_WORD *)v62 + 5);
    v254[0] = v294;
    v15[778] = v62[8];
    v15[779] = v62[9];
    v63 = v15[778];
    v282 = v63;
    if ( (unsigned __int8)(v63 - 1) > 2u )
    {
      v257 = 0x1C600460856LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 4589655LL);
      NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 4589655LL);
    }
    v283 = (unsigned __int8)v63 > 1u;
    v64 = *((_DWORD *)v15 + 6);
    v65 = v285;
    if ( (v64 & 0x40000) != 0 )
    {
      *((_DWORD *)v300 + 12) |= 0x10000000u;
      v64 = *((_DWORD *)v65 + 6);
    }
    if ( (*((_WORD *)v62 + 5) & 0x400) != 0 || (v64 & 0x40000) != 0 )
    {
      if ( (*((_DWORD *)v15 + 6) & 0x100000) == 0 )
        _InterlockedOr((volatile signed __int32 *)v15 + 6, 0x100000u);
      if ( (*((_DWORD *)v15 + 6) & 0x40000) != 0 )
        *((_DWORD *)v300 + 12) &= ~0x40000u;
      v15 = (char *)v258;
    }
    if ( NtfsAreClustersDangling(a1, (__int64)v15, 0) )
    {
      *(_OWORD *)P = 0LL;
      v267 = 0;
      NtfsFillVcbVolumeGuid(a1);
      NtfsRepairGetVolumeId(a1, (__int64)v15, 0, (__int64)P, &v267);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
        McTemplateK0phzr1jhzr4_EtwWriteTransfer(
          (__int64)&NtfsGeneralEventProvider_Context,
          &MOUNT_WITH_DAX_MAPPING,
          *(const GUID **)v350,
          0LL,
          *((_WORD *)v15 + 3948) >> 1,
          *((_QWORD *)v15 + 988),
          (__int64)(v15 + 7832),
          LOWORD(P[0]) >> 1,
          (__int64)P[1]);
      if ( v267 )
      {
        ExFreePoolWithTag(P[1], 0);
        v267 = 0;
      }
    }
    v359[v262] = KeQueryUnbiasedInterruptTime();
    v262 = 3;
    NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)v15 + 8);
    NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v15 + 1064));
    NtfsUpdateOatVersion(v15, 1LL);
    *((_DWORD *)v15 + 204) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v15);
    v257 = 0x1CA00460907LL;
    NtfsOpenSystemFile(a1, (__int64 *)v15 + 8, (__int64)v15, 2, 0LL, 128, 1);
    *((_QWORD *)v15 + 27) = *(_QWORD *)(*((_QWORD *)v15 + 8) + 264LL);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v65 + 8) + 264LL));
    v257 = 0x1CB00460928LL;
    NtfsPreloadAllocationInternal(a1, *((_QWORD *)v15 + 8), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v274 = 0;
    for ( k = 0; k < 8; v274 = k )
    {
      v67 = Bcb[k];
      if ( v67 )
      {
        CcUnpinData(v67);
        Bcb[k] = 0LL;
      }
      ++k;
    }
    NtfsPurgeFileRecordCache(a1);
    v308 = (__int64)(v15 + 48);
    NtfsPurgeCacheSection(a1, *((_QWORD **)v15 + 6), 0LL, 0, 0);
    v359[3] = KeQueryUnbiasedInterruptTime();
    v262 = 4;
    v70 = (volatile signed __int32 *)(v15 + 4);
    if ( (*((_DWORD *)v15 + 1) & 0x10) == 0 )
      _InterlockedOr(v70, 0x10u);
    v307 = *(_DWORD *)(a1 + 12) & 0x800000;
    if ( v307 )
    {
      if ( (*v70 & 0x20000000) == 0 )
        _InterlockedOr(v70, 0x20000000u);
      v168 = *(unsigned int *)(v312 + 448);
      v15 = (char *)v258;
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v258 + 31) + 16LL) + 48LL) & 0x100) != 0 )
        NtfsForceFullChkdsk(a1, 2LL, 0x700460977LL, v168);
      else
        NtfsForceProactiveScan(a1, 2LL, 0x1B00046097ELL, v168);
    }
    else
    {
      v15 = (char *)v258;
    }
    v257 = 0x1CC00460985LL;
    v261 = 0;
    v268[0] = 0;
    v319 = v15 + 64;
    NtfsStartLogFile(a1, *((_QWORD *)v15 + 8), (__int64)v15);
    if ( (unsigned int)(*(_DWORD *)(a1 + 448) - 11) <= 1 )
    {
      if ( (*((_DWORD *)v15 + 6) & 0x20) == 0 )
        _InterlockedOr((volatile signed __int32 *)v15 + 6, 0x20u);
      v15 = (char *)v258;
    }
    v71 = v319;
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*(_QWORD *)v308 + 264LL),
      *((_QWORD *)v15 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*(_QWORD *)v319 + 264LL));
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v15 + 7) + 264LL),
      *((_QWORD *)v15 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*(_QWORD *)v71 + 264LL));
    CcSetLoggedDataThreshold(*((_QWORD *)v15 + 29), *((unsigned int *)v15 + 204));
    v266 = 1;
    v257 = 0x1CD004609AALL;
    if ( (*v70 & 0x2000000) == 0 )
    {
      restarted = NtfsRestartVolume(a1, (__int64)v15, (__int64)v268);
      if ( restarted )
      {
        if ( (*((_DWORD *)v15 + 6) & 0x40) == 0 )
          _InterlockedOr((volatile signed __int32 *)v15 + 6, 0x40u);
        v15 = (char *)v258;
      }
    }
    if ( !v307 && (*(_DWORD *)(a1 + 12) & 0x800000) != 0 )
    {
      v257 = 0x1CF004609E9LL;
      *(_DWORD *)(a1 + 20) = -1073741608;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 4590059LL);
    }
    if ( v268[0] )
    {
      FileOffset.QuadPart = 0LL;
      LOBYTE(v72) = 1;
      NtfsSetAndGetVolumeTimes(a1, v15, v72);
      *(_DWORD *)(a1 + 20) = 0;
      FileOffset.QuadPart = 3LL << *((_DWORD *)v15 + 123);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 272LL) + 16LL),
        &FileOffset,
        *((_DWORD *)v15 + 90),
        0LL);
      if ( (v261 & 0x80000000) != 0 )
      {
        v164 = 0x1D100460A1ALL;
        goto LABEL_301;
      }
    }
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v15 + 7) + 272LL) + 16LL), 0LL, 0, &IoStatus);
    Status = IoStatus.Status;
    if ( IoStatus.Status >= 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 272LL) + 16LL), 0LL, 0, &IoStatus);
      Status = IoStatus.Status;
    }
    NtfsCleanupTransaction(a1, Status, 1);
    if ( (*((_DWORD *)v15 + 1) & 0x10) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v15 + 1, 0xFFFFFFEF);
    v286 = (ULONG *)v258;
    v74 = v313;
    v275 = v313;
    v75 = (unsigned __int64)v313 << *((_DWORD *)v258 + 122);
    v76 = (__int64 *)((char *)v258 + 48);
    v299 = (__int64 *)((char *)v258 + 48);
    v77 = *((_QWORD *)v258 + 6);
    v78 = *(_DWORD *)(v77 + 184);
    v79 = v77;
    if ( (v78 & 0x20000) != 0 && *(_QWORD *)(v77 + 24) > v75 && *(_QWORD *)(v77 + 448) > v75 )
    {
      if ( (v78 & 0x200) != 0 )
        v77 = *((_QWORD *)v65 + 6);
      *(_QWORD *)(v77 + 448) = v75;
      v79 = *v76;
    }
    *(_QWORD *)(v79 + 24) = v75;
    v80 = *v76;
    v81 = *(_DWORD *)(*v76 + 184);
    if ( (v81 & 0x20000) == 0 )
      goto LABEL_125;
    v169 = v74 << v286[122];
    if ( *(_QWORD *)(v80 + 32) >= v169 )
      goto LABEL_125;
    if ( v169 >= *(_QWORD *)(v80 + 448) )
      v169 = *(_QWORD *)(v80 + 448);
    if ( v169 <= *(_QWORD *)(v80 + 40) )
    {
LABEL_125:
      *(_QWORD *)(*v76 + 32) = v74 << v286[122];
      v82 = *v76;
      if ( (*(_DWORD *)(*v76 + 184) & 0x200) != 0 )
        v82 = *((_QWORD *)v65 + 6);
      v83 = *(_DWORD *)(v82 + 184);
      if ( (v83 & 0x20000) == 0 )
        goto LABEL_128;
      v175 = v286[122];
      v176 = v275 << v175;
      v177 = *(_QWORD *)(v82 + 448);
      v178 = *((_QWORD *)v65 + 6);
      if ( v177 >= v275 << v175 )
      {
        if ( *(_QWORD *)(v178 + 40) <= v176 )
          goto LABEL_128;
        if ( *(_QWORD *)(*(_QWORD *)(v82 + 272) + 16LL) && v176 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v180 = (v176 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v180 >= *(_QWORD *)(v178 + 448) )
            goto LABEL_128;
          if ( (v83 & 0x200) != 0 && v177 != v180 )
          {
            v175 = *((_DWORD *)v65 + 122);
            v82 = *((_QWORD *)v65 + 6);
          }
          v181 = ((v275 << v175) + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_393:
          *(_QWORD *)(v82 + 448) = v181;
LABEL_128:
          *(_QWORD *)(*v76 + 40) = v275 << v286[122];
          v257 = 0x1D200460A4BLL;
          v84 = 0;
          v85 = 0;
          while ( 1 )
          {
            v274 = v84;
            if ( v85 >= 4 )
              break;
            v302 = 0;
            v291 = 0;
            v290 = v84;
            v292 = v84;
            if ( !v85 )
              v292 = 1;
            v86 = 2 * v85;
            v286 = (ULONG *)v258;
            v87 = v85;
            NtfsPinStream(
              a1,
              *v76,
              (LARGE_INTEGER)((unsigned __int64)v85 << *((_DWORD *)v258 + 123)),
              *((_DWORD *)v258 + 90),
              &Bcb[v86],
              VirtualAddress);
            Mdl = IoAllocateMdl(VirtualAddress[0], v286[90], 0, 0, 0LL);
            v309 = 2 * v84;
            MemoryDescriptorList[v309] = Mdl;
            if ( !Mdl )
            {
              v257 = 0x1D300460A6CLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4590189LL);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4590189LL);
            }
            MmProbeAndLockPages(Mdl, 0, IoReadAccess);
            v89 = &Bcb[(unsigned int)(v86 + 1)];
            v90 = v286;
            NtfsPinStream(a1, *((_QWORD *)v15 + 7), (LARGE_INTEGER)(v87 << v286[123]), v286[90], v89, &Src);
            v91 = IoAllocateMdl(Src, v90[90], 0, 0, 0LL);
            MemoryDescriptorList[2 * v84 + 1] = v91;
            if ( !v91 )
            {
              v257 = 0x1D400460A85LL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4590214LL);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4590214LL);
            }
            MmProbeAndLockPages(v91, 0, IoReadAccess);
            if ( !NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)&v290, 0LL, 0, &v302) )
            {
              if ( VirtualAddress[0] == Src || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&v290, 0LL, 0, &v302) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4590259, 0, (__int64)&v290, 0LL, 0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x800460AB3LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590259LL);
                NtfsRaiseStatusInternal(a1, -1073741774, (int)&v290, 0, 4590259LL);
              }
              v304.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              memmove(VirtualAddress[0], Src, v90[90]);
              CcSetDirtyPinnedData(Bcb[v309], &v304);
            }
            v85 = ++v84;
            v76 = v299;
          }
          v257 = 0x1D500460AC3LL;
          NtfsUnloadNtfsMcbRange((_QWORD *)(*v76 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
          NtfsUnloadNtfsMcbRange((_QWORD *)(*((_QWORD *)v15 + 7) + 384LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
          v92 = v299;
          if ( (*(_DWORD *)(*v299 + 184) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*v299 + 184), 0xFFFFFDFF);
          if ( (*(_DWORD *)(*((_QWORD *)v15 + 7) + 184LL) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v15 + 7) + 184LL), 0xFFFFFDFF);
          v257 = 0x1D600460AD8LL;
          v93 = 0LL;
          v94 = v92;
          while ( 1 )
          {
            NextChildScb = (struct _CC_FILE_SIZES *)NtfsGetNextChildScb(*(_QWORD *)(*v94 + 168), v93, 1);
            v93 = (__int64)NextChildScb;
            v344 = NextChildScb;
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
              if ( (*(_DWORD *)(v93 + 184) & 0x220) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v93 + 184), 0xFFFFFDDF);
              v182 = v344;
              NtfsUpdateScbFromAttribute(a1, (__int64)v344, 0LL);
              QuadPart = (_FILE_OBJECT *)v182[11].AllocationSize.QuadPart;
              if ( QuadPart )
                NtfsSetCcFileSizes(QuadPart, (__int64)v182, v182 + 1);
              break;
            }
          }
          v257 = 0x1D700460B02LL;
          v96 = v285;
          v97 = *((_DWORD *)v285 + 124);
          v98 = v258;
          v99 = 15LL << v97;
          if ( *((_DWORD *)v258 + 99) )
            v99 = 15LL >> v97;
          NtfsPreloadAllocationInternal(v312, *((_QWORD *)v285 + 6), 0, 0LL, v99, 0LL);
          v334 = 0LL;
          v345 = 0LL;
          v305 = 0x1000000000000LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, *v94, 0, 0LL, &v334, &v345, 0LL, 0LL) )
          {
            if ( *((_QWORD *)v258 + 51) == v334 )
            {
              v257 = 0x1DA00460B43LL;
              NtfsPreloadAllocationInternal(a1, *((_QWORD *)v258 + 7), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              v257 = 0x1DB00460B4ELL;
              NtfsUpdateScbFromAttribute(a1, *v94, 0LL);
              if ( (*(_DWORD *)(*v94 + 184) & 0x80000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(*v94 + 184), 0xFFF7FFFF);
              *(_WORD *)(*v94 + 444) &= 0xFF00u;
              if ( *(__int16 *)(*v94 + 444) >= 0 )
              {
                *(_DWORD *)(*v94 + 436) = 0;
                *(_BYTE *)(*v94 + 446) = 0;
              }
              v257 = 0x1DC00460B5BLL;
              NtfsUpdateScbFromAttribute(a1, v98[7], 0LL);
              if ( (*(_DWORD *)(v98[7] + 184LL) & 0x80000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v98[7] + 184LL), 0xFFF7FFFF);
              *(_WORD *)(v98[7] + 444LL) &= 0xFF00u;
              v100 = v98[7];
              if ( *(__int16 *)(v100 + 444) >= 0 )
              {
                *(_DWORD *)(v100 + 436) = 0;
                *(_BYTE *)(v98[7] + 446LL) = 0;
              }
              v274 = 0;
              for ( m = 0; m < 8; v274 = m )
              {
                v102 = Bcb[m];
                if ( v102 )
                {
                  CcUnpinData(v102);
                  Bcb[m] = 0LL;
                }
                v103 = MemoryDescriptorList[m];
                MmUnlockPages(v103);
                IoFreeMdl(v103);
                MemoryDescriptorList[m++] = 0LL;
              }
              v104 = v258;
              v309 = (unsigned __int64)v258;
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v258 + 6) + 272LL) + 16LL),
                0LL,
                0,
                &IoStatus);
              v257 = 0x1DD00460B89LL;
              ++*(_DWORD *)(*((_QWORD *)v258 + 6) + 196LL);
              NtfsPurgeFileRecordCache(a1);
              NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v104 + 6), 1, 0);
              NtfsCreateInternalAttributeStream(a1, *((_QWORD *)v104 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
              NtfsSetCcFileSizes(
                *(_FILE_OBJECT **)(*((_QWORD *)v104 + 6) + 264LL),
                *((_QWORD *)v104 + 6),
                (struct _CC_FILE_SIZES *)(*((_QWORD *)v104 + 6) + 24LL));
              CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v104 + 6) + 264LL), 1u, 0);
              --*(_DWORD *)(*((_QWORD *)v104 + 6) + 196LL);
              if ( (*((_DWORD *)v104 + 1) & 0x100) == 0 )
                _InterlockedOr((volatile signed __int32 *)v104 + 1, 0x100u);
              NtfsPreloadAllocationInternal(a1, *((_QWORD *)v104 + 6), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              if ( (*((_DWORD *)v104 + 1) & 0x100) != 0 )
                _InterlockedAnd((volatile signed __int32 *)v104 + 1, 0xFFFFFEFF);
              v105 = (char *)v258;
              v275 = (__int64)v258;
              v261 = NtfsCloseAttributesFromRestart(a1, v258, 0LL);
              v266 = 0;
              if ( (v261 & 0x80000000) != 0 )
              {
                v257 = 0x1DE00460BBELL;
                if ( NtfsStatusDebugFlags
                  && v261 < 0xFFFFFFED
                  && v261 != -1073741802
                  && v261 + 2147483643 > 1
                  && v261 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v261, 4590527LL);
                }
                NtfsRaiseStatusInternal(a1, v261, 0, 0, 4590527LL);
              }
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)((char *)v258 + 576));
              *((_QWORD *)v258 + 675) = 0LL;
              KeSetEvent((PRKEVENT)(v105 + 632), 0, 0);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v105 + 576));
              v257 = 0x1DF00460BD0LL;
              *(_DWORD *)(a1 + 384) = 11;
              NtfsCheckpointVolume((_DWORD *)a1, (__int64)v105, 0, restarted, restarted, 0, *((_QWORD *)v105 + 103));
              v257 = 0x1E000460BE1LL;
              NtfsPerformPrefetch(*(_FILE_OBJECT **)(*((_QWORD *)v104 + 6) + 264LL), 0LL, 32 * *((_DWORD *)v105 + 90));
              v359[v262] = KeQueryUnbiasedInterruptTime();
              v262 = 5;
              v257 = 0x1E100460BF0LL;
              NtfsOpenSystemFile(a1, (__int64 *)v105 + 16, (__int64)v105, 10, 0LL, 128, 0);
              NtfsIncrementCloseCounts(*((_QWORD *)v105 + 16), 1, 0);
              v257 = 0x1E200460C00LL;
              v106 = *((_QWORD *)v105 + 16);
              if ( *(_DWORD *)(v106 + 36) || (v107 = *(_DWORD *)(v106 + 32), (v107 & 1) != 0) || v107 - 512 > 0x1FE00 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  4590607,
                  0,
                  *(_QWORD *)(v106 + 168) + 8LL,
                  *(_QWORD *)(v106 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD600460C0FLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590607LL);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741774,
                  *(_QWORD *)(v106 + 168) + 8,
                  *(_QWORD *)(v106 + 168),
                  4590607LL);
              }
              v108 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v107, 0x6F4D744Eu);
              v109 = v275;
              *(_QWORD *)(v275 + 784) = v108;
              *(_DWORD *)(v109 + 780) = *(_DWORD *)(v106 + 32) >> 1;
              LOBYTE(v110) = 1;
              CcCopyReadEx(
                *(_QWORD *)(v106 + 264),
                &NtfsLarge0,
                *(unsigned int *)(v106 + 32),
                v110,
                *(_QWORD *)(v109 + 784),
                &IoStatus,
                *(_QWORD *)(v284 + 152));
              if ( IoStatus.Status < 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  4590628,
                  0,
                  *(_QWORD *)(v106 + 168) + 8LL,
                  *(_QWORD *)(v106 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD700460C24LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590628LL);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741774,
                  *(_QWORD *)(v106 + 168) + 8,
                  *(_QWORD *)(v106 + 168),
                  4590628LL);
              }
              v111 = RtlCrc64(*(const void **)(v275 + 784), *(unsigned int *)(v106 + 32), 0LL);
              v112 = v275;
              *(_QWORD *)(v275 + 792) = v111;
              if ( Source1 )
              {
                if ( dword_1C0094D54 == *((_DWORD *)v96 + 195)
                  && RtlCompareMemory(Source1, *(const void **)(v112 + 784), *(unsigned int *)(v106 + 32)) == *(_DWORD *)(v106 + 32) )
                {
                  v113 = v275;
                  ExFreePoolWithTag(*(PVOID *)(v275 + 784), 0);
                  *(_QWORD *)(v113 + 784) = Source1;
                }
              }
              else
              {
                Source1 = *(void **)(v112 + 784);
                dword_1C0094D54 = *((_DWORD *)v96 + 195);
                qword_1C0094D60 = *(_QWORD *)(v112 + 792);
              }
              v359[5] = KeQueryUnbiasedInterruptTime();
              v262 = 6;
              v257 = 0x1E300460C50LL;
              v114 = (__int64 *)(v275 + 72);
              NtfsOpenSystemFile(a1, (__int64 *)(v275 + 72), v275, 6, 0LL, 128, 1);
              v115 = *v114;
              v116 = v275;
              *(_QWORD *)(v275 + 1576) = v115;
              NtfsOpenSystemFile(a1, (__int64 *)(v116 + 88), v116, 8, 0LL, 128, 1);
              v117 = (__int64 *)(v116 + 208);
              NtfsOpenSystemFile(a1, v117, v275, 0, 0LL, 176, 1);
              v257 = 0x1E600460C7CLL;
              if ( (*((_DWORD *)v104 + 1) & 0x100) == 0 )
                _InterlockedOr((volatile signed __int32 *)v104 + 1, 0x100u);
              NtfsPreloadAllocationInternal(a1, *v117, 1, 0LL, 0x7FFFFFFFFFFFFFFFLL, &v336);
              if ( (*((_DWORD *)v104 + 1) & 0x100) != 0 )
                _InterlockedAnd((volatile signed __int32 *)v104 + 1, 0xFFFFFEFF);
              v118 = (char *)v258;
              v119 = (v336 + 1) << *((_BYTE *)v258 + 488);
              v120 = *v117;
              v121 = *(_QWORD *)(*v117 + 24);
              if ( v119 == v121 )
              {
LABEL_177:
                v122 = v309;
                v123 = v275;
                v124 = (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v309 + 48) + 32LL)
                                        / (__int64)*(unsigned int *)(v275 + 360)
                                        + 3) >> 3;
                v337 = v124;
                v125 = *(_QWORD *)(v275 + 208);
                v126 = *(_QWORD *)(v125 + 32);
                if ( v124 <= v126 )
                  goto LABEL_178;
                if ( v124 > *(_QWORD *)(v125 + 24) )
                  v124 = *(_QWORD *)(v125 + 24);
                v337 = v124;
                if ( v124 <= v126 )
                  goto LABEL_178;
                v202 = *(_DWORD *)(v125 + 184);
                if ( (v202 & 0x20000) == 0 )
                  goto LABEL_505;
                if ( v124 >= *(_QWORD *)(v125 + 448) )
                  v124 = *(_QWORD *)(v125 + 448);
                if ( v124 <= *(_QWORD *)(v125 + 40) )
                {
LABEL_505:
                  *(_QWORD *)(*(_QWORD *)(v123 + 208) + 32LL) = v337;
                  v265 |= 1u;
LABEL_178:
                  if ( v265 )
                  {
                    v257 = 0x22500460CE4LL;
                    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v123 + 208), 0);
                    NtfsWriteFileSizes(a1, *(_QWORD *)(v275 + 208), 0LL, 0, 1, 0);
                    NtfsCheckpointCurrentTransaction(a1);
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v275 + 208) + 168LL), 0);
                  }
                  NtfsSetVcbTieringVolumeFlags(a1, v118, v254[0]);
                  NtfsInitializeClusterAllocation(a1, (__int64)v118);
                  NtfsSetAndGetVolumeTimes(a1, v118, 0LL);
                  v257 = 0x1E900460D16LL;
                  memset(v349, 0, 0x58uLL);
                  v295 = NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(v122 + 48) + 168LL),
                           (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 48) + 168LL) + 8LL),
                           0xB0u,
                           0LL,
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v349);
                  v127 = *((_QWORD *)v96 + 6);
                  if ( !v295 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      a1,
                      2,
                      4590904,
                      0,
                      *(_QWORD *)(v127 + 168) + 8LL,
                      *(_QWORD *)(v127 + 168),
                      0);
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD800460D38LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4590904LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(*(_QWORD *)(v122 + 48) + 168LL) + 8,
                      *(_QWORD *)(*(_QWORD *)(v122 + 48) + 168LL),
                      4590904LL);
                  }
                  if ( !*(_QWORD *)(v127 + 264) )
                  {
                    NtfsCreateInternalAttributeStream(a1, v127, 1, 0, 0LL, 0LL);
                    v127 = *(_QWORD *)(v122 + 48);
                  }
                  v128 = 256;
                  v315 = 256;
                  v129 = v275;
                  v130 = *(_DWORD *)(v275 + 360);
                  if ( (unsigned int)(v130 << 8) < *((_DWORD *)v118 + 89) )
                  {
                    v128 = *((_DWORD *)v118 + 99);
                    v315 = v128;
                  }
                  NtfsInitializeRecordAllocation(a1, v127, v349, v130, v128, v128, v127 + 560);
                  NtfsCleanupAttributeContext(a1, v349);
                  v257 = 0x1EA00460D5FLL;
                  NtfsGetVolumeInformation(a1, v118, v311, v254);
                  v131 = *(_DWORD *)(v129 + 360) >> 3;
                  *((_DWORD *)v118 + 125) = v131;
                  v132 = 320;
                  if ( v131 > 0x140 )
                    *((_DWORD *)v118 + 125) = 320;
                  else
                    v132 = v131;
                  *((_DWORD *)v118 + 126) = v132 - 32;
                  v257 = 0x1EB00460D75LL;
                  NtfsScanMftBitmap(a1, v118);
                  v133 = v118[778];
                  if ( v133 == 1 )
                  {
                    v134 = v259;
                    if ( (*(_DWORD *)(a1 + 12) & 0x8000) == 0 )
                      v134 = 1;
                    v259 = v134;
                  }
                  if ( v133 == 3 )
                  {
                    v159 = v259;
                    if ( (v254[0] & 4) != 0 )
                      v159 = 1;
                    v259 = v159;
                  }
                  if ( !v259 || (*(_DWORD *)(v122 + 4) & 0x2000000) == 0 )
                  {
                    v360 = KeQueryUnbiasedInterruptTime();
                    v262 = 7;
                    v361 = v360;
                    if ( (*(_DWORD *)(v122 + 4) & 0x2000000) == 0 )
                    {
                      v257 = 0x22400460DF2LL;
                      NtfsGrowMftsAttributeListAllocation(a1);
                    }
                    if ( !v259 && (unsigned __int8)v282 <= 1u || SkipNtOfs )
                    {
                      if ( !*((_QWORD *)v118 + 4) )
                        NtfsOpenRootDirectory(a1);
                      NtfsCleanupTransaction(a1, 0, 0);
                      v141 = v285;
                    }
                    else
                    {
                      v257 = 0x1FB00460E1CLL;
                      v135 = v283;
                      NtfsUpgradeAttributeDefTable(a1, (__int64)v118, v283);
                      v257 = 0x1ED00460E24LL;
                      NtfsOpenRootDirectory(a1);
                      v257 = 0x1EE00460E2CLL;
                      NtfsInitializeSecurityFile(a1);
                      v257 = 0x1EF00460E34LL;
                      NtfsInitializeExtendDirectory(a1);
                      v257 = 0x1F000460E3CLL;
                      NtfsInitializeQuotaFile(a1);
                      v257 = 0x1F100460E44LL;
                      LOBYTE(v136) = v135;
                      NtfsInitializeObjectIdFile(a1, v118, v136);
                      v257 = 0x1F200460E4CLL;
                      LOBYTE(v137) = v135;
                      NtfsInitializeReparseFile(a1, v118, v137);
                      v257 = 0x1F300460E5BLL;
                      NtfsInitializeRepairLog(a1);
                      if ( (*((_DWORD *)v118 + 6) & 0x40000) == 0 && (v254[0] & 0x1000) == 0 )
                      {
                        v257 = 0x1F400460E81LL;
                        v296 = NtfsInitializeCorruptLog(a1);
                        v257 = 0x1F500460E9BLL;
                        v297 = NtfsInitializeCorruptLog(a1);
                      }
                      v257 = 0x1F600460EB6LL;
                      NtfsInitializeDeletedDirectory(a1);
                      v257 = 0x1F700460ECALL;
                      NtfsInitializeUpcaseInfo(a1, (__int64)v118);
                      if ( (v254[0] & 0x10) != 0 )
                      {
                        v138 = (volatile signed __int32 *)(v118 + 4);
                        if ( (*((_DWORD *)v118 + 1) & 0x100000) == 0 )
                          _InterlockedOr(v138, 0x100000u);
                        v118 = (char *)v258;
                      }
                      else
                      {
                        v257 = 0x1F800460EE2LL;
                        NtfsInitializeUsnJournal(a1, (__int64)(v118 + 1896));
                        v138 = (volatile signed __int32 *)(v118 + 4);
                        if ( (v254[0] & 8) != 0 && (*((_DWORD *)v118 + 1) & 0x2000000) == 0 )
                        {
                          v257 = 0x1F900460EF8LL;
                          NtfsSetVolumeInformationFlags(a1, (__int64)v118, 8u, 0, 1, v254);
                        }
                      }
                      v257 = 0x22100460F07LL;
                      NtfsInitializeStorageReserve(a1, v118);
                      if ( (*v138 & 0x2000000) == 0 )
                      {
                        v257 = 0x1FA00460F11LL;
                        NtfsUpgradeSecurity(a1);
                      }
                      NtfsCleanupTransaction(a1, 0, 0);
                      v141 = v285;
                      if ( v259 )
                      {
                        *((_WORD *)v285 + 389) = 259;
                        v118[9065] |= 0x40u;
                      }
                      if ( (*v138 & 0x2000000) == 0 )
                      {
                        v257 = 0x1FC00460F3ELL;
                        LOBYTE(v140) = v118[779];
                        LOBYTE(v139) = v118[778];
                        updated = NtfsUpdateVolumeInfo(a1, v118, v139, v140, Irp, Context);
                      }
                      v257 = 0x1FD00460F4BLL;
                      NtfsOpenSystemFile(a1, (__int64 *)v118 + 10, (__int64)v118, 4, 0LL, 128, 0);
                      NtfsIncrementCloseCounts(*((_QWORD *)v118 + 10), 1, 0);
                      v270 = 1;
                      v142 = *(_QWORD *)(*((_QWORD *)v118 + 10) + 168LL);
                      if ( (*(_DWORD *)(v142 + 4) & 8) == 0 )
                        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v142, 0LL, 0LL);
                      if ( *(int *)(a1 + 20) < 0 && v259 )
                        *(_DWORD *)(a1 + 12) |= 0x8000u;
                      if ( updated )
                      {
                        v257 = 0x1FE00460F72LL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v118, 4u, 0, 1, v254);
                      }
                      v361 = KeQueryUnbiasedInterruptTime();
                    }
                    v262 = 8;
                    v143 = *((_DWORD *)v118 + 1);
                    if ( (v254[0] & 0x8008) != 0 && (v143 & 0x2000000) == 0 )
                    {
                      v257 = 0x1FF00460F9CLL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v118, 0x8008u, 0, 1, v254);
                      v143 = *((_DWORD *)v141 + 1);
                    }
                    if ( (v143 & 0x2000000) == 0 )
                    {
                      v257 = 0x20000460FA8LL;
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v118 + 6848), 1u);
                    v256 = 1;
                    v144 = v296 == -1073739766 || (v296 == -1073739764 || v296 == -1073739759) && (v254[0] & 1) != 0;
                    v268[1] = v144;
                    if ( (unsigned int)(v297 + 1073739766) > 7
                      || (v157 = 133, v158 = _bittest(&v157, v297 + 1073739766), v278 = 1, !v158) )
                    {
                      v278 = 0;
                    }
                    if ( *((_QWORD *)v118 + 22) && *((_DWORD *)v118 + 1786) )
                      *((_DWORD *)v118 + 1739) |= 8u;
                    if ( *((_QWORD *)v118 + 23) && *((_DWORD *)v118 + 1804) )
                      *((_DWORD *)v118 + 1739) |= 2u;
                    if ( (*((_DWORD *)v118 + 1) & 0x2000000) == 0 )
                    {
                      v257 = 0x20100460FD4LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v118, 0, 0, 1, v254);
                    }
                    if ( (v254[0] & 1) != 0 )
                    {
                      *((_DWORD *)v118 + 1) |= 8u;
                      if ( (v254[0] & 0x300) == 0 && (*((_DWORD *)v118 + 1739) & 2) == 0 && !v144 )
                      {
                        v254[0] |= 0x200u;
                        v118[9064] |= 0x80u;
                      }
                    }
                    else if ( (v254[0] & 0x300) != 0 || (*((_DWORD *)v118 + 1739) & 2) != 0 )
                    {
                      v254[0] &= 0xFCFFu;
                      v277 = 1;
                      v118[9065] |= 1u;
                    }
                    if ( v277 )
                    {
                      v208 = *((_QWORD *)v118 + 23);
                      if ( v208 )
                      {
                        v257 = 0x2020046102CLL;
                        NtfsCorruptLogPurgeRecords(a1, v208, 14, -805304307, -1LL, 0LL);
                        *((_DWORD *)v118 + 1739) &= ~2u;
                      }
                      v209 = *((_QWORD *)v118 + 22);
                      if ( v209 )
                      {
                        v257 = 0x20300461044LL;
                        NtfsCorruptLogPurgeRecords(a1, v209, 14, -805304307, -1LL, 0LL);
                        *((_DWORD *)v118 + 1739) &= ~8u;
                      }
                    }
                    v145 = *((_DWORD *)v141 + 1739);
                    if ( (v254[0] & 0x100) != 0 )
                      v146 = v145 | 1;
                    else
                      v146 = v145 & 0xFFFFFFFE;
                    *((_DWORD *)v141 + 1739) = v146;
                    if ( (v254[0] & 0x200) != 0 )
                      v147 = v146 | 4;
                    else
                      v147 = v146 & 0xFFFFFFFB;
                    *((_DWORD *)v141 + 1739) = v147;
                    if ( v144 || v278 )
                    {
                      v147 |= 4u;
                      *((_DWORD *)v118 + 1739) = v147;
                    }
                    v148 = v147;
                    LOBYTE(v149) = v147;
                    if ( !*((_QWORD *)v118 + 23) && (v147 & 4) != 0 )
                    {
                      *((_DWORD *)v118 + 1739) = v147 & 0xFFFFFFFB;
                      v149 = v147 & 0xFFFFFFFA | 1;
                      *((_DWORD *)v118 + 1739) = v149;
                      v148 = v149;
                    }
                    if ( (v149 & 7) != 0 )
                      v150 = v148 | 0x10;
                    else
                      v150 = v148 & 0xFFFFFFEF;
                    *((_DWORD *)v141 + 1739) = v150;
                    if ( *((_QWORD *)v118 + 22) )
                    {
                      *((_QWORD *)v118 + 888) = *((_QWORD *)v118 + 894);
                      *((_DWORD *)v118 + 1822) = *((_DWORD *)v118 + 1786);
                    }
                    *((_DWORD *)v118 + 1738) |= 1u;
                    if ( (*((_DWORD *)v118 + 1) & 0x2000000) == 0 )
                    {
                      v257 = 0x204004610AALL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v118, 0, 0, 1, v254);
                      v257 = 0x205004610B3LL;
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    if ( (*((_DWORD *)v118 + 1739) & 3) == 0 )
                      FsRtlBalanceReads(TargetDevice);
                    ExReleaseResourceLite((PERESOURCE)(v118 + 6848));
                    v256 = 0;
                    v151 = *((_DWORD *)v118 + 1);
                    if ( (v151 & 0x2000000) == 0 && (v254[0] & 0x40) != 0 )
                    {
                      v257 = 0x206004610CFLL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v118, 0x40u, 0, 1, v254);
                      v257 = 0x207004610DDLL;
                      NtfsCheckpointCurrentTransaction(a1);
                      v151 = *((_DWORD *)v141 + 1);
                    }
                    if ( (v151 & 0x100000) != 0 )
                    {
                      v257 = 0x209004610FBLL;
                      NtfsPostSpecial(a1, (_DWORD)v118, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v118 + 2144, 13);
                      v151 = *((_DWORD *)v141 + 1);
                    }
                    if ( (v151 & 0x2000000) == 0 && (unsigned __int8)v118[778] >= 3u && (v294 & 8) != 0 )
                    {
                      v257 = 0x20A0046110DLL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v118, 0x20u, 0x20u, 1, v254);
                      if ( (*((_DWORD *)v118 + 1128) & 0x70) != 0 )
                      {
                        v257 = 0x20B0046111CLL;
                        NtfsMarkQuotaCorrupt(a1, v118);
                      }
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    if ( (v254[0] & 0x20) != 0 )
                    {
                      v257 = 0x20C00461130LL;
                      NtfsPostSpecial(a1, (_DWORD)v118, (unsigned int)NtfsRepairObjectId, 0, 14);
                    }
                    v152 = *(void **)(*((_QWORD *)v118 + 6) + 264LL);
                    *v346 = v152;
                    if ( v152 )
                      ObfReferenceObject(v152);
                    v257 = 0x22200461150LL;
                    NtfsCheckSecurityFragmentation(a1, v118);
                    v261 = 0;
                    v255 = 0;
                    if ( (*((_DWORD *)v118 + 1) & 0x10000000) == 0 )
                      _InterlockedOr((volatile signed __int32 *)v118 + 1, 0x10000000u);
                    v15 = (char *)v258;
                    NtfsSetVcbCorruptionHandlingFlags(v258);
                    v153 = *((_BYTE *)v300 + 76);
                    v154 = qword_1C00949D0;
                    v155 = *(_BYTE *)(qword_1C00949D0 + 76);
                    if ( v153 > v155 )
                    {
                      v156 = v153 - v155;
                      while ( v154 )
                      {
                        *(_BYTE *)(v154 + 76) += v156;
                        v154 = *(_QWORD *)(v154 + 24);
                      }
                    }
                    goto LABEL_544;
                  }
                  v257 = 0x1EC00460D9ALL;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4591003LL);
                  v261 = -1073741662;
LABEL_347:
                  v15 = (char *)v258;
                  goto LABEL_544;
                }
                v203 = v125;
                if ( (v202 & 0x200) != 0 )
                {
                  v125 = *((_QWORD *)v96 + 26);
                  v203 = v125;
                  v118 = (char *)v258;
                }
                v204 = *(_DWORD *)(v125 + 184);
                if ( (v204 & 0x20000) != 0 )
                {
                  v205 = *(_QWORD *)(v125 + 448);
                  if ( v205 < v124 )
                  {
                    v206 = (*(_DWORD *)(v203 + 184) & 0x200) == 0;
                    goto LABEL_501;
                  }
                  if ( *(_QWORD *)(v203 + 40) > v124 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(v125 + 272) + 16LL) && v124 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v207 = (v124 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v207 < *(_QWORD *)(v203 + 448) )
                      {
                        if ( (v204 & 0x200) != 0 && v205 != v207 )
                        {
                          v125 = *((_QWORD *)v96 + 26);
                          v118 = (char *)v258;
                        }
                        *(_QWORD *)(v125 + 448) = v207;
                      }
                      goto LABEL_504;
                    }
                    if ( (*(_DWORD *)(v203 + 184) & 0x200) == 0 )
                      goto LABEL_503;
                    v206 = v205 == v124;
LABEL_501:
                    if ( !v206 )
                    {
                      v125 = *((_QWORD *)v96 + 26);
                      v118 = (char *)v258;
                    }
LABEL_503:
                    *(_QWORD *)(v125 + 448) = v124;
                  }
                }
LABEL_504:
                v123 = v275;
                *(_QWORD *)(*(_QWORD *)(v275 + 208) + 40LL) = v124;
                goto LABEL_505;
              }
              v185 = *(_DWORD *)(v120 + 184);
              v186 = *v117;
              if ( (v185 & 0x20000) != 0 && v121 > v119 && *(_QWORD *)(v120 + 448) > v119 )
              {
                if ( (v185 & 0x200) != 0 )
                {
                  v186 = *((_QWORD *)v96 + 26);
                  v118 = (char *)v258;
                }
                *(_QWORD *)(v186 + 448) = v119;
                v186 = *v117;
              }
              *(_QWORD *)(v186 + 24) = v119;
              v187 = *(_QWORD *)(v120 + 24);
              if ( *(_QWORD *)(v120 + 32) <= v187 )
              {
LABEL_457:
                v195 = *(_QWORD *)(v120 + 32);
                if ( *(_QWORD *)(v120 + 40) > v195 )
                {
                  v196 = *v117;
                  v197 = *v117;
                  if ( (*(_DWORD *)(*v117 + 184) & 0x200) != 0 )
                  {
                    v196 = *((_QWORD *)v96 + 26);
                    v195 = *(_QWORD *)(v120 + 32);
                    v197 = v196;
                    v118 = (char *)v258;
                  }
                  v198 = *(_DWORD *)(v196 + 184);
                  if ( (v198 & 0x20000) != 0 )
                  {
                    v199 = *(_QWORD *)(v196 + 448);
                    if ( v199 >= v195 )
                    {
                      if ( *(_QWORD *)(v197 + 40) > v195 )
                      {
                        if ( !*(_QWORD *)(*(_QWORD *)(v196 + 272) + 16LL) || v195 == 0x7FFFFFFFFFFFFFFFLL )
                        {
                          v201 = v195;
                          if ( (*(_DWORD *)(v197 + 184) & 0x200) != 0 && v199 != v195 )
                          {
                            v201 = *(_QWORD *)(v120 + 32);
                            v118 = (char *)v258;
                            v196 = *((_QWORD *)v96 + 26);
                          }
                          *(_QWORD *)(v196 + 448) = v201;
                        }
                        else
                        {
                          v200 = (v195 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                          if ( v200 < *(_QWORD *)(v197 + 448) )
                          {
                            if ( (v198 & 0x200) != 0 && v199 != v200 )
                            {
                              v195 = *(_QWORD *)(v120 + 32);
                              v196 = *((_QWORD *)v96 + 26);
                              v118 = (char *)v258;
                            }
                            *(_QWORD *)(v196 + 448) = (v195 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                          }
                        }
                      }
                    }
                    else
                    {
                      if ( (*(_DWORD *)(v197 + 184) & 0x200) != 0 )
                      {
                        v195 = *(_QWORD *)(v120 + 32);
                        v196 = *((_QWORD *)v96 + 26);
                        v118 = (char *)v258;
                      }
                      *(_QWORD *)(v196 + 448) = v195;
                    }
                  }
                  *(_QWORD *)(*v117 + 40) = *(_QWORD *)(v120 + 32);
                }
                v265 = 1;
                goto LABEL_177;
              }
              v188 = *v117;
              v189 = *(_DWORD *)(*v117 + 184);
              if ( (v189 & 0x20000) == 0 || *(_QWORD *)(v188 + 32) >= v187 )
                goto LABEL_456;
              if ( v187 >= *(_QWORD *)(v188 + 448) )
                v187 = *(_QWORD *)(v188 + 448);
              if ( v187 <= *(_QWORD *)(v188 + 40) )
              {
LABEL_456:
                *(_QWORD *)(*v117 + 32) = *(_QWORD *)(v120 + 24);
                goto LABEL_457;
              }
              v190 = *v117;
              if ( (v189 & 0x200) != 0 )
              {
                v188 = *((_QWORD *)v96 + 26);
                v190 = v188;
                v118 = (char *)v258;
              }
              v191 = *(_DWORD *)(v188 + 184);
              if ( (v191 & 0x20000) != 0 )
              {
                v192 = *(_QWORD *)(v188 + 448);
                if ( v192 < v187 )
                {
                  v193 = (*(_DWORD *)(v190 + 184) & 0x200) == 0;
                  goto LABEL_452;
                }
                if ( *(_QWORD *)(v190 + 40) > v187 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(v188 + 272) + 16LL) && v187 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v194 = (v187 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v194 < *(_QWORD *)(v190 + 448) )
                    {
                      if ( (v191 & 0x200) != 0 && v192 != v194 )
                      {
                        v188 = *((_QWORD *)v96 + 26);
                        v118 = (char *)v258;
                      }
                      *(_QWORD *)(v188 + 448) = v194;
                    }
                    goto LABEL_455;
                  }
                  if ( (*(_DWORD *)(v190 + 184) & 0x200) == 0 )
                    goto LABEL_454;
                  v193 = v192 == v187;
LABEL_452:
                  if ( !v193 )
                  {
                    v188 = *((_QWORD *)v96 + 26);
                    v118 = (char *)v258;
                  }
LABEL_454:
                  *(_QWORD *)(v188 + 448) = v187;
                }
              }
LABEL_455:
              v117 = (__int64 *)(v275 + 208);
              *(_QWORD *)(*(_QWORD *)(v275 + 208) + 40LL) = v187;
              goto LABEL_456;
            }
            v257 = 0x1D800460B2CLL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4590381LL);
            v184 = 0x16A00460B32LL;
          }
          else
          {
            v257 = 0x1D900460B38LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4590393LL);
            v184 = 0x16B00460B3ELL;
          }
          v261 = -1073741774;
          NtfsPostVcbIsCorrupt(a1, 3221225522LL, &v305, 0LL, v184);
          goto LABEL_347;
        }
        if ( (*(_DWORD *)(v178 + 184) & 0x200) == 0 )
        {
LABEL_392:
          v181 = v275 << v175;
          goto LABEL_393;
        }
        v179 = v177 == v176;
      }
      else
      {
        v179 = (*(_DWORD *)(v178 + 184) & 0x200) == 0;
      }
      if ( !v179 )
      {
        v175 = *((_DWORD *)v65 + 122);
        v82 = *((_QWORD *)v65 + 6);
      }
      goto LABEL_392;
    }
    v170 = *v76;
    if ( (v81 & 0x200) != 0 )
    {
      v80 = *((_QWORD *)v65 + 6);
      v170 = v80;
    }
    v171 = *(_DWORD *)(v80 + 184);
    if ( (v171 & 0x20000) != 0 )
    {
      v172 = *(_QWORD *)(v80 + 448);
      if ( v172 < v169 )
      {
        v173 = (*(_DWORD *)(v170 + 184) & 0x200) == 0;
        goto LABEL_374;
      }
      if ( *(_QWORD *)(v170 + 40) > v169 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v80 + 272) + 16LL) && v169 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v174 = (v169 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v174 < *(_QWORD *)(v170 + 448) )
          {
            if ( (v171 & 0x200) != 0 && v172 != v174 )
              v80 = *((_QWORD *)v65 + 6);
            *(_QWORD *)(v80 + 448) = v174;
          }
          goto LABEL_377;
        }
        if ( (*(_DWORD *)(v170 + 184) & 0x200) == 0 )
          goto LABEL_376;
        v173 = v172 == v169;
LABEL_374:
        if ( !v173 )
          v80 = *((_QWORD *)v65 + 6);
LABEL_376:
        *(_QWORD *)(v80 + 448) = v169;
      }
    }
LABEL_377:
    *(_QWORD *)(*v76 + 40) = v169;
    v74 = v275;
    goto LABEL_125;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588716LL);
  LOBYTE(v10) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741489, v10, 0);
  if ( NtfsStatusDebugFlags )
  {
    v249 = 4588717LL;
LABEL_712:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v249);
  }
  return 3221225807LL;
}
