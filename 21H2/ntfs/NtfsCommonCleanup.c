/*
 * XREFs of NtfsCommonCleanup @ 0x1C012D360
 * Callers:
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsFsdCleanup @ 0x1C01061D0 (NtfsFsdCleanup.c)
 *     NtfsCommonCleanupCallout @ 0x1C0160070 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00035B4 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextParentLcb @ 0x1C000B958 (NtfsGetNextParentLcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0016600 (NtfsUpdateScbFromFileObject.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C0016A04 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C0016BD4 (NtfsGetNextChildScb.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0016CE0 (NtfsDecrementCleanupCounts.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0022E8C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsIsLinkDeleteable @ 0x1C00244E0 (NtfsIsLinkDeleteable.c)
 *     NtfsCheckLastAccess @ 0x1C002690C (NtfsCheckLastAccess.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002A2F8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002A42C (NtfsFindMatchingLcbPair.c)
 *     TxfMarkRmForShutdown @ 0x1C002C1DC (TxfMarkRmForShutdown.c)
 *     NtfsIoCallSelf @ 0x1C002CE70 (NtfsIoCallSelf.c)
 *     TxfCurrentWritableVersion @ 0x1C002D328 (TxfCurrentWritableVersion.c)
 *     TxfLogFcbInfoRecord @ 0x1C002D590 (TxfLogFcbInfoRecord.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002F8F0 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_d @ 0x1C0045240 (WPP_SF_d.c)
 *     NtfsPurgeLogFile @ 0x1C004C590 (NtfsPurgeLogFile.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0056D34 (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C00572B4 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00CB1C8 (NtfsDecrementScbCloseCount.c)
 *     NtfsClearSfioReservation @ 0x1C00CB780 (NtfsClearSfioReservation.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00CC2A0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1BF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F2600 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00F2B80 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F2C10 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FEB34 (NtfsFlushAndPurgeScb.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C00FFCB8 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsReportDirNotify @ 0x1C011A798 (NtfsReportDirNotify.c)
 *     NtfsRemoveHashEntry @ 0x1C0122C50 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0122FB0 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsIsFileStillValid @ 0x1C012D300 (NtfsIsFileStillValid.c)
 *     NtfsRemoveShareAccess @ 0x1C0136C90 (NtfsRemoveShareAccess.c)
 *     NtfsGetTunneledData @ 0x1C01386E8 (NtfsGetTunneledData.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C013B8C0 (NtfsUpdateFcbTimestamps.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C013CCA0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsRenameToPrivateDir @ 0x1C013E790 (NtfsRenameToPrivateDir.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0143814 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCompleteCleanupRequest @ 0x1C0155C80 (NtfsCompleteCleanupRequest.c)
 *     NtfsDereferenceMftView @ 0x1C01583CC (NtfsDereferenceMftView.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0169FD8 (NtfsPerformDismountOnVcb.c)
 *     TxfDereferenceTxfVscb @ 0x1C017B510 (TxfDereferenceTxfVscb.c)
 *     TxfDeleteFile @ 0x1C017CAB4 (TxfDeleteFile.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01856B4 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsPostSpecial @ 0x1C01AC040 (NtfsPostSpecial.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01B60BC (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C01FCC84 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCleanupExceptionFilter @ 0x1C01FCD58 (NtfsCleanupExceptionFilter.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C02390B8 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C023A814 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C023BA28 (NtfsPostRepairQuotaIndex.c)
 *     TxfWriteAttributeLogRecord @ 0x1C02618B8 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsCommonCleanup(__int64 a1, _IRP *a2)
{
  __int64 v3; // rdi
  PFILE_OBJECT v4; // r12
  __int64 v5; // r8
  __int64 v6; // rdx
  LARGE_INTEGER v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rdx
  int v10; // r13d
  int v11; // ecx
  __int64 v12; // r15
  __int64 v13; // r14
  BOOLEAN v14; // bl
  unsigned int i; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r14
  BOOLEAN v19; // bl
  unsigned int j; // eax
  __int64 v21; // rcx
  _QWORD *v22; // r14
  _QWORD *v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rdx
  unsigned int v26; // ebx
  unsigned int v27; // edi
  __int64 v28; // r11
  _QWORD *NextChildScb; // rax
  int v30; // r8d
  int v31; // r9d
  _QWORD *v32; // rcx
  _QWORD *v33; // rdx
  _QWORD *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rbx
  int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // rdx
  int v41; // eax
  int v42; // eax
  int v43; // eax
  _QWORD *v44; // rax
  unsigned int v45; // ecx
  char v46; // dl
  int v47; // ebx
  LARGE_INTEGER v48; // r10
  __int64 v49; // rcx
  __int64 *v50; // rax
  __int64 v51; // r8
  int v52; // edx
  _QWORD *v53; // rbx
  int v54; // eax
  int v55; // eax
  PLARGE_INTEGER v56; // r9
  __int64 v57; // rcx
  _DWORD *v58; // rax
  char v59; // al
  __int64 v60; // rdi
  __int64 v61; // rdx
  volatile signed __int32 *v62; // rbx
  int v63; // eax
  volatile signed __int32 *MatchingLcbPair; // rax
  int v65; // ecx
  __int64 v66; // rcx
  _WORD *v67; // rbx
  _QWORD *v68; // rax
  __int64 v69; // rcx
  int v70; // eax
  int v71; // eax
  _WORD *v72; // rbx
  __int64 v73; // rcx
  DWORD LowPart; // eax
  __int64 v75; // r9
  __int64 v76; // rbx
  __int64 v77; // r8
  PFILE_OBJECT v78; // r13
  __int64 v79; // rax
  PFILE_OBJECT v80; // r14
  __int64 v81; // r10
  int v82; // eax
  __int64 v83; // rax
  char v84; // al
  int v85; // eax
  PLARGE_INTEGER v86; // rdx
  DWORD v87; // eax
  PFILE_OBJECT v88; // rbx
  PLARGE_INTEGER v89; // r10
  __int64 NextParentLcb; // rax
  __int64 v91; // r8
  __int64 v92; // rbx
  int v93; // ecx
  __int64 v94; // r8
  __int64 Scb; // rdx
  __int64 v96; // r8
  char v97; // al
  int v98; // edx
  __int64 v99; // rcx
  int v100; // r9d
  DWORD v101; // eax
  struct _KPROCESS *RequestorProcess; // rax
  BOOLEAN IsFastIoPossible; // al
  LARGE_INTEGER v104; // rax
  LARGE_INTEGER v105; // rcx
  char v106; // al
  PFILE_OBJECT v107; // r15
  int v108; // r9d
  _DWORD *v109; // r8
  bool v110; // zf
  __int64 v111; // rax
  _QWORD *k; // rcx
  __int64 v113; // r8
  __int64 v114; // rbx
  int v115; // ecx
  __int64 v116; // r8
  __int64 v117; // rdx
  char v118; // al
  int v119; // eax
  char v120; // al
  _QWORD *v121; // rax
  int v122; // edx
  __int64 v123; // rcx
  int v124; // eax
  __int64 v125; // r8
  _QWORD *v126; // rax
  __int64 v127; // rbx
  __int64 v128; // rax
  __int64 v129; // rcx
  PLARGE_INTEGER v130; // rdx
  LARGE_INTEGER v131; // rcx
  DWORD v132; // eax
  __int16 v133; // r14
  char v134; // al
  PSLIST_ENTRY v135; // rax
  int v136; // r8d
  DWORD v137; // eax
  PLARGE_INTEGER v138; // rcx
  DWORD v139; // r8d
  PLARGE_INTEGER v140; // r11
  LARGE_INTEGER v141; // rdx
  LONGLONG QuadPart; // r10
  bool v143; // zf
  signed __int64 v144; // r9
  PLARGE_INTEGER v145; // rcx
  DWORD v146; // edx
  __int64 v147; // r8
  bool v148; // zf
  DWORD v149; // eax
  DWORD v150; // r9d
  LARGE_INTEGER v151; // r8
  __int64 v152; // rdx
  __int64 v153; // rbx
  PLARGE_INTEGER v154; // rdx
  LARGE_INTEGER v155; // rcx
  DWORD v156; // eax
  LONG HighPart; // eax
  LARGE_INTEGER v158; // rax
  BOOLEAN CanFileBeTruncated; // al
  __int64 v160; // rax
  int v161; // ecx
  __int64 v162; // rdx
  int v163; // r8d
  char v164; // cl
  __int64 v165; // r9
  __int64 v166; // r8
  char updated; // al
  int v168; // ecx
  int v169; // r8d
  int v170; // r8d
  int v171; // eax
  PLARGE_INTEGER v172; // rax
  DWORD v173; // ecx
  int v174; // r8d
  __int64 v175; // rcx
  __int64 v176; // rax
  __int64 v177; // rcx
  __int64 v178; // rcx
  _QWORD *v179; // rax
  __int64 v180; // rdx
  __int64 v181; // rcx
  BOOL v182; // eax
  __int64 v183; // rbx
  __int64 v184; // rcx
  PIRP v185; // rbx
  __int64 v186; // rcx
  __int64 *v187; // rax
  _QWORD *v188; // rax
  PIRP v189; // rbx
  __int64 v190; // rcx
  _OWORD *ActivityIdThread; // rax
  _BYTE *v192; // rcx
  _DWORD *v193; // r14
  __int64 v194; // rdx
  int v195; // eax
  __int64 v196; // rcx
  __int64 v197; // rax
  __int64 v198; // rcx
  int v199; // eax
  __int64 v200; // rax
  SECTION_OBJECT_POINTERS *v201; // rcx
  char v202; // di
  __int64 v203; // r8
  __int64 v204; // rcx
  int v205; // ecx
  __int64 v206; // r8
  int v207; // eax
  NTSTATUS v208; // edi
  __int64 v210; // rbx
  __int64 v211; // rbx
  __int64 v212; // rbx
  __int64 v213; // rbx
  __int64 v214; // rbx
  __int64 v215; // rbx
  __int64 v216; // rbx
  int v217; // edx
  int v218; // edx
  size_t Size; // [rsp+38h] [rbp-460h]
  int v220; // [rsp+70h] [rbp-428h]
  char v221; // [rsp+70h] [rbp-428h]
  char v222; // [rsp+70h] [rbp-428h]
  char v223; // [rsp+70h] [rbp-428h]
  char v224; // [rsp+70h] [rbp-428h]
  char v225; // [rsp+70h] [rbp-428h]
  PLARGE_INTEGER v226; // [rsp+78h] [rbp-420h] BYREF
  int v227[2]; // [rsp+80h] [rbp-418h] BYREF
  int v228[2]; // [rsp+88h] [rbp-410h]
  unsigned int v229; // [rsp+90h] [rbp-408h]
  _DWORD v230[3]; // [rsp+94h] [rbp-404h] BYREF
  PVOID FsContext; // [rsp+A0h] [rbp-3F8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-3F0h]
  char v233; // [rsp+B0h] [rbp-3E8h]
  __int64 v234; // [rsp+B8h] [rbp-3E0h] BYREF
  _QWORD *v235; // [rsp+C0h] [rbp-3D8h]
  char v236; // [rsp+C8h] [rbp-3D0h]
  PFILE_OBJECT v237; // [rsp+D0h] [rbp-3C8h]
  BOOLEAN v238; // [rsp+D8h] [rbp-3C0h]
  BOOLEAN v239; // [rsp+D9h] [rbp-3BFh]
  char v240; // [rsp+DAh] [rbp-3BEh]
  char v241; // [rsp+DBh] [rbp-3BDh]
  __int64 v242; // [rsp+E0h] [rbp-3B8h]
  int v243; // [rsp+E8h] [rbp-3B0h]
  _QWORD *v244; // [rsp+F0h] [rbp-3A8h]
  PIRP Irp; // [rsp+F8h] [rbp-3A0h]
  bool v246; // [rsp+100h] [rbp-398h] BYREF
  char v247; // [rsp+101h] [rbp-397h] BYREF
  bool v248; // [rsp+102h] [rbp-396h] BYREF
  char v249[5]; // [rsp+103h] [rbp-395h] BYREF
  _QWORD *v250; // [rsp+108h] [rbp-390h] BYREF
  __int64 Fcb; // [rsp+110h] [rbp-388h]
  int v252; // [rsp+118h] [rbp-380h]
  int v253; // [rsp+11Ch] [rbp-37Ch]
  _WORD *v254; // [rsp+120h] [rbp-378h]
  _QWORD *Lcb; // [rsp+128h] [rbp-370h]
  PLARGE_INTEGER TruncateSize; // [rsp+130h] [rbp-368h]
  _DWORD *v257; // [rsp+138h] [rbp-360h]
  __int64 v258[2]; // [rsp+140h] [rbp-358h] BYREF
  __int128 v259; // [rsp+150h] [rbp-348h]
  __int128 v260; // [rsp+160h] [rbp-338h]
  __int128 v261; // [rsp+170h] [rbp-328h]
  __int128 v262; // [rsp+180h] [rbp-318h]
  __int64 v263; // [rsp+190h] [rbp-308h]
  int v264; // [rsp+1A0h] [rbp-2F8h]
  int v265; // [rsp+1A4h] [rbp-2F4h]
  unsigned int v266; // [rsp+1A8h] [rbp-2F0h]
  unsigned int v267; // [rsp+1ACh] [rbp-2ECh]
  int v268; // [rsp+1B0h] [rbp-2E8h]
  unsigned int v269; // [rsp+1B4h] [rbp-2E4h]
  unsigned int v270; // [rsp+1B8h] [rbp-2E0h]
  unsigned int v271; // [rsp+1BCh] [rbp-2DCh]
  PVOID v272; // [rsp+1C0h] [rbp-2D8h]
  LARGE_INTEGER v273; // [rsp+1C8h] [rbp-2D0h] BYREF
  __int64 v274; // [rsp+1D0h] [rbp-2C8h]
  _QWORD Buffer[2]; // [rsp+1D8h] [rbp-2C0h] BYREF
  __int64 v276; // [rsp+1E8h] [rbp-2B0h] BYREF
  __int128 v277; // [rsp+1F0h] [rbp-2A8h] BYREF
  __int128 v278; // [rsp+200h] [rbp-298h] BYREF
  __int128 v279; // [rsp+210h] [rbp-288h] BYREF
  _IRP *v280; // [rsp+220h] [rbp-278h]
  __int64 v281; // [rsp+228h] [rbp-270h]
  _QWORD *v282; // [rsp+230h] [rbp-268h]
  _QWORD v283[5]; // [rsp+238h] [rbp-260h] BYREF
  _QWORD v284[30]; // [rsp+260h] [rbp-238h] BYREF
  _IO_STATUS_BLOCK v285; // [rsp+350h] [rbp-148h] BYREF
  __int64 v286[27]; // [rsp+380h] [rbp-118h] BYREF
  __int128 v287; // [rsp+458h] [rbp-40h] BYREF

  v3 = a1;
  *(_QWORD *)v228 = a1;
  Irp = a2;
  v280 = a2;
  v229 = 0;
  v253 = 0;
  *(_QWORD *)&v230[1] = 0LL;
  *(_QWORD *)v227 = 0LL;
  v226 = 0LL;
  FsContext = 0LL;
  v250 = 0LL;
  v234 = 0LL;
  Fcb = 0LL;
  v242 = 0LL;
  v272 = 0LL;
  Lcb = 0LL;
  v254 = 0LL;
  v244 = 0LL;
  *(_OWORD *)v258 = 0LL;
  v259 = 0LL;
  v260 = 0LL;
  v261 = 0LL;
  v262 = 0LL;
  v263 = 0LL;
  TruncateSize = 0LL;
  v273.QuadPart = 0LL;
  LOBYTE(v230[0]) = 0;
  memset(v286, 0, 0xC0uLL);
  v220 = 12;
  *((_QWORD *)a2 + 7) = 2LL;
  v286[1] = (__int64)&v286[4];
  v286[3] = (__int64)&v286[7];
  LODWORD(v286[0]) = 1572864;
  LODWORD(v286[2]) = 3407872;
  v4 = *(PFILE_OBJECT *)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = v4;
  v237 = v4;
  v243 = NtfsDecodeFileObject(v3, (__int64)v4, (__int64)&v230[1], v227, (__int64)&v226, (__int64)&FsContext, 0);
  if ( ((v243 - 1) & 0xFFFFFFFB) != 0 )
  {
    v6 = *((_QWORD *)v4 + 5);
    if ( v6 != v226[34].QuadPart + 16 && v226[30].LowPart == 128 )
    {
      if ( *(_QWORD *)(v6 + 40)
        || (v7 = v226[64], v7.QuadPart) && (v8 = *(_QWORD **)(v7.QuadPart + 112)) != 0LL && v6 == *v8 + 16LL )
      {
        BYTE2(v220) = 64;
      }
    }
    BYTE1(v220) = (4 * *((_BYTE *)FsContext + 4)) & 0x20;
    *(_DWORD *)(v3 + 264) = *((_DWORD *)FsContext + 25);
    if ( *((_QWORD *)FsContext + 10) || (dword_1C0097350 & 0x10000000) != 0 )
    {
      LOBYTE(v220) = 8;
      if ( *((_QWORD *)FsContext + 10) )
        LOBYTE(v220) = 0;
    }
    v9 = *(_QWORD *)&v230[1];
    if ( v243 == 4 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)&v230[1] + 4LL) & 2) != 0
        && (PFILE_OBJECT)(*(_QWORD *)(*(_QWORD *)&v230[1] + 1472LL) & 0xFFFFFFFFFFFFFFFEuLL) == v4 )
      {
        v10 = 512;
        if ( (*(_DWORD *)(v3 + 12) & 0x200) != 0 )
        {
          NtfsAcquireCheckpointSynchronization(v3, *(__int64 *)&v230[1], 18);
          LOBYTE(v220) = v220 | 1;
          v9 = *(_QWORD *)&v230[1];
        }
        LOBYTE(v5) = 1;
        NtfsAcquireExclusiveVcb(v3, v9, v5);
LABEL_23:
        v11 = *(_DWORD *)(*(_QWORD *)&v230[1] + 4LL);
        v12 = *(_QWORD *)v227;
        if ( (v11 & 0x8000823) == 1 && (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 0x80u) == 0 )
        {
          BYTE2(v220) |= 8u;
          v11 = *(_DWORD *)(*(_QWORD *)&v230[1] + 4LL);
        }
        if ( (v11 & 0x2000020) != 0 || (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 0x8000000) != 0 )
        {
          BYTE2(v220) |= 0x10u;
          v11 = *(_DWORD *)(*(_QWORD *)&v230[1] + 4LL);
        }
        if ( (v11 & 0x4000000) != 0 )
          BYTE1(v220) |= 8u;
        if ( *(_QWORD *)(*(_QWORD *)v227 + 112LL) )
        {
          v13 = 0LL;
          v14 = 0;
          v238 = 0;
          if ( **(_WORD **)v227 == 1794 )
          {
            v13 = *(_QWORD *)v227;
          }
          else if ( *(_QWORD *)(*(_QWORD *)v227 + 16LL) )
          {
            v13 = *(_QWORD *)(*(_QWORD *)v227 + 168LL);
          }
          while ( 1 )
          {
            if ( (*(_DWORD *)(v13 + 16) & 0x200) == 0
              || (*(_DWORD *)(v3 + 16) & 0x40000000) != 0
              || (*(_DWORD *)(*(_QWORD *)(v3 + 136) + 16LL) & 0x40000000) != 0
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 96) + 2168LL)) )
            {
              if ( v14 )
              {
                v267 = 0;
                for ( i = 0; ; ++i )
                {
                  v267 = i;
                  if ( i >= 2 )
                    break;
                  v16 = i;
                  v17 = *(_QWORD *)(v3 + 8LL * i + 40);
                  if ( !v17 || v17 == v12 )
                    goto LABEL_71;
                }
                goto LABEL_72;
              }
            }
            else
            {
              if ( v14 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
                v238 = 0;
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v13 + 96) + 9712LL), Executive, 0, 0, 0LL);
            }
            v14 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 112), 1u);
            v238 = v14;
            if ( !v14 )
              goto LABEL_72;
          }
        }
        NtfsAcquireExclusiveFcb(v3, v226[21].QuadPart, (__int64)v226, 8);
        if ( *(_QWORD *)(*(_QWORD *)v227 + 112LL) )
        {
          NtfsReleaseFcbEx(v3, v226[21].QuadPart, 0);
          v12 = *(_QWORD *)v227;
          v18 = 0LL;
          v19 = 0;
          v239 = 0;
          if ( **(_WORD **)v227 == 1794 )
          {
            v18 = *(_QWORD *)v227;
          }
          else if ( *(_QWORD *)(*(_QWORD *)v227 + 16LL) )
          {
            v18 = *(_QWORD *)(*(_QWORD *)v227 + 168LL);
          }
          while ( 1 )
          {
            if ( (*(_DWORD *)(v18 + 16) & 0x200) == 0
              || (*(_DWORD *)(v3 + 16) & 0x40000000) != 0
              || (*(_DWORD *)(*(_QWORD *)(v3 + 136) + 16LL) & 0x40000000) != 0
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 2168LL)) )
            {
              if ( v19 )
              {
                v266 = 0;
                for ( j = 0; ; ++j )
                {
                  v266 = j;
                  if ( j >= 2 )
                    goto LABEL_72;
                  v16 = j;
                  v21 = *(_QWORD *)(v3 + 8LL * j + 40);
                  if ( !v21 || v21 == v12 )
                    break;
                }
LABEL_71:
                *(_QWORD *)(v3 + 8 * v16 + 40) = v12;
LABEL_72:
                NtfsAcquireExclusiveFcb(v3, v226[21].QuadPart, (__int64)v226, 8);
                break;
              }
            }
            else
            {
              if ( v19 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
                v239 = 0;
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v18 + 96) + 9712LL), Executive, 0, 0, 0LL);
            }
            v19 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 112), 1u);
            v239 = v19;
            if ( !v19 )
              goto LABEL_72;
          }
        }
        if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFEFF);
          --v226[54].LowPart;
          v3 = *(_QWORD *)v228;
        }
        if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
        {
          --v226[66].LowPart;
          if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFF7FFF);
          v3 = *(_QWORD *)v228;
        }
        v22 = (_QWORD *)*((_QWORD *)FsContext + 9);
        v235 = v22;
        v23 = v22;
        v257 = v22;
        v250 = v22;
        if ( v22 )
        {
          if ( (*((_DWORD *)v22 + 1) & 2) != 0 )
          {
            v235 = 0LL;
            v250 = 0LL;
            if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
            v22 = v235;
            v23 = v257;
            v3 = *(_QWORD *)v228;
          }
          else
          {
            v24 = v22[3];
            v234 = v24;
            if ( v24 )
              Fcb = *(_QWORD *)(v24 + 168);
          }
        }
        v25 = (__int64)FsContext;
        if ( (*((_DWORD *)FsContext + 1) & 0x100) != 0 && v243 == 2 )
          TxfUnmarkObjectAsClfsLog(v226);
        if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
        {
          v26 = 0;
          v269 = 0;
          v268 = 0;
          v27 = 0;
          v271 = 0;
          v265 = 0;
          v28 = 0LL;
          *(_DWORD *)(*(_QWORD *)v227 + 4LL) &= ~0x40000000u;
          if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFDFF);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v230[1] + 272LL));
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(*(__int64 *)v227, v28, 1);
            v28 = (__int64)NextChildScb;
            if ( !NextChildScb )
              break;
            v30 = 0;
            v268 = 0;
            v31 = 0;
            v265 = 0;
            v32 = (_QWORD *)NextChildScb[58];
            v33 = 0LL;
            if ( v32 != NextChildScb + 58 )
              v33 = v32 - 5;
            while ( v33 )
            {
              if ( (v33[1] & 4) == 0 )
                v268 = --v30;
              if ( (*((_DWORD *)v33 + 1) & 0x80000) == 0 && !*(_WORD *)(v33[14] + 75LL) )
                v265 = ++v31;
              v34 = (_QWORD *)v33[5];
              v33 = 0LL;
              if ( NextChildScb + 58 != v34 )
                v33 = v34 - 5;
            }
            v26 += v30;
            v269 = v26;
            v27 += v31;
            v271 = v27;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v230[1] + 268LL), v26);
          _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v230[1] + 264LL), v27);
          v22 = v235;
          v23 = v257;
          v3 = *(_QWORD *)v228;
        }
        if ( (v220 & 0x80000) == 0 )
          goto LABEL_308;
        v35 = *((_QWORD *)FsContext + 10);
        if ( !v35 || (*(_DWORD *)(v35 + 4) & 2) != 0 )
          goto LABEL_238;
        v229 = TxfSetupTransactionContextFromCcb(
                 v3,
                 (__int64)v4,
                 *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) == 0,
                 1,
                 0LL);
        if ( (v229 & 0x80000000) != 0 )
        {
          v250 = 0LL;
          HIBYTE(v220) = 32;
          if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
          if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
          {
            v22 = v235;
          }
          else
          {
            v60 = *(_QWORD *)(*(_QWORD *)v227 + 328LL);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v60 + 136), 1u);
            v242 = v60;
            v61 = *(_QWORD *)(v60 + 24);
            if ( v61
              && *(_QWORD *)(v61 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
              && (*(_DWORD *)(v60 + 4) & 0x2000000) == 0 )
            {
              HIBYTE(v220) = 40;
              v62 = (volatile signed __int32 *)v235;
              if ( v235 )
              {
                v63 = *((_DWORD *)v235 + 1);
                if ( (v63 & 2) == 0 )
                {
                  if ( (v63 & 1) != 0
                    || (*(_BYTE *)(v235[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v235[6] + 4LL) & 0x20) != 0 )
                  {
                    MatchingLcbPair = (volatile signed __int32 *)NtfsFindMatchingLcbPair(v235);
                    ++*(_WORD *)(*(_QWORD *)v227 + 188LL);
                    ++*(_DWORD *)(v60 + 20);
                    if ( MatchingLcbPair && (MatchingLcbPair[1] & 1) != 0 )
                      _InterlockedAnd(MatchingLcbPair + 1, 0xFFFFFFFE);
                    if ( (v62[1] & 1) != 0 )
                      _InterlockedAnd(v62 + 1, 0xFFFFFFFE);
                    if ( (*(_BYTE *)(v235[24] + 65LL) & 3) != 0 )
                      *(_DWORD *)(*(_QWORD *)v227 + 4LL) &= ~0x20u;
                  }
                  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 4LL) & 0x800) == 0 )
                    HIBYTE(v220) = 44;
                }
              }
              v22 = 0LL;
              v235 = 0LL;
            }
            else
            {
              v22 = v235;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v60 + 136));
            v242 = 0LL;
          }
          v229 = 0;
          v242 = 0LL;
          v3 = *(_QWORD *)v228;
          goto LABEL_238;
        }
        if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
        {
LABEL_238:
          v56 = v226;
LABEL_239:
          if ( (v220 & 0x100000) != 0 )
            goto LABEL_309;
          if ( NtfsIsFileStillValid(*(__int64 *)v227) )
          {
            v65 = *((_DWORD *)FsContext + 1);
            if ( (v65 & 0x40000) == 0 )
            {
LABEL_285:
              v56 = v226;
              if ( (v220 & 0x200000) != 0 )
              {
                if ( (LowPart = v226[30].LowPart, LowPart == 128) && LOWORD(v226->LowPart) == 1797
                  || LowPart == 160
                  && LOWORD(v226[31].LowPart) == 8
                  && *(_QWORD *)v226[32].QuadPart == 0x30003300490024LL
                  && (unsigned __int16)(LOWORD(v226->LowPart) - 1795) <= 1u )
                {
                  v229 = FsRtlCheckOplockEx(
                           (POPLOCK)&v226[11],
                           Irp,
                           0x20u,
                           (PVOID)v3,
                           NtfsOplockComplete,
                           (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
                  if ( v229 == 259 )
                  {
                    Irp = 0LL;
                    v76 = 0LL;
                    *(_QWORD *)v228 = 0LL;
                    v77 = 871LL;
                    v229 = 871;
                    v78 = FileObject;
                    goto LABEL_973;
                  }
                  v56 = v226;
                }
              }
              if ( *(_WORD *)(*(_QWORD *)v227 + 188LL) || *(_DWORD *)(*(_QWORD *)v227 + 20LL) != 1 )
              {
                if ( (v56[23].LowPart & 2) != 0 )
                {
                  v79 = *(_QWORD *)(*(_QWORD *)v227 + 328LL);
                  if ( v79 && (*(_DWORD *)(v79 + 4) & 1) != 0 )
                  {
                    if ( (v220 & 0x10000000) == 0 && (v220 & 0x2000000) != 0 && *(_DWORD *)(v56[64].QuadPart + 36) == 1 )
                      BYTE1(v220) |= 4u;
                  }
                  else if ( v56[24].LowPart == 1 && (v56[62].LowPart & 0x200000) == 0 )
                  {
                    BYTE1(v220) |= 4u;
                  }
                }
              }
              else
              {
                BYTE1(v220) |= 1u;
              }
LABEL_309:
              v274 = v242;
              if ( v243 != 2 )
              {
                if ( v243 == 3 )
                  goto LABEL_362;
                if ( v243 != 4 )
                {
                  if ( v243 != 6 )
                  {
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 41)
                      && (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0) )
                    {
                      WPP_SF_d(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        0xAu,
                        (__int64)&WPP_07d143abf2a930d8858a11a46d81e359_Traceguids,
                        v243);
                    }
                    KeBugCheckEx(0x24u, 0xAD000711B6uLL, v243, 0LL, 0LL);
                  }
LABEL_362:
                  NtfsSnapshotScb(v3, (__int64)v56);
                  v86 = v226;
                  v87 = v226[30].LowPart;
                  if ( v87 == 128 && LOWORD(v226->LowPart) == 1797
                    || v87 == 160
                    && LOWORD(v226[31].LowPart) == 8
                    && *(_QWORD *)v226[32].QuadPart == 0x30003300490024LL
                    && (unsigned __int16)(LOWORD(v226->LowPart) - 1795) <= 1u )
                  {
                    v283[0] = v3;
                    v283[1] = Irp;
                    v283[2] = v226 + 11;
                    v283[3] = v226;
                    v283[4] = 8LL;
                    FsRtlCheckOplockEx2(
                      &v226[11],
                      Irp,
                      0LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL,
                      -2400000000LL,
                      v283,
                      NtfsFsRtlOplockNotifyCallback);
                    v86 = v226;
                  }
                  v88 = FileObject;
                  NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v86, 1);
                  *((_DWORD *)v88 + 20) |= 0x4000u;
                  if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                  {
                    if ( v243 == 6 )
                    {
                      FsRtlNotifyCleanup(
                        *(PNOTIFY_SYNC *)(*(_QWORD *)&v230[1] + 1464LL),
                        (PLIST_ENTRY)(*(_QWORD *)&v230[1] + 1448LL),
                        FsContext);
                      if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v230[1] + 2448LL));
                    }
                    else
                    {
                      FsRtlNotifyCleanup((PNOTIFY_SYNC)v226[92].QuadPart, (PLIST_ENTRY)&v226[90], FsContext);
                      if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v230[1] + 2444LL));
                    }
                    v3 = *(_QWORD *)v228;
                    v22 = v235;
                  }
                  if ( (v220 & 0x80000) == 0 || (v220 & 0x100000) != 0 )
                    goto LABEL_416;
                  v89 = v226;
                  if ( LOWORD(v226->LowPart) != 1795 )
                    goto LABEL_424;
                  if ( !NtfsIsFileStillValid(*(__int64 *)v227) )
                  {
LABEL_416:
                    v80 = v88;
                    goto LABEL_735;
                  }
                  if ( (v220 & 0x100) != 0 )
                  {
                    if ( v22 )
                    {
                      v244 = v22;
                      if ( (*((_DWORD *)v22 + 1) & 2) != 0 )
                      {
                        v244 = 0LL;
                        v235 = 0LL;
                        v91 = 0LL;
                        v234 = 0LL;
LABEL_390:
                        if ( !v91 )
                        {
                          v278 = 0LL;
                          *(_OWORD *)v258 = 0LL;
                          v259 = 0LL;
                          v260 = 0LL;
                          v261 = 0LL;
                          v262 = 0LL;
                          v263 = 0LL;
                          v223 = v220 | 0x10;
                          if ( !NtfsLookupInFileRecord(
                                  v3,
                                  *(__int64 *)v227,
                                  (_DWORD *)(*(_QWORD *)v227 + 8LL),
                                  48,
                                  0LL,
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (__int64)v258) )
                          {
                            NtfsAttachCorruption_BadOrOrphanFRS(
                              v3,
                              2,
                              461637,
                              0,
                              *(_QWORD *)v227 + 8LL,
                              *(__int64 *)v227,
                              0);
                            NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B45LL);
                            v212 = *(_QWORD *)v228;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(*(__int64 *)v228, 3221225730LL, 461637LL);
                            NtfsRaiseStatusInternal(v212, -1073741566, v227[0] + 8, v227[0], 461637LL);
                          }
                          v92 = v258[0] + *(unsigned __int16 *)(v258[0] + 20);
                          v93 = *(_DWORD *)(*(_QWORD *)v227 + 8LL);
                          if ( v93 == 5 || (v94 = *(_QWORD *)(*(_QWORD *)v227 + 320LL), *(_DWORD *)(v94 + 88) == v93) )
                            v94 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 96LL) + 6296LL);
                          Fcb = NtfsCreateFcb(
                                  v3,
                                  *(__int64 *)&v230[1],
                                  (volatile signed __int32 *)v94,
                                  *(_QWORD *)v92,
                                  66,
                                  0LL);
                          Scb = (__int64)NtfsCreateScb(v3, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                          v234 = Scb;
                          if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 )
                          {
                            NtfsSnapshotScb(v3, Scb);
                            Scb = v234;
                          }
                          *((_QWORD *)&v278 + 1) = v92 + 66;
                          LOWORD(v278) = 2 * *(unsigned __int8 *)(v92 + 64);
                          WORD1(v278) = v278;
                          NtfsCreateLcb(v3, Scb, *(__int64 *)v227, (const void **)&v278, *(_BYTE *)(v92 + 65), 0LL);
                          LOBYTE(v230[0]) = 1;
                          NtfsCleanupAttributeContext(v3, v258);
                          LOBYTE(v220) = v223 & 0xEF;
                          v91 = v234;
                        }
                        NtfsDeleteFile(v3, *(__int64 *)v227, v91, v230, 0LL, 0LL);
                        --*(_WORD *)(*(_QWORD *)v227 + 190LL);
                        LOBYTE(v220) = v220 | 0x20;
                        v96 = *(_QWORD *)&v230[1];
                        if ( *(int *)(*(_QWORD *)&v230[1] + 4LL) >= 0 )
                        {
                          FsRtlDeleteKeyFromTunnelCache(
                            (TUNNEL *)(*(_QWORD *)&v230[1] + 4728LL),
                            *(_QWORD *)(*(_QWORD *)v227 + 8LL));
                          v96 = *(_QWORD *)&v230[1];
                        }
                        v80 = FileObject;
                        v244 = 0LL;
                        if ( v229 )
                          goto LABEL_735;
                        v97 = BYTE1(v220);
                        if ( (v220 & 0x2000) == 0 )
                        {
                          NtfsReportDirNotify(
                            v3,
                            *((_QWORD *)FsContext + 9),
                            v96,
                            (unsigned __int16 *)FsContext + 8,
                            *((unsigned __int16 *)FsContext + 16),
                            0LL,
                            2,
                            2,
                            Fcb,
                            0LL);
                          v97 = BYTE1(v220);
                        }
                        BYTE1(v220) = v97 | 2;
                        if ( (*((_DWORD *)FsContext + 1) & 0x70) != 0 )
                          _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
LABEL_405:
                        v3 = *(_QWORD *)v228;
LABEL_735:
                        v89 = v226;
                        goto LABEL_736;
                      }
                    }
                    else
                    {
                      NextParentLcb = NtfsGetNextParentLcb(v3, *(__int64 *)v227, 0LL);
                      v244 = (_QWORD *)NextParentLcb;
                      if ( NextParentLcb )
                      {
                        v91 = *(_QWORD *)(NextParentLcb + 24);
                        v234 = v91;
                        if ( v91 )
                          Fcb = *(_QWORD *)(v91 + 168);
                        goto LABEL_390;
                      }
                    }
                    v91 = v234;
                    goto LABEL_390;
                  }
                  if ( v22 )
                  {
                    v98 = *((_DWORD *)v22 + 1);
                    if ( ((v98 & 1) != 0
                       || (*(_BYTE *)(v22[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v22[6] + 4LL) & 0x20) != 0)
                      && (*((_DWORD *)FsContext + 2) & 0x10000) != 0
                      && (v98 & 0x40) == 0
                      && !*(_QWORD *)(v3 + 392) )
                    {
                      v99 = *(_QWORD *)(*(_QWORD *)&v230[1] + 200LL);
                      if ( v22[3] != v99 )
                      {
                        if ( v99 )
                        {
                          NtfsRenameToPrivateDir(v3, (__int64)v22, v234, *((_DWORD *)FsContext + 1), (__int64)v230);
                          HIBYTE(v220) |= 0x80u;
                          goto LABEL_416;
                        }
                      }
                    }
                  }
                  v25 = *(_QWORD *)v227;
                  if ( *(_DWORD *)(*(_QWORD *)v227 + 24LL) != 1
                    || (v220 & 4) == 0
                    || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 96LL) + 8412LL) > (unsigned int)NtfsMaxDelayCloseCount )
                  {
                    goto LABEL_416;
                  }
                  v89 = v226;
                  if ( (v226[23].LowPart & 0x1000000) != 0 )
                  {
LABEL_424:
                    v80 = v88;
                    goto LABEL_736;
                  }
                  v80 = v88;
LABEL_422:
                  if ( (v89[23].LowPart & 0x200000) == 0 )
                  {
                    _InterlockedOr((volatile signed __int32 *)&v89[23], 0x200000u);
                    v3 = *(_QWORD *)v228;
                    goto LABEL_735;
                  }
                  goto LABEL_405;
                }
                v80 = FileObject;
                *((_DWORD *)FileObject + 20) |= 0x4000u;
                if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                {
                  v241 = 0;
                  v240 = 0;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)&v230[1] + 6848LL), 1u);
                  v241 = 1;
                  ExAcquireResourceExclusiveLite(&stru_1C0097060, 1u);
                  v240 = 1;
                  if ( (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFBFF);
                  *(_DWORD *)(*(_QWORD *)&v230[1] + 6952LL) &= ~2u;
                  *(_QWORD *)(*(_QWORD *)&v230[1] + 6976LL) = 0LL;
                  v110 = dword_1C00970F0-- == 1;
                  v3 = *(_QWORD *)v228;
                  if ( v110 )
                    NtfsSendGlobalCorruptionActionEvent(*(_QWORD *)v228);
                  ExReleaseResourceLite(&stru_1C0097060);
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)&v230[1] + 6848LL));
                }
                v81 = *(_QWORD *)&v230[1];
                if ( *(PFILE_OBJECT *)(*(_QWORD *)&v230[1] + 1480LL) == v80 )
                {
                  v25 = *(_QWORD *)(*(_QWORD *)&v230[1] + 72LL);
                  if ( v25 )
                  {
                    NtfsAcquireExclusiveFcb(v3, *(_QWORD *)(v25 + 168), *(_QWORD *)(*(_QWORD *)&v230[1] + 72LL), 0);
                    *(_OWORD *)(*(_QWORD *)&v230[1] + 5416LL) = 0x7FFFFFFFFFFFFFFFuLL;
                    *(_QWORD *)(*(_QWORD *)&v230[1] + 1480LL) = 0LL;
                    NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v230[1] + 72LL) + 168LL), 0);
                    v81 = *(_QWORD *)&v230[1];
                    v80 = FileObject;
                  }
                }
                if ( (*(_DWORD *)(v81 + 4) & 2) == 0
                  || (PFILE_OBJECT)(*(_QWORD *)(v81 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != v80 )
                {
                  goto LABEL_735;
                }
                v82 = *(_DWORD *)(v3 + 12);
                if ( (v82 & 0x200) == 0 )
                {
                  *(_DWORD *)(v3 + 12) = v82 | 0x200;
                  NtfsRaiseStatusInternal(*(__int64 *)v228, -1073741608, 0, 0, 461338LL);
                }
                if ( *(PFILE_OBJECT *)(v81 + 1472) == (PFILE_OBJECT)((char *)v80 + 1) )
                {
                  if ( (*(_DWORD *)(v81 + 24) & 0x40000) != 0 )
                  {
                    v83 = *(_QWORD *)(v81 + 64);
                    if ( !v83 || (*(_DWORD *)(v83 + 184) & 0x20000) != 0 )
                      NtfsPurgeLogFile(v81, (void *)v3);
                  }
                }
                else
                {
                  if ( (*((_DWORD *)v80 + 20) & 0x1000) == 0 )
                    goto LABEL_348;
                  if ( (v220 & 0x80000) != 0 && (v220 & 0x100000) == 0 )
                  {
                    if ( NtfsIsFileStillValid(*(__int64 *)v227) )
                    {
                      NtfsReleaseFcbEx(v3, v226[21].QuadPart, 0);
                      NtfsFlushVolume(v3, *(_QWORD *)&v230[1], 6LL);
                      NtfsAcquireExclusiveFcb(v3, v226[21].QuadPart, (__int64)v226, 8);
                    }
                    v81 = *(_QWORD *)&v230[1];
                  }
                  if ( *(_DWORD *)(v81 + 256) != 1 || *(_DWORD *)(v81 + 260) - *(_DWORD *)(v81 + 268) != 1 )
                    goto LABEL_348;
                }
                NtfsPerformDismountOnVcb(v3, 0LL);
                v81 = *(_QWORD *)&v230[1];
LABEL_348:
                if ( (*(_DWORD *)(v81 + 4) & 0x8002) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(v81 + 4), 0xFFFF7FFD);
                *(_QWORD *)(*(_QWORD *)&v230[1] + 1472LL) = 0LL;
                v84 = BYTE2(v220) | 2;
                BYTE2(v220) = v84;
                if ( (v84 & 8) != 0 && (v84 & 0x10) == 0 && NtfsIsFileStillValid(*(__int64 *)v227) )
                {
                  if ( v229 || *(_DWORD *)(*(_QWORD *)&v230[1] + 2164LL) != -1073741202 )
                  {
                    v3 = *(_QWORD *)v228;
                  }
                  else
                  {
                    *(_DWORD *)(*(_QWORD *)&v230[1] + 2164LL) = 0;
                    v3 = *(_QWORD *)v228;
                    NtfsPostSpecial(v228[0], v230[1], (unsigned int)NtfsDeleteUsnSpecial, v230[1] + 2144, 13);
                  }
                  if ( !v229 )
                  {
                    v25 = *(_QWORD *)&v230[1];
                    v85 = *(_DWORD *)(*(_QWORD *)&v230[1] + 4512LL);
                    if ( (v85 & 0x40) != 0 && (v85 & 0xE00) != 0 )
                      NtfsPostRepairQuotaIndex(v3);
                  }
                }
                else
                {
                  v3 = *(_QWORD *)v228;
                }
                goto LABEL_735;
              }
              if ( (v56[23].LowPart & 0x20) == 0 && (v220 & 0x80000) != 0 && (v220 & 0x100000) == 0 )
              {
                if ( NtfsIsFileStillValid(v56[21].QuadPart) )
                  NtfsUpdateScbFromAttribute(v3, (__int64)v226, 0LL, v100);
                v56 = v226;
              }
              NtfsClearSfioReservation(
                v3,
                (__int64)Irp,
                (__int64)FileObject,
                *(__int64 *)&v230[1],
                v56,
                (__int64)FsContext);
              NtfsSnapshotScb(v3, (__int64)v226);
              v25 = (__int64)v226;
              v101 = v226[30].LowPart;
              if ( v101 == 128 && LOWORD(v226->LowPart) == 1797
                || v101 == 160
                && LOWORD(v226[31].LowPart) == 8
                && *(_QWORD *)v226[32].QuadPart == 0x30003300490024LL
                && (unsigned __int16)(LOWORD(v226->LowPart) - 1795) <= 1u )
              {
                v284[0] = v3;
                v284[1] = Irp;
                v284[2] = v226 + 11;
                v284[3] = v226;
                v284[4] = 9LL;
                FsRtlCheckOplockEx2(
                  &v226[11],
                  Irp,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  -2400000000LL,
                  v284,
                  NtfsFsRtlOplockNotifyCallback);
                v25 = (__int64)v226;
              }
              if ( *(_WORD *)v25 == 1797 && *(_QWORD *)(v25 + 552) )
              {
                RequestorProcess = IoGetRequestorProcess(Irp);
                FsRtlFastUnlockAll((PFILE_LOCK)v226[69].QuadPart, FileObject, RequestorProcess, 0LL);
                v25 = (__int64)v226;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v25 + 176) + 4LL) & 0x4000005) == 1
                && *(_WORD *)v25 == 1797
                && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(v25 + 88)),
                    v25 = (__int64)v226,
                    IsFastIoPossible) )
              {
                if ( v226[54].HighPart
                  || (v104 = v226[69], v104.QuadPart) && *(_BYTE *)(v104.QuadPart + 16)
                  || (v105 = v226[22], (*(_DWORD *)(v105.QuadPart + 4) & 0x2000000) != 0)
                  || (v226[62].LowPart & 0x4000000) != 0
                  || v226[64].QuadPart
                  || *(_QWORD *)(v105.QuadPart + 40) )
                {
                  v106 = 2;
                }
                else
                {
                  v106 = 1;
                }
              }
              else
              {
                v106 = 0;
              }
              *(_BYTE *)(v25 + 5) = v106;
              if ( (v220 & 0x80000) == 0 || (v220 & 0x100000) != 0 || !NtfsIsFileStillValid(*(__int64 *)v227) )
              {
                v80 = FileObject;
                *((_DWORD *)FileObject + 20) |= 0x4000u;
                if ( (v220 & 0x80000) == 0 || !NtfsIsFileStillValid(*(__int64 *)v227) )
                  TruncateSize = &NtfsLarge0;
                goto LABEL_735;
              }
              v107 = FileObject;
              NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v226, 1);
              *((_DWORD *)v107 + 20) |= 0x4000u;
              if ( v229 )
              {
                v80 = FileObject;
                goto LABEL_735;
              }
              if ( v22 )
              {
                if ( (v108 = *((_DWORD *)v22 + 1), (v108 & 1) == 0)
                  && ((*(_BYTE *)(v22[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v22[6] + 4LL) & 0x20) == 0)
                  || *((_DWORD *)v22 + 47) != 1 )
                {
                  if ( (*((_DWORD *)v22 + 1) & 1) == 0
                    && ((*(_BYTE *)(v22[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v22[6] + 4LL) & 0x20) == 0) )
                  {
                    goto LABEL_563;
                  }
                  v109 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                    goto LABEL_563;
                  v110 = (v108 & 0x40) == 0;
                  goto LABEL_558;
                }
              }
              if ( (v220 & 0x100) != 0 && (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 0x8000) != 0 )
              {
                NtfsPostSpecial(v3, v230[1], (unsigned int)NtfsDeleteUsnSpecial, v230[1] + 2144, 13);
                BYTE1(v220) &= ~1u;
                ++*(_WORD *)(*(_QWORD *)v227 + 188LL);
                *(_DWORD *)(*(_QWORD *)v227 + 4LL) &= ~0x20u;
                if ( v22 )
                {
                  if ( (*((_DWORD *)v22 + 1) & 1) != 0 )
                  {
                    _InterlockedAnd((volatile signed __int32 *)v22 + 1, 0xFFFFFFFE);
                    v3 = *(_QWORD *)v228;
                    goto LABEL_563;
                  }
                  goto LABEL_513;
                }
                while ( 1 )
                {
                  v111 = NtfsGetNextParentLcb(v3, *(__int64 *)v227, (__int64)v22);
                  v235 = (_QWORD *)v111;
                  if ( !v111 )
                    break;
                  if ( (*(_DWORD *)(v111 + 4) & 1) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)(v111 + 4), 0xFFFFFFFE);
                  v22 = v235;
                  v3 = *(_QWORD *)v228;
                }
              }
              else if ( (v220 & 0x100) != 0 )
              {
                if ( v22 )
                {
                  v244 = v22;
                }
                else
                {
                  for ( k = *(_QWORD **)(*(_QWORD *)v227 + 48LL); ; k = (_QWORD *)*k )
                  {
                    v282 = k;
                    if ( k == (_QWORD *)(*(_QWORD *)v227 + 48LL) )
                      break;
                    v244 = k - 7;
                    if ( (*((_DWORD *)k - 13) & 2) == 0 )
                    {
                      v113 = *(k - 4);
                      v234 = v113;
                      if ( v113 )
                        Fcb = *(_QWORD *)(v113 + 168);
                      goto LABEL_488;
                    }
                  }
                }
                v113 = v234;
LABEL_488:
                if ( v113 )
                {
                  v118 = v220;
                }
                else
                {
                  v279 = 0LL;
                  *(_OWORD *)v258 = 0LL;
                  v259 = 0LL;
                  v260 = 0LL;
                  v261 = 0LL;
                  v262 = 0LL;
                  v263 = 0LL;
                  v224 = v220 | 0x10;
                  v244 = 0LL;
                  if ( !NtfsLookupInFileRecord(
                          v3,
                          *(__int64 *)v227,
                          (_DWORD *)(*(_QWORD *)v227 + 8LL),
                          48,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v258) )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462109, 0, *(_QWORD *)v227 + 8LL, *(__int64 *)v227, 0);
                    NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D1DLL);
                    v213 = *(_QWORD *)v228;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v228, 3221225730LL, 462109LL);
                    NtfsRaiseStatusInternal(v213, -1073741566, v227[0] + 8, v227[0], 462109LL);
                  }
                  v114 = v258[0] + *(unsigned __int16 *)(v258[0] + 20);
                  v115 = *(_DWORD *)(*(_QWORD *)v227 + 8LL);
                  if ( v115 == 5 || (v116 = *(_QWORD *)(*(_QWORD *)v227 + 320LL), *(_DWORD *)(v116 + 88) == v115) )
                    v116 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 96LL) + 6296LL);
                  Fcb = NtfsCreateFcb(
                          v3,
                          *(__int64 *)&v230[1],
                          (volatile signed __int32 *)v116,
                          *(_QWORD *)v114,
                          66,
                          0LL);
                  v117 = (__int64)NtfsCreateScb(v3, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  v234 = v117;
                  if ( (*(_DWORD *)(v117 + 184) & 0x200) != 0 )
                  {
                    NtfsSnapshotScb(v3, v117);
                    v117 = v234;
                  }
                  *((_QWORD *)&v279 + 1) = v114 + 66;
                  LOWORD(v279) = 2 * *(unsigned __int8 *)(v114 + 64);
                  WORD1(v279) = v279;
                  NtfsCreateLcb(v3, v117, *(__int64 *)v227, (const void **)&v279, *(_BYTE *)(v114 + 65), 0LL);
                  LOBYTE(v230[0]) = 1;
                  NtfsCleanupAttributeContext(v3, v258);
                  v118 = v224 & 0xEF;
                  v113 = v234;
                }
                LOBYTE(v220) = v118 & 0xFB;
                LOBYTE(v286[23]) = 0;
                if ( (v220 & 0x2000) != 0
                  || !v113
                  || !*((_QWORD *)FsContext + 9)
                  || *(int *)(*(_QWORD *)&v230[1] + 4LL) < 0
                  || (*((_DWORD *)v107 + 20) & 0x20000) != 0 )
                {
                  NtfsDeleteFile(v3, *(__int64 *)v227, v113, v230, (__int64)v286, 0LL);
                }
                else
                {
                  NtfsDeleteFile(v3, *(__int64 *)v227, v113, v230, (__int64)v286, (__int64)&v286[14]);
                  NtfsGetTunneledData(
                    v3,
                    *(_QWORD *)v227,
                    *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)FsContext + 9) + 192LL) + 65LL),
                    &v286[14]);
                  if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
                    || (v119 = 1, (*(_DWORD *)(*(_QWORD *)(v234 + 168) + 16LL) & 0x400) == 0) )
                  {
                    v119 = 0;
                  }
                  FsRtlAddToTunnelCacheEx(
                    *(_QWORD *)&v230[1] + 4728LL,
                    *(_QWORD *)(*(_QWORD *)(v234 + 168) + 8LL),
                    v286,
                    &v286[2],
                    (BYTE1(v286[23]) != 0 ? 2 : 0) | v119,
                    80,
                    &v286[14]);
                }
                --*(_WORD *)(*(_QWORD *)v227 + 190LL);
                LOBYTE(v220) = v220 | 0x20;
                v244 = 0LL;
                if ( !v229 )
                {
                  v120 = BYTE1(v220);
                  if ( (v220 & 0x2000) == 0 )
                  {
                    NtfsReportDirNotify(
                      v3,
                      *((_QWORD *)FsContext + 9),
                      *(__int64 *)&v230[1],
                      (unsigned __int16 *)FsContext + 8,
                      *((unsigned __int16 *)FsContext + 16),
                      0LL,
                      1,
                      2,
                      Fcb,
                      0LL);
                    v120 = BYTE1(v220);
                  }
                  BYTE1(v220) = v120 | 2;
                  if ( (*((_DWORD *)FsContext + 1) & 0x70) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
                  TruncateSize = &NtfsLarge0;
LABEL_513:
                  v3 = *(_QWORD *)v228;
                }
              }
              else
              {
                if ( !v22 )
                  goto LABEL_563;
                BYTE1(v220) |= 0x40u;
                if ( (v220 & 0x10000000) == 0 )
                {
                  v121 = NtfsFindMatchingLcbPair(v22);
                  v244 = v121;
                  if ( v121 )
                  {
                    if ( *((_DWORD *)v121 + 47) )
                      BYTE1(v220) &= ~0x40u;
                  }
                }
                if ( (v220 & 0x4000) == 0 || *(_WORD *)(*(_QWORD *)v227 + 190LL) <= 1u )
                {
                  if ( (v220 & 0x4000) == 0 )
                    goto LABEL_563;
                  BYTE1(v220) &= ~0x40u;
                  v109 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                    goto LABEL_563;
                  v110 = (*((_DWORD *)v22 + 1) & 0x40) == 0;
LABEL_558:
                  if ( v110 && !*(_QWORD *)(v3 + 392) )
                  {
                    v129 = *(_QWORD *)(*(_QWORD *)&v230[1] + 200LL);
                    if ( v22[3] != v129 )
                    {
                      if ( v129 )
                      {
                        NtfsRenameToPrivateDir(v3, (__int64)v22, v234, v109[1], (__int64)v230);
                        HIBYTE(v220) |= 0x80u;
                      }
                    }
                  }
                  goto LABEL_563;
                }
                NtfsAcquireExclusiveScbEx(v3, v234, 0);
                LOBYTE(v230[0]) = 1;
                v122 = v227[0];
                if ( *(_QWORD *)(*(_QWORD *)v227 + 120LL) )
                {
                  NtfsAcquireSharedFcb(
                    v3,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v230[1] + 160LL) + 168LL),
                    *(_QWORD *)(*(_QWORD *)&v230[1] + 160LL),
                    0);
                  LOBYTE(v220) = v220 | 2;
                  NtfsAcquireQuotaControl(v3);
                  v122 = v227[0];
                }
                LOBYTE(v220) = v220 & 0xFB;
                if ( (v220 & 0x10000000) != 0 )
                {
                  NtfsCheckpointCurrentTransaction(v3);
                  LOBYTE(v220) = v220 | 0x20;
                }
                else
                {
                  v123 = 0LL;
                  if ( (*(_BYTE *)(v22[24] + 65LL) & 3) != 2 )
                    v123 = v22[24];
                  NtfsPostUsnChangeWithOverrideOption(v3, v122, 0LL, 0LL, v123);
                  LOBYTE(v286[23]) = 0;
                  if ( (v220 & 0x2000) != 0
                    || *(int *)(*(_QWORD *)&v230[1] + 4LL) < 0
                    || (*((_DWORD *)v107 + 20) & 0x20000) != 0 )
                  {
                    NtfsRemoveLink(v3, v227[0], v234, (__int64)v286, 0LL);
                  }
                  else
                  {
                    NtfsRemoveLink(v3, v227[0], v234, (__int64)v286, (__int64)&v286[14]);
                    NtfsGetTunneledData(v3, *(_QWORD *)v227, *(unsigned __int8 *)(v22[24] + 65LL), &v286[14]);
                    if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
                      || (v124 = 1, (*(_DWORD *)(*(_QWORD *)(v234 + 168) + 16LL) & 0x400) == 0) )
                    {
                      v124 = 0;
                    }
                    FsRtlAddToTunnelCacheEx(
                      *(_QWORD *)&v230[1] + 4728LL,
                      *(_QWORD *)(*(_QWORD *)(v234 + 168) + 8LL),
                      v286,
                      &v286[2],
                      v124 | *(_BYTE *)(v22[24] + 65LL) & 2,
                      80,
                      &v286[14]);
                  }
                  NtfsCheckpointCurrentTransaction(v3);
                  LOBYTE(v220) = v220 | 0x20;
                  --*(_WORD *)(*(_QWORD *)v227 + 190LL);
                  NtfsRemovePrefix(v3, (__int64)v22);
                  if ( (*((_DWORD *)v22 + 1) & 0x20) != 0 )
                  {
                    NtfsRemoveHashEntry(
                      v3,
                      (_DWORD *)(*(_QWORD *)(v22[6] + 96LL) + 4976LL),
                      *((_DWORD *)v22 + 46),
                      (__int64)v22);
                    *((_DWORD *)v22 + 46) = 0;
                    if ( (*((_DWORD *)v22 + 1) & 0x20) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v22 + 1, 0xFFFFFFDF);
                  }
                  if ( (*((_DWORD *)v22 + 1) & 2) == 0 )
                    _InterlockedOr((volatile signed __int32 *)v22 + 1, 2u);
                  v126 = v235;
                  *((_DWORD *)v235 + 45) = 0;
                  *((_DWORD *)v126 + 39) = 0;
                  v127 = (__int64)v244;
                  v3 = *(_QWORD *)v228;
                  if ( v244 )
                  {
                    NtfsRemovePrefix(*(__int64 *)v228, (__int64)v244);
                    if ( (*(_DWORD *)(v127 + 4) & 0x20) != 0 )
                    {
                      NtfsRemoveHashEntry(
                        v3,
                        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v127 + 48) + 96LL) + 4976LL),
                        *(_DWORD *)(v127 + 184),
                        v127);
                      *(_DWORD *)(v127 + 184) = 0;
                      if ( (*(_DWORD *)(v127 + 4) & 0x20) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)(v127 + 4), 0xFFFFFFDF);
                    }
                    if ( (*(_DWORD *)(v127 + 4) & 2) == 0 )
                      _InterlockedOr((volatile signed __int32 *)(v127 + 4), 2u);
                    v128 = (__int64)v244;
                    *((_DWORD *)v244 + 45) = 0;
                    *(_DWORD *)(v128 + 156) = 0;
                    v3 = *(_QWORD *)v228;
                  }
                  v107 = FileObject;
                }
                NtfsUpdateFcbTimestamps(Fcb, 2684354576LL, v125);
                if ( (v220 & 0x2000) == 0 && (v229 & 0x80000000) == 0 && (v220 & 0x10000000) == 0 )
                  NtfsReportDirNotify(
                    v3,
                    *((_QWORD *)FsContext + 9),
                    *(__int64 *)&v230[1],
                    (unsigned __int16 *)FsContext + 8,
                    *((unsigned __int16 *)FsContext + 16),
                    0LL,
                    1,
                    2,
                    Fcb,
                    0LL);
                v250 = 0LL;
                if ( (v229 & 0x80000000) == 0 )
                  NtfsUpdateFileTimestampsForChange(*(_QWORD *)v227, FsContext, 0LL);
                *((_DWORD *)v107 + 20) &= ~0x4000u;
                NtfsUpdateScbFromFileObject((__int64)v107, (__int64)v226, 1);
                *((_DWORD *)v107 + 20) |= 0x4000u;
              }
LABEL_563:
              v89 = v226;
              if ( v226[24].LowPart != 1 && (v220 & 0x800000) == 0 || !*(_WORD *)(*(_QWORD *)v227 + 188LL) || v229 )
                goto LABEL_672;
              if ( (v220 & 0x400) == 0 && (v220 & 0x800000) == 0 )
              {
                if ( v226[30].LowPart && (v226[23].LowPart & 4) != 0 )
                {
                  if ( (v220 & 0x40000000) == 0
                    && (v220 & 0x4000) == 0
                    && (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 0x100) == 0 )
                  {
                    NtfsPrepareForUpdateDuplicate(v3, *(__int64 *)v227, (__int64 *)&v250, &v234, 1, 0);
                    v89 = v226;
                  }
                  if ( (v89[23].LowPart & 8) != 0 )
                  {
                    *(_OWORD *)v258 = 0LL;
                    v259 = 0LL;
                    v260 = 0LL;
                    v261 = 0LL;
                    v262 = 0LL;
                    v263 = 0LL;
                    LOBYTE(v220) = v220 | 0x10;
                    if ( !NtfsLookupInFileRecord(
                            v3,
                            v89[21].QuadPart,
                            (_DWORD *)(v89[21].QuadPart + 8),
                            v89[30].LowPart,
                            (PCUNICODE_STRING)&v89[31],
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v258)
                      && (v226[62].LowPart & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462922, 0, v226[21].QuadPart + 8, v226[21].QuadPart, 0);
                      NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA90007104ALL);
                      v214 = *(_QWORD *)v228;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(*(__int64 *)v228, 3221225730LL, 462922LL);
                      NtfsRaiseStatusInternal(v214, -1073741566, v226[21].QuadPart + 8, v226[21].QuadPart, 462922LL);
                    }
                    NtfsChangeAttributeValue(v3, *(__int64 *)v227, v226[4].LowPart, 0LL, 0, 1, 1, 0, 0, v258);
                    v130 = v226;
                    if ( ((v226[4].LowPart + 7) & 0xFFFFFFF8) != v226[3].LowPart )
                    {
                      v131.QuadPart = (v226[4].LowPart + 7) & 0xFFFFFFF8;
                      v132 = v226[23].LowPart;
                      if ( (v132 & 0x20000) != 0
                        && v226[3].QuadPart > v131.QuadPart
                        && v226[56].QuadPart > v131.QuadPart )
                      {
                        if ( (v132 & 0x200) != 0 )
                          v3 = *(_QWORD *)v228;
                        v226[56] = v131;
                        v130 = v226;
                      }
                      v130[3] = v131;
                      v130 = v226;
                    }
                  }
                  else
                  {
                    NtfsWriteFileSizes(v3, (__int64)v89, 0LL, 0, 1, 1);
                    v130 = v226;
                  }
                  NtfsUpdateScbFromFileObject((__int64)v107, (__int64)v130, 1);
                  v89 = v226;
                }
LABEL_672:
                if ( v229
                  || v89[24].LowPart != 1
                  || !*(_WORD *)(*(_QWORD *)v227 + 188LL)
                  || (v220 & 0x400) != 0
                  || *((_QWORD *)v107 + 5) != v89[34].QuadPart + 16
                  || (v149 = v89[30].LowPart) == 0
                  || v149 == 32 && v89[21].QuadPart == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v230[1] + 48LL) + 168LL)
                  || (v89[23].LowPart & 1) == 0 )
                {
LABEL_709:
                  HighPart = v89[23].HighPart;
                  if ( !HighPart
                    || v89[24].LowPart != HighPart + 1
                    || v89[54].HighPart
                    || (*((_BYTE *)FsContext + 104) & 7) == 0
                    || (v158 = v89[34], !*(_QWORD *)(v158.QuadPart + 16))
                    || *(_QWORD *)(v158.QuadPart + 32)
                    || (*((_DWORD *)v107 + 20) & 8) != 0
                    || v229
                    || (CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v158.QuadPart + 16), 0LL),
                        v89 = v226,
                        !CanFileBeTruncated)
                    || (*(_DWORD *)(v226[21].QuadPart + 4) & 0x100) != 0
                    || (v220 & 0x4000) != 0 )
                  {
                    v80 = FileObject;
                  }
                  else
                  {
                    NtfsCheckpointCurrentTransaction(v3);
                    v80 = FileObject;
                    if ( LOBYTE(v230[0]) )
                    {
                      NtfsReleaseFcbEx(v3, *(_QWORD *)(v234 + 168), 0);
                      LOBYTE(v230[0]) = 0;
                    }
                    NtfsReleaseSharedResources(v3);
                    NtfsFlushAndPurgeScb(v3, (__int64)v226);
                    *(_DWORD *)(v3 + 20) = 0;
                    v89 = v226;
                  }
                  v25 = *(_QWORD *)v227;
                  if ( *(_DWORD *)(*(_QWORD *)v227 + 24LL) != 1
                    || (v220 & 4) == 0
                    || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 96LL) + 8412LL) > (unsigned int)NtfsMaxDelayCloseCount
                    || v229
                    || (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 4) != 0
                    || (v89[23].LowPart & 0x1000000) != 0 )
                  {
LABEL_736:
                    if ( v243 == 4 )
                      goto LABEL_863;
                    v160 = *(_QWORD *)(*(_QWORD *)v227 + 192LL);
                    v284[19] = v160;
                    if ( *(_QWORD *)(*(_QWORD *)v227 + 152LL) != v160 )
                    {
                      v161 = *(_DWORD *)(*(_QWORD *)v227 + 4LL);
                      if ( (v161 & 0x10) != 0 )
                      {
                        *(_QWORD *)(*(_QWORD *)v227 + 152LL) = v160;
                        *(_DWORD *)(*(_QWORD *)v227 + 184LL) |= 0x20u;
                      }
                      else if ( (v161 & 1) == 0 && NtfsCheckLastAccess(v3, *(__int64 *)v227) )
                      {
                        *(_DWORD *)(*(_QWORD *)v227 + 4LL) |= 0x10u;
                        *(_DWORD *)(*(_QWORD *)v227 + 184LL) |= 0x20u;
                        v3 = *(_QWORD *)v228;
                      }
                    }
                    if ( (v220 & 0x80000) == 0 || (v220 & 0x100000) != 0 || !NtfsIsFileStillValid(*(__int64 *)v227) )
                    {
LABEL_805:
                      *(_DWORD *)(*(_QWORD *)v227 + 4LL) &= ~0x10u;
                      if ( !LOBYTE(v230[0]) || (v220 & 0x4000) != 0 )
                      {
                        v3 = *(_QWORD *)v228;
                      }
                      else
                      {
                        v3 = *(_QWORD *)v228;
                        NtfsReleaseFcbEx(*(__int64 *)v228, *(_QWORD *)(v234 + 168), 0);
                        LOBYTE(v230[0]) = 0;
                      }
                      v25 = (__int64)TruncateSize;
                      if ( *((_QWORD *)v80 + 6) || TruncateSize )
                        CcUninitializeCacheMap(v80, TruncateSize, 0LL);
                      if ( (v220 & 0x10) != 0 )
                      {
                        NtfsCleanupAttributeContext(v3, v258);
                        LOBYTE(v220) = v220 & 0xEF;
                      }
                      v175 = *(_QWORD *)(*(_QWORD *)v227 + 328LL);
                      if ( v175 )
                        v176 = *(_QWORD *)(v175 + 24);
                      else
                        v176 = 0LL;
                      if ( v176 == *(_QWORD *)(v3 + 392)
                        && (*(_DWORD *)(*(_QWORD *)v227 + 20LL) == 1 && (!v175 || !*(_QWORD *)(v175 + 24))
                         || (v220 & 0x2000000) != 0 && *(_WORD *)(v175 + 144) == 1) )
                      {
                        v177 = *(_QWORD *)(*(_QWORD *)v227 + 296LL);
                        if ( v177 )
                        {
                          if ( *(_DWORD *)(v177 + 248)
                            || *(_QWORD *)(v3 + 232) == *(_QWORD *)v227 && *(_DWORD *)(v3 + 248) )
                          {
                            v178 = 0LL;
                            while ( 1 )
                            {
                              v179 = NtfsGetNextChildScb(*(__int64 *)v227, v178, 1);
                              v178 = (__int64)v179;
                              if ( !v179 )
                                break;
                              if ( (*((_BYTE *)v179 + 4) & 0x20) != 0 && (v179[23] & 0x40000) != 0 )
                                goto LABEL_834;
                            }
                            NtfsPostUsnChangeWithOverrideOption(v3, v227[0], 0LL, 0LL, 0LL);
                          }
                        }
                      }
LABEL_834:
                      if ( *(_QWORD *)(v3 + 232) && !v229 )
                      {
                        NtfsWriteUsnJournalChanges(v3);
                        NtfsCheckpointCurrentTransaction(v3);
                      }
                      if ( v229 == -1073741608 || v229 == -1073741432 )
                      {
                        v217 = v229;
                        if ( NtfsStatusDebugFlags && v229 - 298 > 1 && v229 + 2147483643 > 1 && v229 != -1073741608 )
                        {
                          NtfsStatusTraceAndDebugInternal(*(__int64 *)v228, v229, 463712LL);
                          v217 = v229;
                        }
                        NtfsRaiseStatusInternal(*(__int64 *)v228, v217, 0, 0, 463712LL);
                      }
                      if ( v229 && (v220 & 8) == 0 )
                      {
                        v226[62].LowPart |= 0x20000000u;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                          && (*(_DWORD *)(v3 + 16) & 0x100000) == 0 )
                        {
                          WPP_SF_d(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0xBu,
                            (__int64)&WPP_07d143abf2a930d8858a11a46d81e359_Traceguids,
                            v229);
                        }
                        NtfsRaiseStatusInternal(*(__int64 *)v228, 0, 0, 0, 463727LL);
                      }
                      v89 = v226;
                      if ( (v226[23].LowPart & 4) != 0 && v226[24].LowPart == 1 )
                      {
                        _InterlockedAnd((volatile signed __int32 *)&v226[23], 0xFFFFFFFB);
                        v89 = v226;
                        v3 = *(_QWORD *)v228;
                      }
                      if ( (v220 & 0x10000) != 0 )
                      {
                        if ( (v89[23].LowPart & 1) != 0 )
                          _InterlockedAnd((volatile signed __int32 *)&v89[23], 0xFFFFFFFE);
                        v3 = *(_QWORD *)v228;
                        v89 = v226;
                      }
                      if ( (v220 & 0x2000000) != 0 )
                      {
                        ExAcquireResourceExclusiveLite(
                          *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 136LL),
                          1u);
                        v180 = *(_QWORD *)v227;
                        v181 = *(_QWORD *)(*(_QWORD *)v227 + 328LL);
                        v242 = v181;
                        if ( *(_WORD *)(v181 + 144) == 1 && (*(_DWORD *)(v181 + 4) & 0x10000) == 0 )
                        {
                          if ( *(_WORD *)(*(_QWORD *)v227 + 188LL) > 1u )
                          {
                            ExReleaseResourceLite(*(PERESOURCE *)(v181 + 136));
                            v242 = 0LL;
                            TxfLogFcbInfoRecord(v3, *(_QWORD *)(v3 + 392), *(__int64 *)v227, 0, 1, 0LL);
                            ExAcquireResourceExclusiveLite(
                              *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 136LL),
                              1u);
                            v181 = *(_QWORD *)(*(_QWORD *)v227 + 328LL);
                            v242 = v181;
                          }
                          *(_DWORD *)(v181 + 4) |= 0x10000u;
                          v180 = *(_QWORD *)v227;
                        }
                        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v180 + 328) + 136LL));
                        v242 = 0LL;
                        v89 = v226;
                      }
                      v242 = v274;
                      if ( *(_DWORD *)(*(_QWORD *)v227 + 20LL) == 1 )
                      {
                        v25 = *(unsigned int *)(*(_QWORD *)v227 + 8LL);
                        v182 = (_DWORD)v25 == 5
                            || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 320LL) + 88LL) == (_DWORD)v25;
                        v183 = v274;
                        v242 = v274;
                        if ( v182 )
                        {
                          v184 = *(_QWORD *)(*(_QWORD *)v227 + 320LL);
                          v242 = v274;
                          if ( v184 != *(_QWORD *)(*(_QWORD *)(v184 + 16) + 6296LL) )
                          {
                            v242 = v274;
                            if ( TxfMarkRmForShutdown(v184) )
                            {
                              _InterlockedOr(
                                (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v227 + 320LL) + 136LL),
                                4u);
                              TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)v227 + 320LL));
                              v242 = v183;
                              v89 = v226;
                              v3 = *(_QWORD *)v228;
                            }
                            else
                            {
                              v89 = v226;
                            }
                          }
                        }
                      }
LABEL_863:
                      if ( v229 == -1073741608 || v229 == -1073741432 )
                      {
                        v218 = v229;
                        if ( NtfsStatusDebugFlags && v229 - 298 > 1 && v229 + 2147483643 > 1 && v229 != -1073741608 )
                        {
                          NtfsStatusTraceAndDebugInternal(*(__int64 *)v228, v229, 463880LL);
                          v218 = v229;
                        }
                        NtfsRaiseStatusInternal(*(__int64 *)v228, v218, 0, 0, 463880LL);
                      }
                      if ( v229 && (v220 & 8) == 0 )
                      {
                        v89[62].LowPart |= 0x20000000u;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                          && (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0) )
                        {
                          WPP_SF_d(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0xCu,
                            (__int64)&WPP_07d143abf2a930d8858a11a46d81e359_Traceguids,
                            v229);
                        }
                        NtfsRaiseStatusInternal(*(__int64 *)v228, 0, 0, 0, 463894LL);
                      }
                      if ( *((_QWORD *)FsContext + 16) && qword_1C0097420 )
                      {
                        qword_1C0097420((char *)FsContext + 128, 0LL);
                        v89 = v226;
                      }
                      if ( v89[24].LowPart == 1 && v89[65].QuadPart && qword_1C0097420 )
                      {
                        LOBYTE(v25) = 1;
                        qword_1C0097420(&v89[65], v25);
                        v89 = v226;
                      }
                      if ( !*(_QWORD *)(v3 + 392)
                        && v89[24].LowPart == 1
                        && v89[61].QuadPart
                        && (v89->QuadPart & 0x2000000000LL) != 0
                        && (dword_1C0097350 & 0x10000000) != 0 )
                      {
                        v285 = 0LL;
                        NtfsCoherencyFlushAndPurgeCache(v3, (__int64)v89, 0LL, 0, &v285, 0);
                      }
                      if ( (*(_DWORD *)(v3 + 8) & 1) != 0 )
                        NtfsPersistStorageReserveChanges(v3);
                      *(_DWORD *)(v3 + 12) |= 0x8000000u;
                      if ( (*((_DWORD *)FsContext + 1) & 0x8000) == 0 )
                        _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x8000u);
                      if ( (v220 & 0x4000) != 0 || (v220 & 0x10000000) != 0 )
                        *(_DWORD *)(*(_QWORD *)v227 + 4LL) &= ~0x4000u;
                      if ( ((v220 & 0x4000) == 0 || (v220 & 0x10000000) == 0) && (v220 & 0x4000) != 0 )
                        FsRtlCheckOplockEx((POPLOCK)(v234 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                      if ( (v220 & 0x100) == 0
                        || (v185 = Irp,
                            FsRtlCheckOplockEx((POPLOCK)(v234 + 88), Irp, 0x50u, 0LL, 0LL, 0LL),
                            v186 = *(unsigned int *)(*(_QWORD *)&v230[1] + 8244LL),
                            (v186 & 4) == 0)
                        || (unsigned int)(v243 - 2) > 1 )
                      {
LABEL_900:
                        if ( (v220 & 0x100) != 0 || (v220 & 0x4000) != 0 || (v220 & 0x10000000) != 0 )
                        {
                          v188 = v235;
                          if ( (v220 & 0x10000000) != 0 )
                            v188 = Lcb;
                          if ( (v220 & 0x100) != 0 || (*(_BYTE *)(v188[24] + 65LL) & 3) != 0 )
                            *(_DWORD *)(*(_QWORD *)v227 + 4LL) &= ~0x20u;
                        }
                        if ( (v220 & 0x100) != 0
                          || (v220 & 0x4000) != 0
                          || (v220 & 0x400) != 0
                          || v220 < 0
                          || (v220 & 0x10000000) != 0 )
                        {
                          v189 = Irp;
                          *((_QWORD *)Irp + 7) = 0LL;
                          if ( (v220 & 0x10000000) != 0 )
                          {
                            ExAcquireResourceSharedLite(
                              *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 136LL),
                              1u);
                            v190 = 8LL;
                            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 4LL) & 0x200000) != 0 )
                              v190 = 4LL;
                            *((_QWORD *)v280 + 7) = v190;
                            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 136LL));
                          }
                          else if ( (v220 & 0x100) != 0 )
                          {
                            *((_QWORD *)v189 + 7) = 4LL;
                          }
                          else if ( (v220 & 0x4000) != 0 )
                          {
                            *((_QWORD *)v189 + 7) = 8LL;
                          }
                          else if ( v220 < 0 )
                          {
                            *((_QWORD *)v189 + 7) = 36LL;
                          }
                          if ( (v220 & 0x400) != 0 )
                            *((_QWORD *)v189 + 7) |= 0x10uLL;
                        }
                        v192 = FsContext;
                        if ( *((_QWORD *)FsContext + 10) && ((v220 & 0x1000000) != 0 || (v220 & 0x4000000) != 0) )
                        {
                          v193 = v257;
                          --v257[8];
                          v192 = FsContext;
                        }
                        else
                        {
                          v193 = v257;
                        }
                        if ( (v220 & 0x40000) != 0 && (v220 & 0x4000) == 0 )
                        {
                          v76 = *(_QWORD *)v228;
                          if ( (*(_DWORD *)(*(_QWORD *)v228 + 428LL) & 0x80008) != 0 )
                          {
LABEL_938:
                            if ( (*((_DWORD *)v192 + 1) & 8) != 0 )
                            {
                              v194 = 1LL;
                            }
                            else
                            {
                              v194 = 0LL;
                              if ( v192[88] == 4 )
                                v194 = 2LL;
                            }
                            v78 = FileObject;
                            NtfsRemoveShareAccess(FileObject, v194, v226, v193);
                            if ( *((int *)FsContext + 1) >= 0 || (v195 = 1, (*((_DWORD *)FsContext + 2) & 2) != 0) )
                              v195 = 0;
                            NtfsDecrementCleanupCounts(v76, (__int64)v226, v193, *((_DWORD *)v78 + 20) & 8, v195);
                            v244 = 0LL;
                            v235 = 0LL;
                            v196 = *((_QWORD *)FsContext + 10);
                            if ( v196 )
                            {
                              if ( *(_DWORD *)(v196 + 36) )
                              {
                                ExAcquireResourceExclusiveLite(
                                  *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 136LL),
                                  1u);
                                v242 = *(_QWORD *)(*(_QWORD *)v227 + 328LL);
                                --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
                                v197 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
                                if ( *(_DWORD *)(v197 + 12) || (*(_DWORD *)(v197 + 8) & 1) == 0 )
                                {
                                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 136LL));
                                  v242 = 0LL;
                                }
                                else
                                {
                                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 136LL));
                                  v242 = 0LL;
                                  if ( !CcPurgeCacheSection(
                                          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10)
                                                                                           + 8LL)
                                                                               + 24LL)
                                                                   + 16LL),
                                          0LL,
                                          0,
                                          0) )
                                    MmForceSectionClosed(
                                      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10)
                                                                                       + 8LL)
                                                                           + 24LL)
                                                               + 16LL),
                                      1u);
                                }
                              }
                              if ( (v220 & 0x2000000) != 0 || (v220 & 0x8000000) != 0 )
                              {
                                ExAcquireResourceExclusiveLite(
                                  *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 136LL),
                                  1u);
                                --*(_WORD *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 144LL);
                                --*(_DWORD *)(v226[64].QuadPart + 36);
                                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 136LL));
                              }
                              v198 = *((_QWORD *)FsContext + 10);
                              v199 = *(_DWORD *)(v198 + 4);
                              if ( (v199 & 2) == 0 )
                              {
                                *(_DWORD *)(v198 + 4) = v199 | 8;
                                v200 = *(_QWORD *)(v3 + 392);
                                if ( v200 )
                                {
                                  _InterlockedDecrement((volatile signed __int32 *)(v200 + 448));
                                  v76 = *(_QWORD *)v228;
                                }
                              }
                            }
                            if ( (v220 & 0x200) != 0 )
                            {
                              v201 = (SECTION_OBJECT_POINTERS *)(v226[34].QuadPart + 16);
                              if ( v201->DataSectionObject )
                              {
                                if ( !MmForceSectionClosed(v201, 1u) )
                                  BYTE1(v220) &= ~2u;
                              }
                            }
                            if ( (*((_DWORD *)FsContext + 1) & 0x8000000) != 0 )
                            {
                              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xF7FFFFFF);
                              v226[62].LowPart &= ~2u;
                              v76 = *(_QWORD *)v228;
                            }
                            if ( (*((_DWORD *)FsContext + 2) & 0x1000) != 0 )
                            {
                              _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFEFFF);
                              *(_DWORD *)(*(_QWORD *)v227 + 16LL) &= ~2u;
                              v76 = *(_QWORD *)v228;
                            }
                            if ( (*((_DWORD *)FsContext + 2) & 0x400) != 0 )
                            {
                              _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFBFF);
                              --v226[25].HighPart;
                              v76 = *(_QWORD *)v228;
                            }
                            if ( v243 != 4
                              && *(_QWORD *)(*(_QWORD *)v227 + 120LL)
                              && (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 1) != 0 )
                            {
                              NtfsDereferenceQuotaControlBlock(*(_QWORD *)&v230[1], *(_QWORD *)v227 + 120LL, 0LL);
                            }
                            v77 = v229;
                            if ( v229 )
                            {
                              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                                && (*(_DWORD *)(v76 + 16) & 0x100000) == 0 )
                              {
                                WPP_SF_d(
                                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                                  0xDu,
                                  (__int64)&WPP_07d143abf2a930d8858a11a46d81e359_Traceguids,
                                  v229);
                              }
                              *(_DWORD *)(v76 + 20) = 0;
                              NtfsRaiseStatusInternal(*(__int64 *)v228, 0, 0, 0, 464504LL);
                            }
LABEL_973:
                            if ( (_DWORD)v77 != 871 )
                            {
                              if ( (v220 & 0x200) != 0 && (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 0x40) != 0 )
                              {
                                v202 = 0;
                                ExAcquirePushLockExclusiveEx(*(_QWORD *)&v230[1] + 656LL, 0LL);
                                if ( (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 0x40) != 0 )
                                {
                                  Buffer[1] = 0LL;
                                  Buffer[0] = *(_QWORD *)(*(_QWORD *)v227 + 8LL);
                                  RtlDeleteElementGenericTableAvl(
                                    (PRTL_AVL_TABLE)(*(_QWORD *)(*(_QWORD *)v227 + 96LL) + 1344LL),
                                    Buffer);
                                  *(_DWORD *)(*(_QWORD *)v227 + 4LL) &= ~0x40u;
                                  v202 = 1;
                                }
                                ExReleasePushLockEx(*(_QWORD *)&v230[1] + 656LL, 0LL);
                                if ( v202 )
                                {
                                  LOBYTE(v203) = 1;
                                  NtfsDereferenceMftView(
                                    *(_QWORD *)(*(_QWORD *)v227 + 96LL),
                                    *(_QWORD *)v227 + 8LL,
                                    v203);
                                }
                              }
                              v204 = *((_QWORD *)FsContext + 10);
                              if ( v204 )
                                *(_DWORD *)(v204 + 4) &= ~0x40u;
                              if ( v242 )
                                ExReleaseResourceLite(*(PERESOURCE *)(v242 + 136));
                              if ( (v220 & 0x1000) != 0 )
                              {
                                ExReleasePushLockEx(*(_QWORD *)&v230[1] + 656LL, 0LL);
                                BYTE1(v220) &= ~0x10u;
                              }
                              if ( (v220 & 2) != 0 )
                                NtfsReleaseFcbEx(v76, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v230[1] + 160LL) + 168LL), 0);
                              NtfsReleaseVcb(v76, *(__int64 *)&v230[1]);
                              if ( (v220 & 1) != 0 )
                              {
                                NtfsReleaseCheckpointSynchronization(v76, *(__int64 *)&v230[1], 18);
                                LOBYTE(v220) = v220 & 0xFE;
                              }
                              if ( (v220 & 0x10) != 0 )
                                NtfsCleanupAttributeContext(v76, v258);
                              if ( (v220 & 0x20000) != 0 )
                              {
                                NtfsReleaseFcbEx(v76, v226[21].QuadPart, 0);
                                FsRtlNotifyVolumeEvent(v78, 5u);
                              }
                              v77 = v229;
                            }
                            if ( (__int64 *)v286[3] != &v286[7] )
                            {
                              ExFreePoolWithTag((PVOID)v286[3], 0);
                              v77 = v229;
                            }
                            if ( (v220 & 0x80u) != 0 )
                            {
                              NtfsDecrementScbCloseCount(v254);
                              v77 = v229;
                            }
                            if ( (v220 & 0x800) != 0 && (int)v77 >= 0 )
                            {
                              if ( (_DWORD)v77 == 871 )
                                return (unsigned int)v77;
                              if ( v243 != 4
                                && (v220 & 0x80000) != 0
                                && (v220 & 0x100000) == 0
                                && ((v220 & 0x100) != 0
                                 || (v220 & 0x400) != 0
                                 || (v220 & 0x4000) != 0
                                 || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
                              {
                                v205 = v229;
                                if ( !NtfsStatusDebugFlags
                                  || !v229
                                  || v229 == 294
                                  || v229 - 298 <= 1
                                  || v229 >= 0xFFFFFFED
                                  || v229 == -1073741802
                                  || v229 + 2147483643 <= 1
                                  || v229 == 259
                                  || v229 == -1073741608 )
                                {
                                  v76 = *(_QWORD *)v228;
                                }
                                else
                                {
                                  v76 = *(_QWORD *)v228;
                                  NtfsStatusTraceAndDebugInternal(*(__int64 *)v228, v229, 464861LL);
                                  v205 = v229;
                                }
                                LOBYTE(v75) = 1;
                                NtfsExtendedCompleteRequestInternal(v76, 0LL, v205, v75, 1);
                                LOBYTE(v206) = 9;
                                v207 = NtfsIoCallSelf(
                                         0LL,
                                         (__int64)v78,
                                         v206,
                                         (*(_DWORD *)(*(_QWORD *)&v230[1] + 24LL) & 0x100) != 0 ? 3 : 0);
                                v208 = v207;
                                if ( v207 != -1073741533 && v207 < 0 )
                                {
                                  if ( (unsigned int)(v207 + 1073741662) > 1
                                    && v207 != -1073741643
                                    && (unsigned int)(v207 + 1073741806) > 2
                                    && v207 != -2147483626 )
                                  {
                                    v208 = -1073700734;
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(0LL, 3221266562LL, 464898LL);
                                    v76 = *(_QWORD *)v228;
                                  }
                                  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v227 + 104LL) + 8LL));
                                  IoRaiseInformationalHardError(
                                    v208,
                                    (PUNICODE_STRING)FsContext + 1,
                                    *((PKTHREAD *)Irp + 19));
                                  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v227 + 104LL) + 8LL));
                                }
                                v77 = v229;
                              }
                            }
                            if ( (_DWORD)v77 != 871 )
                            {
                              NtfsCompleteCleanupRequest(v76, Irp, v77);
                              LODWORD(v77) = v229;
                            }
                            return (unsigned int)v77;
                          }
                          NtfsUpdateLcbDuplicateInfo(*(__int64 *)v227, (__int64)v250);
                          *(_DWORD *)(*(_QWORD *)v227 + 184LL) = 0;
                          v192 = FsContext;
                          v193 = v257;
                        }
                        v76 = *(_QWORD *)v228;
                        goto LABEL_938;
                      }
                      v287 = 0uLL;
                      memset(&v286[24], 0, 24);
                      *(_QWORD *)&v287 = *(_QWORD *)(v226[21].QuadPart + 8);
                      if ( v185 )
                      {
                        if ( (int)IoGetActivityIdIrp(v185, &v286[25]) < 0 )
                        {
LABEL_898:
                          v187 = 0LL;
                          v286[24] = 0LL;
LABEL_899:
                          FsRtlHeatLogIo(*(_QWORD *)&v230[1] + 8240LL, Irp, &v287, 0LL, v187);
                          goto LABEL_900;
                        }
                      }
                      else
                      {
                        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v186);
                        if ( !ActivityIdThread )
                          goto LABEL_898;
                        *(_OWORD *)&v286[25] = *ActivityIdThread;
                      }
                      v286[24] = (__int64)&v286[25];
                      v187 = &v286[25];
                      goto LABEL_899;
                    }
                    if ( (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 0x10) != 0 && !v229 && (v220 & 0x20000000) == 0 )
                      NtfsUpdateStandardInformation(v3, *(__int64 *)v227, 0LL);
                    v162 = (__int64)v250;
                    if ( ((*(_DWORD *)(*(_QWORD *)v227 + 184LL) & 0xD00000FC) != 0
                       || v250
                       && (*((_DWORD *)v250 + 45) & 0xD00000FC) != 0
                       && ((*((_DWORD *)v250 + 1) & 0x40) == 0 || v220 >= 0))
                      && !v229 )
                    {
                      v163 = *(_DWORD *)(*(_QWORD *)v227 + 4LL);
                      if ( (v163 & 0x100) == 0 )
                      {
                        v164 = 0;
                        v233 = 0;
                        if ( (v163 & 0x20000) == 0 )
                        {
                          v165 = v234;
                          if ( !v234
                            || (v166 = *(_QWORD *)(v234 + 168), (*(_DWORD *)(v166 + 4) & 0x20000) == 0)
                            && *(int *)(v166 + 176) >= 0 )
                          {
                            if ( (v220 & 0x4000) != 0 )
                              goto LABEL_772;
                            updated = 0;
                            v236 = 0;
                            if ( (v220 & 0x40000000) == 0 )
                            {
                              updated = NtfsPrepareForUpdateDuplicate(
                                          v3,
                                          *(__int64 *)v227,
                                          (__int64 *)&v250,
                                          &v234,
                                          1,
                                          1);
                              v236 = updated;
                              v162 = (__int64)v250;
                              if ( v250 && (*((_DWORD *)v250 + 1) & 0x40) != 0 )
                              {
                                if ( v220 < 0 )
                                  updated = 0;
                                v236 = updated;
                              }
                              v165 = v234;
                            }
                            if ( updated && (v220 & 0x40000000) == 0 )
                            {
                              v164 = NtfsUpdateDuplicateInfo(v3, *(__int64 *)v227, v162, v165);
                              v233 = v164;
                              v162 = (__int64)v250;
LABEL_772:
                              if ( !v164 )
                                BYTE2(v220) |= 4u;
                              goto LABEL_775;
                            }
                          }
                        }
                        v233 = 1;
                      }
                    }
LABEL_775:
                    if ( (v220 & 0x2000) == 0 && !v229 )
                    {
                      v252 = 0;
                      if ( (v220 & 0x40000) != 0 && (v220 & 0x4000) == 0
                        || (*(_DWORD *)(*(_QWORD *)v227 + 184LL) & 0x100) != 0 )
                      {
                        v168 = v162 ? *(_DWORD *)(v162 + 180) : 0;
                        v169 = *(_DWORD *)(*(_QWORD *)v227 + 184LL);
                        if ( ((v168 | v169) & 0x40000000) != 0 )
                        {
                          v170 = v162
                               ? ((unsigned __int16)*(_DWORD *)(v162 + 180) | (unsigned __int16)v169) & 0x1F4 | 8
                               : v169 & 0x1F4 | 8;
                        }
                        else
                        {
                          if ( v162 )
                            v171 = *(_DWORD *)(v162 + 180);
                          else
                            LOWORD(v171) = 0;
                          v170 = ((unsigned __int16)v171 | (unsigned __int16)v169) & 0x1FC;
                        }
                        v252 = v170;
                        if ( v170 )
                          NtfsReportDirNotify(
                            v3,
                            *((_QWORD *)FsContext + 9),
                            *(__int64 *)&v230[1],
                            (unsigned __int16 *)FsContext + 8,
                            *((unsigned __int16 *)FsContext + 16),
                            0LL,
                            v170,
                            3,
                            Fcb,
                            0LL);
                      }
                      *(_DWORD *)(*(_QWORD *)v227 + 184LL) &= ~0x100u;
                      v172 = v226;
                      if ( LOWORD(v226[31].LowPart) && v226[30].LowPart == 128 )
                      {
                        v173 = v226[62].LowPart;
                        if ( (v173 & 0x1C00) != 0 )
                        {
                          v252 = 0;
                          if ( (v173 & 0x400) != 0 )
                          {
                            v252 = 512;
                            v174 = 7;
                          }
                          else
                          {
                            v10 = 0;
                            if ( (v173 & 0x800) != 0 )
                              v10 = 1024;
                            v252 = v10;
                            if ( (v173 & 0x1000) != 0 )
                            {
                              v10 |= 0x800u;
                              v252 = v10;
                            }
                            v174 = 8;
                          }
                          NtfsReportDirNotify(
                            v3,
                            *((_QWORD *)FsContext + 9),
                            *(__int64 *)&v230[1],
                            (unsigned __int16 *)FsContext + 8,
                            *((unsigned __int16 *)FsContext + 16),
                            (__int64)&v226[31],
                            v10,
                            v174,
                            Fcb,
                            0LL);
                          v172 = v226;
                        }
                        v172[62].LowPart &= 0xFFFFE1FF;
                      }
                    }
                    goto LABEL_805;
                  }
                  goto LABEL_422;
                }
                BYTE2(v220) |= 1u;
                if ( (v220 & 0x40000000) == 0
                  && (v220 & 0x4000) == 0
                  && (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 0x100) == 0 )
                {
                  NtfsPrepareForUpdateDuplicate(v3, *(__int64 *)v227, (__int64 *)&v250, &v234, 1, 0);
                  v89 = v226;
                }
                v150 = v89[23].LowPart;
                if ( (v150 & 8) != 0 )
                {
                  if ( ((v89[4].LowPart + 7) & 0xFFFFFFF8) < v89[3].LowPart )
                  {
                    if ( (v220 & 0x10) != 0 )
                    {
                      NtfsCleanupAttributeContext(v3, v258);
                      v89 = v226;
                    }
                    *(_OWORD *)v258 = 0LL;
                    v259 = 0LL;
                    v260 = 0LL;
                    v261 = 0LL;
                    v262 = 0LL;
                    v263 = 0LL;
                    LOBYTE(v220) = v220 | 0x10;
                    if ( !NtfsLookupInFileRecord(
                            v3,
                            v89[21].QuadPart,
                            (_DWORD *)(v89[21].QuadPart + 8),
                            v89[30].LowPart,
                            (PCUNICODE_STRING)&v89[31],
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v258)
                      && (v226[62].LowPart & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 463125, 0, v226[21].QuadPart + 8, v226[21].QuadPart, 0);
                      NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900071115LL);
                      v216 = *(_QWORD *)v228;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(*(__int64 *)v228, 3221225730LL, 463125LL);
                      NtfsRaiseStatusInternal(v216, -1073741566, v226[21].QuadPart + 8, v226[21].QuadPart, 463125LL);
                    }
                    NtfsChangeAttributeValue(v3, *(__int64 *)v227, v226[4].LowPart, 0LL, 0, 1, 1, 0, 0, v258);
                    v154 = v226;
                    v155.QuadPart = (v226[4].LowPart + 7) & 0xFFFFFFF8;
                    v156 = v226[23].LowPart;
                    if ( (v156 & 0x20000) != 0 && v226[3].QuadPart > v155.QuadPart && v226[56].QuadPart > v155.QuadPart )
                    {
                      if ( (v156 & 0x200) != 0 )
                        v3 = *(_QWORD *)v228;
                      v226[56] = v155;
                      v154 = v226;
                    }
                    v154[3] = v155;
                    v226[57] = v155;
                    v89 = v226;
                  }
                  goto LABEL_708;
                }
                v151 = v89[3];
                if ( !v151.QuadPart )
                {
LABEL_708:
                  NtfsUpdateScbFromFileObject((__int64)v107, (__int64)v89, 1);
                  v89 = v226;
                  goto LABEL_709;
                }
                v152 = *(unsigned int *)(*(_QWORD *)&v230[1] + 480LL);
                v153 = (v152 + v89[4].QuadPart) >> *(_BYTE *)(*(_QWORD *)&v230[1] + 488LL);
                if ( (v152 + v151.QuadPart) >> *(_BYTE *)(*(_QWORD *)&v230[1] + 488LL) == v153 )
                {
LABEL_695:
                  v273 = v89[4];
                  TruncateSize = &v273;
                  goto LABEL_708;
                }
                if ( (v150 & 0x20000) != 0 )
                {
                  if ( !MmCanFileBeTruncated(*((PSECTION_OBJECT_POINTERS *)v107 + 5), v89 + 4) )
                  {
                    if ( (v220 & 8) != 0 )
                    {
                      v226[23].LowPart &= ~1u;
                      BYTE2(v220) &= ~1u;
                    }
                    goto LABEL_694;
                  }
                  v89 = v226;
                }
                NtfsDeleteAllocation(v3, v107, (struct _CC_FILE_SIZES *)v89, v153, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
LABEL_694:
                v89 = v226;
                goto LABEL_695;
              }
              if ( (v220 & 0x40000000) == 0
                && *(_QWORD *)(*(_QWORD *)v227 + 120LL)
                && (v220 & 0x4000) == 0
                && (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 0x100) == 0 )
              {
                NtfsPrepareForUpdateDuplicate(v3, *(__int64 *)v227, (__int64 *)&v250, &v234, 1, 0);
                v89 = v226;
              }
              if ( v89[30].LowPart )
              {
                if ( (v220 & 0x10) != 0 )
                {
                  NtfsCleanupAttributeContext(v3, v258);
                  v89 = v226;
                }
                if ( v89[30].LowPart == 128
                  && ((v89[23].LowPart & 0x6000000) != 0 || v89[75].QuadPart == -1)
                  && qword_1C0097440 )
                {
                  qword_1C0097440(v3, *(_QWORD *)v227);
                  v89 = v226;
                }
                *(_OWORD *)v258 = 0LL;
                v259 = 0LL;
                v260 = 0LL;
                v261 = 0LL;
                v262 = 0LL;
                v263 = 0LL;
                v225 = v220 | 0x10;
                if ( !NtfsLookupInFileRecord(
                        v3,
                        v89[21].QuadPart,
                        (_DWORD *)(v89[21].QuadPart + 8),
                        v89[30].LowPart,
                        (PCUNICODE_STRING)&v89[31],
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v258)
                  && (v226[62].LowPart & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462657, 0, v226[21].QuadPart + 8, v226[21].QuadPart, 0);
                  NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F41LL);
                  v215 = *(_QWORD *)v228;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(__int64 *)v228, 3221225730LL, 462657LL);
                  NtfsRaiseStatusInternal(v215, -1073741566, v226[21].QuadPart + 8, v226[21].QuadPart, 462657LL);
                }
                v133 = *(_WORD *)(v258[0] + 12);
                do
                {
                  NtfsDeleteAttributeRecord(v3, *(__int64 *)v227, 15, (__int64)v258);
                  if ( *((_QWORD *)&v260 + 1) )
                  {
                    LODWORD(Size) = 0;
                    v134 = NtfsLookupExternalAttribute(
                             v3,
                             v226[21].QuadPart,
                             v226[30].LowPart,
                             (PCUNICODE_STRING)&v226[31],
                             0LL,
                             0,
                             0LL,
                             Size,
                             (__int64)v258);
                  }
                  else
                  {
                    v134 = NtfsLookupInFileRecord(
                             v3,
                             v226[21].QuadPart,
                             0LL,
                             v226[30].LowPart,
                             (PCUNICODE_STRING)&v226[31],
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v258);
                  }
                }
                while ( v134 );
                NtfsCleanupAttributeContext(v3, v258);
                LOBYTE(v220) = v225 & 0xEF;
                if ( (v133 < 0 || (v226[55].QuadPart & 0x800000000000LL) != 0)
                  && !(unsigned __int8)NtfsIsSparseStreamRemaining(v3, v227[0]) )
                {
                  v135 = NtfsAddStructToRollbackList(v3, 1827, *(_SLIST_ENTRY **)v227, 1);
                  v136 = ~*((_DWORD *)&v135[2].Next + 3) & 0x200;
                  *((_DWORD *)&v135[2].Next + 3) |= v136;
                  *((_DWORD *)&v135[2].Next + 2) |= v136 & *(_DWORD *)(*(_QWORD *)v227 + 176LL);
                  HIDWORD(v135->Next) |= 0x10u;
                  *(_DWORD *)(*(_QWORD *)v227 + 176LL) &= ~0x200u;
                  *(_DWORD *)(*(_QWORD *)v227 + 184LL) |= 4u;
                  *(_DWORD *)(*(_QWORD *)v227 + 4LL) |= 0x10u;
                  v3 = *(_QWORD *)v228;
                  *(_DWORD *)(*(_QWORD *)v228 + 16LL) |= 4u;
                }
                NtfsPostUsnChangeWithOverrideOption(v3, v227[0], 0LL, 0LL, 0LL);
                v89 = v226;
              }
              if ( !v229 )
              {
                if ( (v220 & 0x800000) != 0 )
                {
                  v276 = 0LL;
                  v276 = TxfWriteAttributeLogRecord(v3, v227[0], v89[30].LowPart, (int)v89 + 248, 0LL, 0, 0, 0, 16);
                  TxfUpdateTxfDataAttributeMembers(
                    v3,
                    v227[0],
                    0,
                    0,
                    0,
                    0,
                    (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 0x100000) == 0,
                    (__int64)&v276,
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                NtfsCheckpointCurrentTransaction(v3);
                LOBYTE(v220) = v220 | 0x40;
                v89 = v226;
              }
              if ( BYTE4(v89[55].QuadPart) || (v89[62].LowPart & 1) != 0 )
              {
                v89[56].QuadPart = 0LL;
                v89 = v226;
              }
              v137 = v89[23].LowPart;
              if ( (v137 & 0x20000) != 0 && v89[3].QuadPart > 0 && v89[56].QuadPart > 0 )
              {
                if ( (v137 & 0x200) != 0 )
                  v3 = *(_QWORD *)v228;
                v89[56].QuadPart = 0LL;
                v89 = v226;
              }
              v89[3].QuadPart = 0LL;
              v138 = v226;
              v139 = v226[23].LowPart;
              if ( (v139 & 0x20000) != 0 && v226[4].QuadPart < 0 )
              {
                v140 = v226 + 56;
                v141.QuadPart = 0LL;
                if ( v226[56].QuadPart <= 0 )
                  v141 = v226[56];
                if ( v141.QuadPart > v226[5].QuadPart )
                {
                  if ( (v139 & 0x200) != 0 )
                  {
                    v139 = v226[23].LowPart;
                    v138 = v226;
                    v3 = *(_QWORD *)v228;
                  }
                  if ( (v139 & 0x20000) == 0 )
                    goto LABEL_652;
                  QuadPart = v140->QuadPart;
                  if ( v140->QuadPart < v141.QuadPart )
                  {
                    v143 = (v139 & 0x200) == 0;
                    goto LABEL_649;
                  }
                  if ( v226[5].QuadPart <= v141.QuadPart )
                    goto LABEL_652;
                  if ( !*(_QWORD *)(v138[34].QuadPart + 16) )
                  {
                    if ( (v139 & 0x200) == 0 )
                    {
LABEL_651:
                      *v140 = v141;
                      v138 = v226;
                      goto LABEL_652;
                    }
                    v143 = QuadPart == v141.QuadPart;
LABEL_649:
                    if ( !v143 )
                      v3 = *(_QWORD *)v228;
                    goto LABEL_651;
                  }
                  if ( v141.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v144 = (v141.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v144 < QuadPart )
                    {
                      if ( (v139 & 0x200) != 0 )
                        v3 = *(_QWORD *)v228;
                      v140->QuadPart = v144;
                      v226[5] = v141;
                      v138 = v226;
                      goto LABEL_653;
                    }
LABEL_652:
                    v138[5] = v141;
                    v138 = v226;
                    goto LABEL_653;
                  }
                  if ( (v139 & 0x200) != 0 && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                    v3 = *(_QWORD *)v228;
                  v140->QuadPart = 0x7FFFFFFFFFFFFFFFLL;
                  v226[5].QuadPart = 0x7FFFFFFFFFFFFFFFLL;
                  v138 = v226;
                }
              }
LABEL_653:
              v138[4].QuadPart = 0LL;
              v145 = v226;
              v146 = v226[23].LowPart;
              if ( (v146 & 0x200) != 0 )
              {
                v146 = v226[23].LowPart;
                v145 = v226;
                v3 = *(_QWORD *)v228;
              }
              if ( (v146 & 0x20000) == 0 )
                goto LABEL_667;
              v147 = v145[56].QuadPart;
              if ( v147 >= 0 )
              {
                if ( v145[5].QuadPart <= 0 )
                  goto LABEL_667;
                if ( *(_QWORD *)(v145[34].QuadPart + 16) )
                {
                  if ( v147 <= 0 )
                    goto LABEL_667;
                  v148 = (v146 & 0x200) == 0;
                }
                else
                {
                  if ( (v146 & 0x200) == 0 )
                  {
LABEL_666:
                    v145[56].QuadPart = 0LL;
                    v145 = v226;
LABEL_667:
                    v145[5].QuadPart = 0LL;
                    v226[30].LowPart = 0;
                    if ( (v220 & 0x800000) == 0 || (*(_DWORD *)(v226[64].QuadPart + 24) & 1) != 0 )
                    {
                      v226[62].LowPart |= 0x440u;
                      TruncateSize = &NtfsLarge0;
                    }
                    else
                    {
                      v226[62].LowPart |= 0x200000u;
                      *(_DWORD *)(v226[64].QuadPart + 24) |= 2u;
                    }
                    v226[62].LowPart &= 0xFFFFE5FF;
                    NtfsUpdateFileTimestampsForChange(*(_QWORD *)v227, FsContext, 0x400000LL);
                    *((_DWORD *)v107 + 20) &= ~0x4000u;
                    NtfsUpdateScbFromFileObject((__int64)v107, (__int64)v226, 1);
                    *((_DWORD *)v107 + 20) |= 0x4000u;
                    v89 = v226;
                    goto LABEL_672;
                  }
                  v148 = v147 == 0;
                }
              }
              else
              {
                v148 = (v146 & 0x200) == 0;
              }
              if ( !v148 )
                v3 = *(_QWORD *)v228;
              goto LABEL_666;
            }
            if ( (v65 & 2) != 0 )
            {
              v248 = 0;
              v249[0] = 0;
              if ( (*((_DWORD *)v22 + 1) & 1) != 0
                || (*(_BYTE *)(v22[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v22[6] + 4LL) & 0x20) != 0 )
              {
                v71 = *((_DWORD *)FsContext + 2);
                if ( (v71 & 0x20000) != 0 )
                {
                  if ( (v71 & 0x10000) == 0 )
                    _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                }
                else if ( (v71 & 0x10000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                }
              }
              else
              {
                v66 = *(_QWORD *)v227;
                if ( (*(_DWORD *)(*(_QWORD *)v227 + 176LL) & 0x10000000) == 0 )
                  goto LABEL_249;
                if ( NtfsIsLinkDeleteable(v3, *(__int64 *)v227, (__int64)v249, &v248) )
                {
                  v66 = *(_QWORD *)v227;
LABEL_249:
                  v67 = 0LL;
                  v254 = 0LL;
                  while ( 1 )
                  {
                    v68 = NtfsGetNextChildScb(v66, (__int64)v67, 0);
                    v67 = v68;
                    v254 = v68;
                    if ( !v68 )
                      break;
                    _InterlockedIncrement((volatile signed __int32 *)v68 + 49);
                    v221 = v220 | 0x80;
                    v67 = v254;
                    if ( *((_DWORD *)v254 + 60) == 128 && (*((_DWORD *)v254 + 124) & 0x1000040) == 0 )
                    {
                      if ( TxfCantFlushDefaultReaderImageSection((__int64)v254, MmFlushForDelete)
                        || (v69 = *((_QWORD *)v67 + 34), *(_QWORD *)(v69 + 32))
                        && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v69 + 16), MmFlushForDelete) )
                      {
                        NtfsDecrementScbCloseCount(v67);
                        LOBYTE(v220) = v221 & 0x7F;
                        v22 = v235;
                        break;
                      }
                    }
                    NtfsDecrementScbCloseCount(v67);
                    LOBYTE(v220) = v221 & 0x7F;
                    v66 = *(_QWORD *)v227;
                    v22 = v235;
                  }
                  if ( !v67 )
                  {
                    if ( (*(_BYTE *)(v22[24] + 65LL) & 3) != 0 )
                      *(_DWORD *)(*(_QWORD *)v227 + 4LL) |= 0x20u;
                    --*(_WORD *)(*(_QWORD *)v227 + 188LL);
                    if ( (*((_DWORD *)v22 + 1) & 1) == 0 )
                      _InterlockedOr((volatile signed __int32 *)v22 + 1, 1u);
                    v70 = *((_DWORD *)FsContext + 2);
                    if ( (v70 & 0x20000) != 0 )
                    {
                      if ( (v70 & 0x10000) == 0 )
                        _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                    }
                    else if ( (v70 & 0x10000) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                    }
                    BYTE2(v220) |= 0x20u;
                    if ( (*(_DWORD *)(*(_QWORD *)v227 + 176LL) & 0x10000000) != 0 )
                      FsRtlNotifyFilterChangeDirectoryLite(&v226[92], &v226[90], 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
                  }
                }
              }
            }
            else
            {
              v254 = v226;
              _InterlockedIncrement(&v226[24].HighPart);
              v222 = v220 | 0x80;
              v72 = v254;
              if ( !TxfCantFlushDefaultReaderImageSection((__int64)v254, MmFlushForDelete) )
              {
                v73 = *((_QWORD *)v72 + 34);
                if ( !*(_QWORD *)(v73 + 32)
                  || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v73 + 16), MmFlushForDelete) )
                {
                  if ( (v226[23].LowPart & 2) == 0 )
                    _InterlockedOr((volatile signed __int32 *)&v226[23], 2u);
                  BYTE2(v220) |= 0x20u;
                  v72 = v254;
                }
              }
              NtfsDecrementScbCloseCount(v72);
              LOBYTE(v220) = v222 & 0x7F;
            }
            if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
            v3 = *(_QWORD *)v228;
            v22 = v235;
            goto LABEL_285;
          }
LABEL_308:
          v56 = v226;
          goto LABEL_309;
        }
        HIBYTE(v220) = 2;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 136LL), 1u);
        v36 = *(_QWORD *)(*(_QWORD *)v227 + 328LL);
        v242 = v36;
        if ( !v23 )
        {
          if ( *(_WORD *)(v36 + 144) == 1 && (*(_DWORD *)(v36 + 4) & 0x800) != 0 )
          {
            v277 = 0LL;
            HIBYTE(v220) = 18;
            *(_OWORD *)v258 = 0LL;
            v259 = 0LL;
            v260 = 0LL;
            v261 = 0LL;
            v262 = 0LL;
            v263 = 0LL;
            LOBYTE(v220) = v220 | 0x10;
            if ( !NtfsLookupInFileRecord(
                    v3,
                    *(__int64 *)v227,
                    (_DWORD *)(*(_QWORD *)v227 + 8LL),
                    48,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v258) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 460126, 0, *(_QWORD *)v227 + 8LL, *(__int64 *)v227, 0);
              NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFB0007055ELL);
              v210 = *(_QWORD *)v228;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(*(__int64 *)v228, 3221225730LL, 460126LL);
              NtfsRaiseStatusInternal(v210, -1073741566, v227[0] + 8, v227[0], 460126LL);
            }
            v37 = v258[0] + *(unsigned __int16 *)(v258[0] + 20);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 136LL));
            v242 = 0LL;
            v38 = *(_DWORD *)(*(_QWORD *)v227 + 8LL);
            if ( v38 == 5 || (v39 = *(_QWORD *)(*(_QWORD *)v227 + 320LL), *(_DWORD *)(v39 + 88) == v38) )
              v39 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 96LL) + 6296LL);
            Fcb = NtfsCreateFcb(v3, *(__int64 *)&v230[1], (volatile signed __int32 *)v39, *(_QWORD *)v37, 66, 0LL);
            v40 = (__int64)NtfsCreateScb(v3, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v234 = v40;
            if ( (*(_DWORD *)(v40 + 184) & 0x200) != 0 )
            {
              NtfsSnapshotScb(v3, v40);
              v40 = v234;
            }
            *((_QWORD *)&v277 + 1) = v37 + 66;
            LOWORD(v277) = 2 * *(unsigned __int8 *)(v37 + 64);
            WORD1(v277) = v277;
            Lcb = NtfsCreateLcb(v3, v40, *(__int64 *)v227, (const void **)&v277, *(_BYTE *)(v37 + 65), 0LL);
            LOBYTE(v230[0]) = 1;
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 136LL), 1u);
            v242 = *(_QWORD *)(*(_QWORD *)v227 + 328LL);
          }
          goto LABEL_158;
        }
        if ( (*((_DWORD *)v23 + 1) & 2) != 0 )
        {
          Lcb = v23;
          HIBYTE(v220) = 3;
          goto LABEL_158;
        }
        Lcb = v22;
        v41 = *((_DWORD *)FsContext + 1);
        if ( (v41 & 0x40000) == 0 || (v41 & 2) == 0 )
        {
          v4 = FileObject;
          goto LABEL_147;
        }
        v246 = 0;
        v247 = 0;
        if ( (*((_DWORD *)v22 + 1) & 1) != 0
          || (*(_BYTE *)(v22[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v22[6] + 4LL) & 0x20) != 0 )
        {
          v43 = *((_DWORD *)FsContext + 2);
          if ( (v43 & 0x20000) != 0 )
          {
            if ( (v43 & 0x10000) == 0 )
              _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
          }
          else
          {
            v4 = FileObject;
            if ( (v43 & 0x10000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
              v22 = v235;
              v3 = *(_QWORD *)v228;
              goto LABEL_147;
            }
          }
        }
        else
        {
          if ( (*(_DWORD *)(*(_QWORD *)v227 + 176LL) & 0x10000000) != 0
            && !NtfsIsLinkDeleteable(v3, *(__int64 *)v227, (__int64)&v247, &v246) )
          {
LABEL_147:
            HIBYTE(v220) = 19;
            if ( (*((_DWORD *)v22 + 1) & 1) == 0
              && ((*(_BYTE *)(v22[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v22[6] + 4LL) & 0x20) == 0) )
            {
              goto LABEL_153;
            }
            v44 = NtfsFindMatchingLcbPair(v22);
            v45 = *((_DWORD *)v22 + 8);
            v270 = v45;
            if ( v44 )
            {
              v45 += *((_DWORD *)v44 + 8);
              v270 = v45;
            }
            v46 = 19;
            if ( v45 > 1 )
            {
LABEL_153:
              v46 = 3;
              HIBYTE(v220) = 3;
            }
            if ( (v46 & 0x10) != 0
              && *(_WORD *)(*(_QWORD *)v227 + 190LL) == 1
              && *(_WORD *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 144LL) > 1u )
            {
              HIBYTE(v220) = v46 & 0xEF;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 4LL) |= 0x800u;
            }
LABEL_158:
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 136LL));
            v242 = 0LL;
            if ( (v220 & 0x10000000) != 0 )
            {
              v264 = 18;
              v281 = 0LL;
              v47 = 18;
              if ( LOBYTE(v230[0]) )
                v47 = 22;
              v264 = v47;
              if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
                v264 = v47 | 1;
              LOBYTE(v286[23]) = 0;
              v48 = v226[21];
              if ( *(_WORD *)(v48.QuadPart + 190) == 1 )
              {
                NtfsPostUsnChangeWithOverrideOption(v3, v48.LowPart, 0LL, 0LL, 0LL);
              }
              else
              {
                v49 = 0LL;
                if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 2 )
                  v49 = Lcb[24];
                NtfsPostUsnChangeWithOverrideOption(v3, v48.LowPart, 0LL, 0LL, v49);
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateFileTimestampsForChange)(
                  (LARGE_INTEGER)v226[21].QuadPart,
                  FsContext,
                  0LL);
              }
              if ( *(int *)(*(_QWORD *)&v230[1] + 4LL) < 0 || (v50 = &v286[14], (*((_DWORD *)v4 + 20) & 0x20000) != 0) )
                v50 = 0LL;
              TxfDeleteFile(v3, v226[21].QuadPart, 0LL, (__int64)v286, (__int64)v50);
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 4LL) &= ~0x800u;
              v52 = v229;
              if ( v229 )
              {
                if ( v229 == -1073741608 )
                {
                  if ( (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
                    v52 = -1072037844;
                  v229 = v52;
                }
                TxfRaiseAndAbortAtTopLevelPriv(
                  v3,
                  0LL,
                  0,
                  0,
                  0,
                  v52,
                  (__int64)"NtfsCommonCleanup",
                  (__int64)"Cleanup.c",
                  245);
              }
              NtfsUpdateFcbTimestamps(Fcb, 2684354576LL, v51);
              if ( !v229 )
              {
                if ( *(int *)(*(_QWORD *)&v230[1] + 4LL) >= 0 && (*((_DWORD *)v4 + 20) & 0x20000) == 0 )
                {
                  v53 = Lcb;
                  NtfsGetTunneledData(v3, *(_QWORD *)v227, *(unsigned __int8 *)(Lcb[24] + 65LL), &v286[14]);
                  if ( FsContext )
                    v54 = *((_DWORD *)FsContext + 1);
                  else
                    v54 = 0;
                  if ( (v54 & 0x4000000) != 0 || (v55 = 1, (*(_DWORD *)(*(_QWORD *)(v234 + 168) + 16LL) & 0x400) == 0) )
                    v55 = 0;
                  FsRtlAddToTunnelCacheEx(
                    *(_QWORD *)&v230[1] + 4728LL,
                    *(_QWORD *)(*(_QWORD *)(v234 + 168) + 8LL),
                    v286,
                    &v286[2],
                    v55 | *(_BYTE *)(v53[24] + 65LL) & 2,
                    80,
                    &v286[14]);
                }
                v56 = v226;
                if ( (v220 & 0x2000) != 0 || LOWORD(v226->LowPart) == 1796 )
                {
LABEL_191:
                  v25 = (__int64)FsContext;
                  if ( (*((_DWORD *)FsContext + 1) & 2) != 0
                    && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 4LL) & 0x800) != 0
                     || (v220 & 0x10000000) != 0) )
                  {
                    if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
                    v22 = v235;
                    v3 = *(_QWORD *)v228;
                  }
                  else
                  {
                    if ( v56[30].LowPart != 128 )
                      goto LABEL_211;
                    if ( !LOWORD(v56[31].LowPart) )
                      goto LABEL_211;
                    v57 = v56[64].QuadPart;
                    if ( *(_DWORD *)(v57 + 36) != 1 )
                      goto LABEL_211;
                    v58 = (_DWORD *)TxfCurrentWritableVersion(v57, 0, 1);
                    v272 = v58;
                    if ( v58 && (v58[2] & 4) == 0 )
                    {
                      v56 = v226;
                      if ( (*(_DWORD *)(v226[64].QuadPart + 24) & 1) != 0
                        || (v226[23].LowPart & 2) == 0 && (*((_DWORD *)FsContext + 1) & 0x40000) == 0 )
                      {
                        goto LABEL_211;
                      }
                      v59 = v220;
                      if ( (v220 & 0x10) != 0 )
                      {
                        NtfsCleanupAttributeContext(v3, v258);
                        v59 = v220;
                        v56 = v226;
                      }
                      *(_OWORD *)v258 = 0LL;
                      v259 = 0LL;
                      v260 = 0LL;
                      v261 = 0LL;
                      v262 = 0LL;
                      v263 = 0LL;
                      LOBYTE(v220) = v59 | 0x10;
                      if ( !NtfsLookupInFileRecord(
                              v3,
                              v56[21].QuadPart,
                              (_DWORD *)(v56[21].QuadPart + 8),
                              v56[30].LowPart,
                              (PCUNICODE_STRING)&v56[31],
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v258)
                        && (v226[62].LowPart & 4) == 0 )
                      {
                        NtfsAttachCorruption_BadOrOrphanFRS(
                          v3,
                          2,
                          460700,
                          0,
                          v226[21].QuadPart + 8,
                          v226[21].QuadPart,
                          0);
                        NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA90007079CLL);
                        v211 = *(_QWORD *)v228;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(*(__int64 *)v228, 3221225730LL, 460700LL);
                        NtfsRaiseStatusInternal(v211, -1073741566, v226[21].QuadPart + 8, v226[21].QuadPart, 460700LL);
                      }
                      TxfOverwriteAttribute(v3, (__int64)v226, v258, 1);
                      BYTE2(v220) |= 0x80u;
                    }
                  }
                  v56 = v226;
LABEL_211:
                  if ( !v272 )
                    goto LABEL_239;
                  TxfDereferenceTxfVscb(v272);
                  goto LABEL_238;
                }
                NtfsReportDirNotify(
                  v3,
                  *((_QWORD *)FsContext + 9),
                  *(__int64 *)&v230[1],
                  (unsigned __int16 *)FsContext + 8,
                  *((unsigned __int16 *)FsContext + 16),
                  0LL,
                  (LOWORD(v226->LowPart) == 1795) + 1,
                  2,
                  Fcb,
                  0LL);
              }
            }
            v56 = v226;
            goto LABEL_191;
          }
          --*(_WORD *)(*(_QWORD *)v227 + 188LL);
          if ( (*((_DWORD *)v22 + 1) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)v22 + 1, 1u);
          v42 = *((_DWORD *)FsContext + 2);
          if ( (v42 & 0x20000) != 0 )
          {
            if ( (v42 & 0x10000) == 0 )
              _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
          }
          else if ( (v42 & 0x10000) != 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
          }
          BYTE2(v220) |= 0x20u;
          --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 328LL) + 20LL);
          v4 = FileObject;
          if ( (*(_BYTE *)(v22[24] + 65LL) & 3) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)v227 + 4LL) |= 0x20u;
            v22 = v235;
            v3 = *(_QWORD *)v228;
            goto LABEL_147;
          }
        }
        v22 = v235;
        v3 = *(_QWORD *)v228;
        goto LABEL_147;
      }
    }
    else if ( (*(_DWORD *)(v3 + 12) & 0x100) != 0 )
    {
      LOBYTE(v5) = 1;
      NtfsAcquireExclusiveVcb(v3, *(_QWORD *)&v230[1], v5);
LABEL_22:
      v10 = 512;
      goto LABEL_23;
    }
    NtfsAcquireSharedVcb(v3, *(__int64 *)&v230[1], 1);
    goto LABEL_22;
  }
  *((_DWORD *)v4 + 20) |= 0x4000u;
  NtfsCompleteCleanupRequest(v3, Irp, v229);
  return v229;
}
