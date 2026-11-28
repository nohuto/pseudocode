/*
 * XREFs of NtfsCommonCleanup @ 0x1C00F5CA0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025DB0 (NtfsFspDispatch.c)
 *     NtfsFsdCleanup @ 0x1C00EBB40 (NtfsFsdCleanup.c)
 *     NtfsCommonCleanupCallout @ 0x1C015DA90 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C00022A8 (NtfsGetNextParentLcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00030A0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000D780 (NtfsUpdateScbFromFileObject.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C000E2B4 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000E678 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIsLinkDeleteable @ 0x1C0018798 (NtfsIsLinkDeleteable.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0019E04 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0021530 (NtfsDecrementCleanupCounts.c)
 *     NtfsCheckLastAccess @ 0x1C0025A1C (NtfsCheckLastAccess.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00298A8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsFindMatchingLcbPair @ 0x1C00299DC (NtfsFindMatchingLcbPair.c)
 *     TxfMarkRmForShutdown @ 0x1C002B63C (TxfMarkRmForShutdown.c)
 *     NtfsIoCallSelf @ 0x1C002C2D0 (NtfsIoCallSelf.c)
 *     TxfLogFcbInfoRecord @ 0x1C002E618 (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C002E87C (TxfCurrentWritableVersion.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C003027C (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_d @ 0x1C0043BB0 (WPP_SF_d.c)
 *     NtfsPurgeLogFile @ 0x1C004AEE0 (NtfsPurgeLogFile.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C00555D4 (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0055B54 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     NtfsClearSfioReservation @ 0x1C00C9788 (NtfsClearSfioReservation.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00CA250 (NtfsPersistStorageReserveChanges.c)
 *     NtfsRemoveShareAccess @ 0x1C00D3E00 (NtfsRemoveShareAccess.c)
 *     NtfsCreateLcb @ 0x1C00D8A10 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E3230 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00E37B0 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E3840 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsIsFileStillValid @ 0x1C00F5C40 (NtfsIsFileStillValid.c)
 *     NtfsGetTunneledData @ 0x1C0100554 (NtfsGetTunneledData.c)
 *     NtfsRemoveLink @ 0x1C0100574 (NtfsRemoveLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0103768 (NtfsUpdateFcbTimestamps.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0104AD0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsRenameToPrivateDir @ 0x1C01062FC (NtfsRenameToPrivateDir.c)
 *     NtfsFlushAndPurgeScb @ 0x1C010C248 (NtfsFlushAndPurgeScb.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C010DAD0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011A420 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012BEF0 (NtfsReportDirNotify.c)
 *     NtfsRemoveHashEntry @ 0x1C0132CA0 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0133000 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01354F0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0140884 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 *     NtfsCompleteCleanupRequest @ 0x1C014D4D0 (NtfsCompleteCleanupRequest.c)
 *     NtfsDereferenceMftView @ 0x1C0151E1C (NtfsDereferenceMftView.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     TxfDereferenceTxfVscb @ 0x1C016D27C (TxfDereferenceTxfVscb.c)
 *     TxfDeleteFile @ 0x1C01731D8 (TxfDeleteFile.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C0178134 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196A74 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsPostSpecial @ 0x1C01A2BAC (NtfsPostSpecial.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01ABA5C (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C01F91F4 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCleanupExceptionFilter @ 0x1C01F92C8 (NtfsCleanupExceptionFilter.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0235258 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02368D0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C02379CC (NtfsPostRepairQuotaIndex.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025CA38 (TxfWriteAttributeLogRecord.c)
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
  int v96; // r8d
  char v97; // al
  int v98; // edx
  __int64 v99; // rcx
  DWORD v100; // eax
  struct _KPROCESS *RequestorProcess; // rax
  BOOLEAN IsFastIoPossible; // al
  LARGE_INTEGER v103; // rax
  LARGE_INTEGER v104; // rcx
  char v105; // al
  PFILE_OBJECT v106; // r15
  int v107; // r9d
  _DWORD *v108; // r8
  bool v109; // zf
  __int64 v110; // rax
  _QWORD *k; // rcx
  __int64 v112; // r8
  __int64 v113; // rbx
  int v114; // ecx
  __int64 v115; // r8
  __int64 v116; // rdx
  char v117; // al
  int v118; // eax
  char v119; // al
  _QWORD *v120; // rax
  int v121; // edx
  __int64 v122; // rcx
  int v123; // eax
  __int64 v124; // r8
  _QWORD *v125; // rax
  _QWORD *v126; // rbx
  _QWORD *v127; // rax
  __int64 v128; // rcx
  PLARGE_INTEGER v129; // rdx
  LARGE_INTEGER v130; // rcx
  DWORD v131; // eax
  __int16 v132; // r14
  char v133; // al
  _DWORD *v134; // rax
  int v135; // r8d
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
  PLARGE_INTEGER v152; // rdx
  LARGE_INTEGER v153; // rcx
  DWORD v154; // eax
  LONG HighPart; // eax
  LARGE_INTEGER v156; // rax
  BOOLEAN CanFileBeTruncated; // al
  __int64 v158; // rax
  int v159; // ecx
  __int64 v160; // rdx
  int v161; // r8d
  char v162; // cl
  __int64 v163; // r9
  __int64 v164; // r8
  char updated; // al
  int v166; // ecx
  int v167; // r8d
  int v168; // r8d
  int v169; // eax
  PLARGE_INTEGER v170; // rax
  DWORD v171; // ecx
  int v172; // r8d
  __int64 v173; // rcx
  __int64 v174; // rax
  __int64 v175; // rcx
  __int64 v176; // rcx
  _QWORD *v177; // rax
  __int64 v178; // rdx
  __int64 v179; // rcx
  BOOL v180; // eax
  __int64 v181; // rbx
  __int64 v182; // rcx
  PIRP v183; // rbx
  __int64 v184; // rcx
  LARGE_INTEGER v185; // rdx
  __int64 *v186; // rax
  _QWORD *v187; // rax
  PIRP v188; // rbx
  __int64 v189; // rcx
  _OWORD *v190; // rax
  _BYTE *v191; // rcx
  _DWORD *v192; // r14
  char v193; // dl
  int v194; // eax
  __int64 v195; // rcx
  __int64 v196; // rax
  __int64 v197; // rcx
  int v198; // eax
  __int64 v199; // rax
  SECTION_OBJECT_POINTERS *v200; // rcx
  char v201; // di
  __int64 v202; // r8
  __int64 v203; // rcx
  int v204; // ecx
  __int64 v205; // r8
  int v206; // eax
  NTSTATUS v207; // edi
  __int64 v209; // rbx
  __int64 v210; // rbx
  __int64 v211; // rbx
  __int64 v212; // rbx
  __int64 v213; // rbx
  __int64 v214; // rbx
  __int64 v215; // rbx
  int v216; // edx
  int v217; // edx
  int PostIrpRoutine; // [rsp+28h] [rbp-470h]
  int PostIrpRoutinea; // [rsp+28h] [rbp-470h]
  int v220; // [rsp+30h] [rbp-468h]
  int v221; // [rsp+30h] [rbp-468h]
  int v222; // [rsp+38h] [rbp-460h]
  size_t v223; // [rsp+38h] [rbp-460h]
  int v224; // [rsp+38h] [rbp-460h]
  int v225; // [rsp+40h] [rbp-458h]
  int v226; // [rsp+40h] [rbp-458h]
  int v227; // [rsp+70h] [rbp-428h]
  char v228; // [rsp+70h] [rbp-428h]
  char v229; // [rsp+70h] [rbp-428h]
  char v230; // [rsp+70h] [rbp-428h]
  char v231; // [rsp+70h] [rbp-428h]
  char v232; // [rsp+70h] [rbp-428h]
  PLARGE_INTEGER v233; // [rsp+78h] [rbp-420h] BYREF
  __int64 v234; // [rsp+80h] [rbp-418h] BYREF
  __int64 v235; // [rsp+88h] [rbp-410h]
  unsigned int v236; // [rsp+90h] [rbp-408h]
  _DWORD v237[3]; // [rsp+94h] [rbp-404h] BYREF
  PVOID FsContext; // [rsp+A0h] [rbp-3F8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-3F0h]
  char v240; // [rsp+B0h] [rbp-3E8h]
  __int64 v241; // [rsp+B8h] [rbp-3E0h] BYREF
  _QWORD *v242; // [rsp+C0h] [rbp-3D8h]
  char v243; // [rsp+C8h] [rbp-3D0h]
  PFILE_OBJECT v244; // [rsp+D0h] [rbp-3C8h]
  BOOLEAN v245; // [rsp+D8h] [rbp-3C0h]
  BOOLEAN v246; // [rsp+D9h] [rbp-3BFh]
  char v247; // [rsp+DAh] [rbp-3BEh]
  char v248; // [rsp+DBh] [rbp-3BDh]
  __int64 v249; // [rsp+E0h] [rbp-3B8h]
  int v250; // [rsp+E8h] [rbp-3B0h]
  _QWORD *v251; // [rsp+F0h] [rbp-3A8h]
  PIRP Irp; // [rsp+F8h] [rbp-3A0h]
  bool v253; // [rsp+100h] [rbp-398h] BYREF
  char v254; // [rsp+101h] [rbp-397h] BYREF
  bool v255; // [rsp+102h] [rbp-396h] BYREF
  char v256[5]; // [rsp+103h] [rbp-395h] BYREF
  _QWORD *v257; // [rsp+108h] [rbp-390h] BYREF
  __int64 Fcb; // [rsp+110h] [rbp-388h]
  int v259; // [rsp+118h] [rbp-380h]
  int v260; // [rsp+11Ch] [rbp-37Ch]
  _WORD *v261; // [rsp+120h] [rbp-378h]
  _QWORD *Lcb; // [rsp+128h] [rbp-370h]
  PLARGE_INTEGER TruncateSize; // [rsp+130h] [rbp-368h]
  _DWORD *v264; // [rsp+138h] [rbp-360h]
  __int128 v265; // [rsp+140h] [rbp-358h] BYREF
  __int128 v266; // [rsp+150h] [rbp-348h]
  __int128 v267; // [rsp+160h] [rbp-338h]
  __int128 v268; // [rsp+170h] [rbp-328h]
  __int128 v269; // [rsp+180h] [rbp-318h]
  __int64 v270; // [rsp+190h] [rbp-308h]
  int v271; // [rsp+1A0h] [rbp-2F8h]
  int v272; // [rsp+1A4h] [rbp-2F4h]
  unsigned int v273; // [rsp+1A8h] [rbp-2F0h]
  unsigned int v274; // [rsp+1ACh] [rbp-2ECh]
  int v275; // [rsp+1B0h] [rbp-2E8h]
  unsigned int v276; // [rsp+1B4h] [rbp-2E4h]
  unsigned int v277; // [rsp+1B8h] [rbp-2E0h]
  unsigned int v278; // [rsp+1BCh] [rbp-2DCh]
  PVOID v279; // [rsp+1C0h] [rbp-2D8h]
  LARGE_INTEGER v280; // [rsp+1C8h] [rbp-2D0h] BYREF
  __int64 v281; // [rsp+1D0h] [rbp-2C8h]
  _QWORD Buffer[2]; // [rsp+1D8h] [rbp-2C0h] BYREF
  __int64 v283; // [rsp+1E8h] [rbp-2B0h] BYREF
  __int128 v284; // [rsp+1F0h] [rbp-2A8h] BYREF
  __int128 v285; // [rsp+200h] [rbp-298h] BYREF
  __int128 v286; // [rsp+210h] [rbp-288h] BYREF
  _IRP *v287; // [rsp+220h] [rbp-278h]
  __int64 v288; // [rsp+228h] [rbp-270h]
  _QWORD *v289; // [rsp+230h] [rbp-268h]
  _QWORD v290[5]; // [rsp+238h] [rbp-260h] BYREF
  _QWORD v291[30]; // [rsp+260h] [rbp-238h] BYREF
  __int128 v292[3]; // [rsp+350h] [rbp-148h] BYREF
  __int64 v293[27]; // [rsp+380h] [rbp-118h] BYREF
  __int128 v294; // [rsp+458h] [rbp-40h] BYREF

  v3 = a1;
  v235 = a1;
  Irp = a2;
  v287 = a2;
  v236 = 0;
  v260 = 0;
  *(_QWORD *)&v237[1] = 0LL;
  v234 = 0LL;
  v233 = 0LL;
  FsContext = 0LL;
  v257 = 0LL;
  v241 = 0LL;
  Fcb = 0LL;
  v249 = 0LL;
  v279 = 0LL;
  Lcb = 0LL;
  v261 = 0LL;
  v251 = 0LL;
  v265 = 0LL;
  v266 = 0LL;
  v267 = 0LL;
  v268 = 0LL;
  v269 = 0LL;
  v270 = 0LL;
  TruncateSize = 0LL;
  v280.QuadPart = 0LL;
  LOBYTE(v237[0]) = 0;
  memset(v293, 0, 0xC0uLL);
  v227 = 12;
  *((_QWORD *)a2 + 7) = 2LL;
  v293[1] = (__int64)&v293[4];
  v293[3] = (__int64)&v293[7];
  LODWORD(v293[0]) = 1572864;
  LODWORD(v293[2]) = 3407872;
  v4 = *(PFILE_OBJECT *)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = v4;
  v244 = v4;
  v250 = NtfsDecodeFileObject(v3, (__int64)v4, (__int64)&v237[1], &v234, (__int64)&v233, (__int64)&FsContext, 0);
  if ( ((v250 - 1) & 0xFFFFFFFB) != 0 )
  {
    v6 = *((_QWORD *)v4 + 5);
    if ( v6 != v233[34].QuadPart + 16 && v233[30].LowPart == 128 )
    {
      if ( *(_QWORD *)(v6 + 40)
        || (v7 = v233[64], v7.QuadPart) && (v8 = *(_QWORD **)(v7.QuadPart + 112)) != 0LL && v6 == *v8 + 16LL )
      {
        BYTE2(v227) = 64;
      }
    }
    BYTE1(v227) = (4 * *((_BYTE *)FsContext + 4)) & 0x20;
    *(_DWORD *)(v3 + 264) = *((_DWORD *)FsContext + 25);
    if ( *((_QWORD *)FsContext + 10) || (dword_1C0094D50 & 0x10000000) != 0 )
    {
      LOBYTE(v227) = 8;
      if ( *((_QWORD *)FsContext + 10) )
        LOBYTE(v227) = 0;
    }
    v9 = *(_QWORD *)&v237[1];
    if ( v250 == 4 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)&v237[1] + 4LL) & 2) != 0
        && (PFILE_OBJECT)(*(_QWORD *)(*(_QWORD *)&v237[1] + 1472LL) & 0xFFFFFFFFFFFFFFFEuLL) == v4 )
      {
        v10 = 512;
        if ( (*(_DWORD *)(v3 + 12) & 0x200) != 0 )
        {
          NtfsAcquireCheckpointSynchronization(v3, *(__int64 *)&v237[1], 18);
          LOBYTE(v227) = v227 | 1;
          v9 = *(_QWORD *)&v237[1];
        }
        LOBYTE(v5) = 1;
        NtfsAcquireExclusiveVcb(v3, v9, v5);
LABEL_23:
        v11 = *(_DWORD *)(*(_QWORD *)&v237[1] + 4LL);
        v12 = v234;
        if ( (v11 & 0x8000823) == 1 && (*(_DWORD *)(v234 + 4) & 0x80u) == 0 )
        {
          BYTE2(v227) |= 8u;
          v11 = *(_DWORD *)(*(_QWORD *)&v237[1] + 4LL);
        }
        if ( (v11 & 0x2000020) != 0 || (*(_DWORD *)(v234 + 4) & 0x8000000) != 0 )
        {
          BYTE2(v227) |= 0x10u;
          v11 = *(_DWORD *)(*(_QWORD *)&v237[1] + 4LL);
        }
        if ( (v11 & 0x4000000) != 0 )
          BYTE1(v227) |= 8u;
        if ( *(_QWORD *)(v234 + 112) )
        {
          v13 = 0LL;
          v14 = 0;
          v245 = 0;
          if ( *(_WORD *)v234 == 1794 )
          {
            v13 = v234;
          }
          else if ( *(_QWORD *)(v234 + 16) )
          {
            v13 = *(_QWORD *)(v234 + 168);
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
                v274 = 0;
                for ( i = 0; ; ++i )
                {
                  v274 = i;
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
                v245 = 0;
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v13 + 96) + 9712LL), Executive, 0, 0, 0LL);
            }
            v14 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 112), 1u);
            v245 = v14;
            if ( !v14 )
              goto LABEL_72;
          }
        }
        NtfsAcquireExclusiveFcb(v3, v233[21].QuadPart, (__int64)v233, 8);
        if ( *(_QWORD *)(v234 + 112) )
        {
          NtfsReleaseFcbEx(v3, v233[21].QuadPart, 0);
          v12 = v234;
          v18 = 0LL;
          v19 = 0;
          v246 = 0;
          if ( *(_WORD *)v234 == 1794 )
          {
            v18 = v234;
          }
          else if ( *(_QWORD *)(v234 + 16) )
          {
            v18 = *(_QWORD *)(v234 + 168);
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
                v273 = 0;
                for ( j = 0; ; ++j )
                {
                  v273 = j;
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
                NtfsAcquireExclusiveFcb(v3, v233[21].QuadPart, (__int64)v233, 8);
                break;
              }
            }
            else
            {
              if ( v19 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
                v246 = 0;
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v18 + 96) + 9712LL), Executive, 0, 0, 0LL);
            }
            v19 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 112), 1u);
            v246 = v19;
            if ( !v19 )
              goto LABEL_72;
          }
        }
        if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFEFF);
          --v233[54].LowPart;
          v3 = v235;
        }
        if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
        {
          --v233[66].LowPart;
          if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFF7FFF);
          v3 = v235;
        }
        v22 = (_QWORD *)*((_QWORD *)FsContext + 9);
        v242 = v22;
        v23 = v22;
        v264 = v22;
        v257 = v22;
        if ( v22 )
        {
          if ( (*((_DWORD *)v22 + 1) & 2) != 0 )
          {
            v242 = 0LL;
            v257 = 0LL;
            if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
            v22 = v242;
            v23 = v264;
            v3 = v235;
          }
          else
          {
            v24 = v22[3];
            v241 = v24;
            if ( v24 )
              Fcb = *(_QWORD *)(v24 + 168);
          }
        }
        v25 = (__int64)FsContext;
        if ( (*((_DWORD *)FsContext + 1) & 0x100) != 0 && v250 == 2 )
          TxfUnmarkObjectAsClfsLog(v233);
        if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
        {
          v26 = 0;
          v276 = 0;
          v275 = 0;
          v27 = 0;
          v278 = 0;
          v272 = 0;
          v28 = 0LL;
          *(_DWORD *)(v234 + 4) &= ~0x40000000u;
          if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFDFF);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v237[1] + 272LL));
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(v234, v28, 1);
            v28 = (__int64)NextChildScb;
            if ( !NextChildScb )
              break;
            v30 = 0;
            v275 = 0;
            v31 = 0;
            v272 = 0;
            v32 = (_QWORD *)NextChildScb[58];
            v33 = 0LL;
            if ( v32 != NextChildScb + 58 )
              v33 = v32 - 5;
            while ( v33 )
            {
              if ( (v33[1] & 4) == 0 )
                v275 = --v30;
              if ( (*((_DWORD *)v33 + 1) & 0x80000) == 0 && !*(_WORD *)(v33[14] + 75LL) )
                v272 = ++v31;
              v34 = (_QWORD *)v33[5];
              v33 = 0LL;
              if ( NextChildScb + 58 != v34 )
                v33 = v34 - 5;
            }
            v26 += v30;
            v276 = v26;
            v27 += v31;
            v278 = v27;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v237[1] + 268LL), v26);
          _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v237[1] + 264LL), v27);
          v22 = v242;
          v23 = v264;
          v3 = v235;
        }
        if ( (v227 & 0x80000) == 0 )
          goto LABEL_308;
        v35 = *((_QWORD *)FsContext + 10);
        if ( !v35 || (*(_DWORD *)(v35 + 4) & 2) != 0 )
          goto LABEL_238;
        v236 = TxfSetupTransactionContextFromCcb(
                 v3,
                 (__int64)v4,
                 *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) == 0,
                 1,
                 0LL);
        if ( (v236 & 0x80000000) != 0 )
        {
          v257 = 0LL;
          HIBYTE(v227) = 32;
          if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
          if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
          {
            v22 = v242;
          }
          else
          {
            v60 = *(_QWORD *)(v234 + 320);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v60 + 136), 1u);
            v249 = v60;
            v61 = *(_QWORD *)(v60 + 24);
            if ( v61
              && *(_QWORD *)(v61 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
              && (*(_DWORD *)(v60 + 4) & 0x2000000) == 0 )
            {
              HIBYTE(v227) = 40;
              v62 = (volatile signed __int32 *)v242;
              if ( v242 )
              {
                v63 = *((_DWORD *)v242 + 1);
                if ( (v63 & 2) == 0 )
                {
                  if ( (v63 & 1) != 0
                    || (*(_BYTE *)(v242[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v242[6] + 4LL) & 0x20) != 0 )
                  {
                    MatchingLcbPair = (volatile signed __int32 *)NtfsFindMatchingLcbPair(v242);
                    ++*(_WORD *)(v234 + 188);
                    ++*(_DWORD *)(v60 + 20);
                    if ( MatchingLcbPair && (MatchingLcbPair[1] & 1) != 0 )
                      _InterlockedAnd(MatchingLcbPair + 1, 0xFFFFFFFE);
                    if ( (v62[1] & 1) != 0 )
                      _InterlockedAnd(v62 + 1, 0xFFFFFFFE);
                    if ( (*(_BYTE *)(v242[24] + 65LL) & 3) != 0 )
                      *(_DWORD *)(v234 + 4) &= ~0x20u;
                  }
                  if ( (*(_DWORD *)(*(_QWORD *)(v234 + 320) + 4LL) & 0x800) == 0 )
                    HIBYTE(v227) = 44;
                }
              }
              v22 = 0LL;
              v242 = 0LL;
            }
            else
            {
              v22 = v242;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v60 + 136));
            v249 = 0LL;
          }
          v236 = 0;
          v249 = 0LL;
          v3 = v235;
          goto LABEL_238;
        }
        if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
        {
LABEL_238:
          v56 = v233;
LABEL_239:
          if ( (v227 & 0x100000) != 0 )
            goto LABEL_309;
          if ( NtfsIsFileStillValid(v234) )
          {
            v65 = *((_DWORD *)FsContext + 1);
            if ( (v65 & 0x40000) == 0 )
            {
LABEL_285:
              v56 = v233;
              if ( (v227 & 0x200000) != 0 )
              {
                if ( (LowPart = v233[30].LowPart, LowPart == 128) && LOWORD(v233->LowPart) == 1797
                  || LowPart == 160
                  && LOWORD(v233[31].LowPart) == 8
                  && *(_QWORD *)v233[32].QuadPart == 0x30003300490024LL
                  && (unsigned __int16)(LOWORD(v233->LowPart) - 1795) <= 1u )
                {
                  v236 = FsRtlCheckOplockEx(
                           (POPLOCK)&v233[11],
                           Irp,
                           0x20u,
                           (PVOID)v3,
                           NtfsOplockComplete,
                           (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
                  if ( v236 == 259 )
                  {
                    Irp = 0LL;
                    v76 = 0LL;
                    v235 = 0LL;
                    v77 = 871LL;
                    v236 = 871;
                    v78 = FileObject;
                    goto LABEL_973;
                  }
                  v56 = v233;
                }
              }
              if ( *(_WORD *)(v234 + 188) || *(_DWORD *)(v234 + 20) != 1 )
              {
                if ( (v56[23].LowPart & 2) != 0 )
                {
                  v79 = *(_QWORD *)(v234 + 320);
                  if ( v79 && (*(_DWORD *)(v79 + 4) & 1) != 0 )
                  {
                    if ( (v227 & 0x10000000) == 0 && (v227 & 0x2000000) != 0 && *(_DWORD *)(v56[64].QuadPart + 36) == 1 )
                      BYTE1(v227) |= 4u;
                  }
                  else if ( v56[24].LowPart == 1 && (v56[62].LowPart & 0x200000) == 0 )
                  {
                    BYTE1(v227) |= 4u;
                  }
                }
              }
              else
              {
                BYTE1(v227) |= 1u;
              }
LABEL_309:
              v281 = v249;
              if ( v250 != 2 )
              {
                if ( v250 == 3 )
                  goto LABEL_362;
                if ( v250 != 4 )
                {
                  if ( v250 != 6 )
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
                        v250);
                    }
                    KeBugCheckEx(0x24u, 0xAD000711B6uLL, v250, 0LL, 0LL);
                  }
LABEL_362:
                  NtfsSnapshotScb(v3, (__int64)v56);
                  v86 = v233;
                  v87 = v233[30].LowPart;
                  if ( v87 == 128 && LOWORD(v233->LowPart) == 1797
                    || v87 == 160
                    && LOWORD(v233[31].LowPart) == 8
                    && *(_QWORD *)v233[32].QuadPart == 0x30003300490024LL
                    && (unsigned __int16)(LOWORD(v233->LowPart) - 1795) <= 1u )
                  {
                    v290[0] = v3;
                    v290[1] = Irp;
                    v290[2] = v233 + 11;
                    v290[3] = v233;
                    v290[4] = 8LL;
                    FsRtlCheckOplockEx2(
                      &v233[11],
                      Irp,
                      0LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL,
                      -2400000000LL,
                      v290,
                      NtfsFsRtlOplockNotifyCallback);
                    v86 = v233;
                  }
                  v88 = FileObject;
                  NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v86, 1);
                  *((_DWORD *)v88 + 20) |= 0x4000u;
                  if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                  {
                    if ( v250 == 6 )
                    {
                      FsRtlNotifyCleanup(
                        *(PNOTIFY_SYNC *)(*(_QWORD *)&v237[1] + 1464LL),
                        (PLIST_ENTRY)(*(_QWORD *)&v237[1] + 1448LL),
                        FsContext);
                      if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v237[1] + 2448LL));
                    }
                    else
                    {
                      FsRtlNotifyCleanup((PNOTIFY_SYNC)v233[92].QuadPart, (PLIST_ENTRY)&v233[90], FsContext);
                      if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v237[1] + 2444LL));
                    }
                    v3 = v235;
                    v22 = v242;
                  }
                  if ( (v227 & 0x80000) == 0 || (v227 & 0x100000) != 0 )
                    goto LABEL_416;
                  v89 = v233;
                  if ( LOWORD(v233->LowPart) != 1795 )
                    goto LABEL_424;
                  if ( !NtfsIsFileStillValid(v234) )
                  {
LABEL_416:
                    v80 = v88;
                    goto LABEL_735;
                  }
                  if ( (v227 & 0x100) != 0 )
                  {
                    if ( v22 )
                    {
                      v251 = v22;
                      if ( (*((_DWORD *)v22 + 1) & 2) != 0 )
                      {
                        v251 = 0LL;
                        v242 = 0LL;
                        v91 = 0LL;
                        v241 = 0LL;
LABEL_390:
                        if ( !v91 )
                        {
                          v285 = 0LL;
                          v265 = 0LL;
                          v266 = 0LL;
                          v267 = 0LL;
                          v268 = 0LL;
                          v269 = 0LL;
                          v270 = 0LL;
                          v230 = v227 | 0x10;
                          if ( !NtfsLookupInFileRecord(
                                  v3,
                                  v234,
                                  (_DWORD *)(v234 + 8),
                                  0x30u,
                                  0LL,
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (__int64)&v265) )
                          {
                            NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 461637, 0, v234 + 8, v234, 0);
                            NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B45LL);
                            v211 = v235;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(v235, 3221225730LL, 461637LL);
                            NtfsRaiseStatusInternal(v211, -1073741566, v234 + 8, v234, 461637LL);
                          }
                          v92 = v265 + *(unsigned __int16 *)(v265 + 20);
                          v93 = *(_DWORD *)(v234 + 8);
                          if ( v93 == 5 || (v94 = *(_QWORD *)(v234 + 312), *(_DWORD *)(v94 + 88) == v93) )
                            v94 = *(_QWORD *)(*(_QWORD *)(v234 + 96) + 6296LL);
                          Fcb = NtfsCreateFcb(v3, v237[1], v94, *(_QWORD *)v92, 66, 0LL);
                          Scb = NtfsCreateScb(v3, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                          v241 = Scb;
                          if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 )
                          {
                            NtfsSnapshotScb(v3, Scb);
                            Scb = v241;
                          }
                          *((_QWORD *)&v285 + 1) = v92 + 66;
                          LOWORD(v285) = 2 * *(unsigned __int8 *)(v92 + 64);
                          WORD1(v285) = v285;
                          NtfsCreateLcb(v3, Scb, v234, (const void **)&v285, *(_BYTE *)(v92 + 65), 0LL);
                          LOBYTE(v237[0]) = 1;
                          NtfsCleanupAttributeContext(v3, &v265);
                          LOBYTE(v227) = v230 & 0xEF;
                        }
                        NtfsDeleteFile(v3, 0LL, 0LL);
                        --*(_WORD *)(v234 + 190);
                        LOBYTE(v227) = v227 | 0x20;
                        v96 = v237[1];
                        if ( *(int *)(*(_QWORD *)&v237[1] + 4LL) >= 0 )
                        {
                          FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(*(_QWORD *)&v237[1] + 4728LL), *(_QWORD *)(v234 + 8));
                          v96 = v237[1];
                        }
                        v80 = FileObject;
                        v251 = 0LL;
                        if ( v236 )
                          goto LABEL_735;
                        v97 = BYTE1(v227);
                        if ( (v227 & 0x2000) == 0 )
                        {
                          NtfsReportDirNotify(
                            v3,
                            *((_QWORD *)FsContext + 9),
                            v96,
                            (_DWORD)FsContext + 16,
                            *((unsigned __int16 *)FsContext + 16),
                            0LL,
                            2,
                            2,
                            Fcb,
                            0LL);
                          v97 = BYTE1(v227);
                        }
                        BYTE1(v227) = v97 | 2;
                        if ( (*((_DWORD *)FsContext + 1) & 0x70) != 0 )
                          _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
LABEL_405:
                        v3 = v235;
LABEL_735:
                        v89 = v233;
                        goto LABEL_736;
                      }
                    }
                    else
                    {
                      NextParentLcb = NtfsGetNextParentLcb(v3, v234, 0LL);
                      v251 = (_QWORD *)NextParentLcb;
                      if ( NextParentLcb )
                      {
                        v91 = *(_QWORD *)(NextParentLcb + 24);
                        v241 = v91;
                        if ( v91 )
                          Fcb = *(_QWORD *)(v91 + 168);
                        goto LABEL_390;
                      }
                    }
                    v91 = v241;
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
                      v99 = *(_QWORD *)(*(_QWORD *)&v237[1] + 200LL);
                      if ( v22[3] != v99 )
                      {
                        if ( v99 )
                        {
                          NtfsRenameToPrivateDir(v3, (__int64)v22, v241, *((_DWORD *)FsContext + 1), (__int64)v237);
                          HIBYTE(v227) |= 0x80u;
                          goto LABEL_416;
                        }
                      }
                    }
                  }
                  v25 = v234;
                  if ( *(_DWORD *)(v234 + 24) != 1
                    || (v227 & 4) == 0
                    || *(_DWORD *)(*(_QWORD *)(v234 + 96) + 8412LL) > (unsigned int)NtfsMaxDelayCloseCount )
                  {
                    goto LABEL_416;
                  }
                  v89 = v233;
                  if ( (v233[23].LowPart & 0x1000000) != 0 )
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
                    v3 = v235;
                    goto LABEL_735;
                  }
                  goto LABEL_405;
                }
                v80 = FileObject;
                *((_DWORD *)FileObject + 20) |= 0x4000u;
                if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                {
                  v248 = 0;
                  v247 = 0;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)&v237[1] + 6848LL), 1u);
                  v248 = 1;
                  ExAcquireResourceExclusiveLite(&stru_1C0094A60, 1u);
                  v247 = 1;
                  if ( (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFBFF);
                  *(_DWORD *)(*(_QWORD *)&v237[1] + 6952LL) &= ~2u;
                  *(_QWORD *)(*(_QWORD *)&v237[1] + 6976LL) = 0LL;
                  v109 = dword_1C0094AF0-- == 1;
                  v3 = v235;
                  if ( v109 )
                    NtfsSendGlobalCorruptionActionEvent(v235);
                  ExReleaseResourceLite(&stru_1C0094A60);
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)&v237[1] + 6848LL));
                }
                v81 = *(_QWORD *)&v237[1];
                if ( *(PFILE_OBJECT *)(*(_QWORD *)&v237[1] + 1480LL) == v80 )
                {
                  v25 = *(_QWORD *)(*(_QWORD *)&v237[1] + 72LL);
                  if ( v25 )
                  {
                    NtfsAcquireExclusiveFcb(v3, *(_QWORD *)(v25 + 168), *(_QWORD *)(*(_QWORD *)&v237[1] + 72LL), 0);
                    *(_OWORD *)(*(_QWORD *)&v237[1] + 5416LL) = 0x7FFFFFFFFFFFFFFFuLL;
                    *(_QWORD *)(*(_QWORD *)&v237[1] + 1480LL) = 0LL;
                    NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v237[1] + 72LL) + 168LL), 0);
                    v81 = *(_QWORD *)&v237[1];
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
                  NtfsRaiseStatusInternal(v235, -1073741608, 0, 0, 461338LL);
                }
                if ( *(PFILE_OBJECT *)(v81 + 1472) == (PFILE_OBJECT)((char *)v80 + 1) )
                {
                  if ( (*(_DWORD *)(v81 + 24) & 0x40000) != 0 )
                  {
                    v83 = *(_QWORD *)(v81 + 64);
                    if ( !v83 || (*(_DWORD *)(v83 + 184) & 0x20000) != 0 )
                      NtfsPurgeLogFile(v81, v3);
                  }
                }
                else
                {
                  if ( (*((_DWORD *)v80 + 20) & 0x1000) == 0 )
                    goto LABEL_348;
                  if ( (v227 & 0x80000) != 0 && (v227 & 0x100000) == 0 )
                  {
                    if ( NtfsIsFileStillValid(v234) )
                    {
                      NtfsReleaseFcbEx(v3, v233[21].QuadPart, 0);
                      NtfsFlushVolume(v3, *(_QWORD *)&v237[1], 6LL);
                      NtfsAcquireExclusiveFcb(v3, v233[21].QuadPart, (__int64)v233, 8);
                    }
                    v81 = *(_QWORD *)&v237[1];
                  }
                  if ( *(_DWORD *)(v81 + 256) != 1 || *(_DWORD *)(v81 + 260) - *(_DWORD *)(v81 + 268) != 1 )
                    goto LABEL_348;
                }
                NtfsPerformDismountOnVcb(v3, 0LL);
                v81 = *(_QWORD *)&v237[1];
LABEL_348:
                if ( (*(_DWORD *)(v81 + 4) & 0x8002) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(v81 + 4), 0xFFFF7FFD);
                *(_QWORD *)(*(_QWORD *)&v237[1] + 1472LL) = 0LL;
                v84 = BYTE2(v227) | 2;
                BYTE2(v227) = v84;
                if ( (v84 & 8) != 0 && (v84 & 0x10) == 0 && NtfsIsFileStillValid(v234) )
                {
                  if ( v236 || *(_DWORD *)(*(_QWORD *)&v237[1] + 2164LL) != -1073741202 )
                  {
                    v3 = v235;
                  }
                  else
                  {
                    *(_DWORD *)(*(_QWORD *)&v237[1] + 2164LL) = 0;
                    v3 = v235;
                    NtfsPostSpecial(v235, v237[1], (unsigned int)NtfsDeleteUsnSpecial, v237[1] + 2144, 13);
                  }
                  if ( !v236 )
                  {
                    v25 = *(_QWORD *)&v237[1];
                    v85 = *(_DWORD *)(*(_QWORD *)&v237[1] + 4512LL);
                    if ( (v85 & 0x40) != 0 && (v85 & 0xE00) != 0 )
                      NtfsPostRepairQuotaIndex(v3);
                  }
                }
                else
                {
                  v3 = v235;
                }
                goto LABEL_735;
              }
              if ( (v56[23].LowPart & 0x20) == 0 && (v227 & 0x80000) != 0 && (v227 & 0x100000) == 0 )
              {
                if ( NtfsIsFileStillValid(v56[21].QuadPart) )
                  NtfsUpdateScbFromAttribute(v3, v233, 0LL);
                v56 = v233;
              }
              NtfsClearSfioReservation(
                v3,
                (__int64)Irp,
                (__int64)FileObject,
                *(__int64 *)&v237[1],
                v56,
                (__int64)FsContext);
              NtfsSnapshotScb(v3, (__int64)v233);
              v25 = (__int64)v233;
              v100 = v233[30].LowPart;
              if ( v100 == 128 && LOWORD(v233->LowPart) == 1797
                || v100 == 160
                && LOWORD(v233[31].LowPart) == 8
                && *(_QWORD *)v233[32].QuadPart == 0x30003300490024LL
                && (unsigned __int16)(LOWORD(v233->LowPart) - 1795) <= 1u )
              {
                v291[0] = v3;
                v291[1] = Irp;
                v291[2] = v233 + 11;
                v291[3] = v233;
                v291[4] = 9LL;
                FsRtlCheckOplockEx2(
                  &v233[11],
                  Irp,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  -2400000000LL,
                  v291,
                  NtfsFsRtlOplockNotifyCallback);
                v25 = (__int64)v233;
              }
              if ( *(_WORD *)v25 == 1797 && *(_QWORD *)(v25 + 552) )
              {
                RequestorProcess = IoGetRequestorProcess(Irp);
                FsRtlFastUnlockAll((PFILE_LOCK)v233[69].QuadPart, FileObject, RequestorProcess, 0LL);
                v25 = (__int64)v233;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v25 + 176) + 4LL) & 0x4000005) == 1
                && *(_WORD *)v25 == 1797
                && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(v25 + 88)),
                    v25 = (__int64)v233,
                    IsFastIoPossible) )
              {
                if ( v233[54].HighPart
                  || (v103 = v233[69], v103.QuadPart) && *(_BYTE *)(v103.QuadPart + 16)
                  || (v104 = v233[22], (*(_DWORD *)(v104.QuadPart + 4) & 0x2000000) != 0)
                  || (v233[62].LowPart & 0x4000000) != 0
                  || v233[64].QuadPart
                  || *(_QWORD *)(v104.QuadPart + 40) )
                {
                  v105 = 2;
                }
                else
                {
                  v105 = 1;
                }
              }
              else
              {
                v105 = 0;
              }
              *(_BYTE *)(v25 + 5) = v105;
              if ( (v227 & 0x80000) == 0 || (v227 & 0x100000) != 0 || !NtfsIsFileStillValid(v234) )
              {
                v80 = FileObject;
                *((_DWORD *)FileObject + 20) |= 0x4000u;
                if ( (v227 & 0x80000) == 0 || !NtfsIsFileStillValid(v234) )
                  TruncateSize = &NtfsLarge0;
                goto LABEL_735;
              }
              v106 = FileObject;
              NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v233, 1);
              *((_DWORD *)v106 + 20) |= 0x4000u;
              if ( v236 )
              {
                v80 = FileObject;
                goto LABEL_735;
              }
              if ( v22 )
              {
                if ( (v107 = *((_DWORD *)v22 + 1), (v107 & 1) == 0)
                  && ((*(_BYTE *)(v22[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v22[6] + 4LL) & 0x20) == 0)
                  || *((_DWORD *)v22 + 47) != 1 )
                {
                  if ( (*((_DWORD *)v22 + 1) & 1) == 0
                    && ((*(_BYTE *)(v22[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v22[6] + 4LL) & 0x20) == 0) )
                  {
                    goto LABEL_563;
                  }
                  v108 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                    goto LABEL_563;
                  v109 = (v107 & 0x40) == 0;
                  goto LABEL_558;
                }
              }
              if ( (v227 & 0x100) != 0 && (*(_DWORD *)(v234 + 4) & 0x8000) != 0 )
              {
                NtfsPostSpecial(v3, v237[1], (unsigned int)NtfsDeleteUsnSpecial, v237[1] + 2144, 13);
                BYTE1(v227) &= ~1u;
                ++*(_WORD *)(v234 + 188);
                *(_DWORD *)(v234 + 4) &= ~0x20u;
                if ( v22 )
                {
                  if ( (*((_DWORD *)v22 + 1) & 1) != 0 )
                  {
                    _InterlockedAnd((volatile signed __int32 *)v22 + 1, 0xFFFFFFFE);
                    v3 = v235;
                    goto LABEL_563;
                  }
                  goto LABEL_513;
                }
                while ( 1 )
                {
                  v110 = NtfsGetNextParentLcb(v3, v234, (__int64)v22);
                  v242 = (_QWORD *)v110;
                  if ( !v110 )
                    break;
                  if ( (*(_DWORD *)(v110 + 4) & 1) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)(v110 + 4), 0xFFFFFFFE);
                  v22 = v242;
                  v3 = v235;
                }
              }
              else if ( (v227 & 0x100) != 0 )
              {
                if ( v22 )
                {
                  v251 = v22;
                }
                else
                {
                  for ( k = *(_QWORD **)(v234 + 48); ; k = (_QWORD *)*k )
                  {
                    v289 = k;
                    if ( k == (_QWORD *)(v234 + 48) )
                      break;
                    v251 = k - 7;
                    if ( (*((_DWORD *)k - 13) & 2) == 0 )
                    {
                      v112 = *(k - 4);
                      v241 = v112;
                      if ( v112 )
                        Fcb = *(_QWORD *)(v112 + 168);
                      goto LABEL_488;
                    }
                  }
                }
                v112 = v241;
LABEL_488:
                if ( v112 )
                {
                  v117 = v227;
                }
                else
                {
                  v286 = 0LL;
                  v265 = 0LL;
                  v266 = 0LL;
                  v267 = 0LL;
                  v268 = 0LL;
                  v269 = 0LL;
                  v270 = 0LL;
                  v231 = v227 | 0x10;
                  v251 = 0LL;
                  if ( !NtfsLookupInFileRecord(
                          v3,
                          v234,
                          (_DWORD *)(v234 + 8),
                          0x30u,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)&v265) )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462109, 0, v234 + 8, v234, 0);
                    NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D1DLL);
                    v212 = v235;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(v235, 3221225730LL, 462109LL);
                    NtfsRaiseStatusInternal(v212, -1073741566, v234 + 8, v234, 462109LL);
                  }
                  v113 = v265 + *(unsigned __int16 *)(v265 + 20);
                  v114 = *(_DWORD *)(v234 + 8);
                  if ( v114 == 5 || (v115 = *(_QWORD *)(v234 + 312), *(_DWORD *)(v115 + 88) == v114) )
                    v115 = *(_QWORD *)(*(_QWORD *)(v234 + 96) + 6296LL);
                  Fcb = NtfsCreateFcb(v3, v237[1], v115, *(_QWORD *)v113, 66, 0LL);
                  v116 = NtfsCreateScb(v3, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  v241 = v116;
                  if ( (*(_DWORD *)(v116 + 184) & 0x200) != 0 )
                  {
                    NtfsSnapshotScb(v3, v116);
                    v116 = v241;
                  }
                  *((_QWORD *)&v286 + 1) = v113 + 66;
                  LOWORD(v286) = 2 * *(unsigned __int8 *)(v113 + 64);
                  WORD1(v286) = v286;
                  NtfsCreateLcb(v3, v116, v234, (const void **)&v286, *(_BYTE *)(v113 + 65), 0LL);
                  LOBYTE(v237[0]) = 1;
                  NtfsCleanupAttributeContext(v3, &v265);
                  v117 = v231 & 0xEF;
                  v112 = v241;
                }
                LOBYTE(v227) = v117 & 0xFB;
                LOBYTE(v293[23]) = 0;
                if ( (v227 & 0x2000) != 0
                  || !v112
                  || !*((_QWORD *)FsContext + 9)
                  || *(int *)(*(_QWORD *)&v237[1] + 4LL) < 0
                  || (*((_DWORD *)v106 + 20) & 0x20000) != 0 )
                {
                  NtfsDeleteFile(v3, (__int64)v293, 0LL);
                }
                else
                {
                  NtfsDeleteFile(v3, (__int64)v293, (__int64)&v293[14]);
                  NtfsGetTunneledData(
                    v3,
                    v234,
                    *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)FsContext + 9) + 192LL) + 65LL),
                    &v293[14]);
                  if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
                    || (v118 = 1, (*(_DWORD *)(*(_QWORD *)(v241 + 168) + 16LL) & 0x400) == 0) )
                  {
                    v118 = 0;
                  }
                  FsRtlAddToTunnelCacheEx(
                    *(_QWORD *)&v237[1] + 4728LL,
                    *(_QWORD *)(*(_QWORD *)(v241 + 168) + 8LL),
                    v293,
                    &v293[2],
                    (BYTE1(v293[23]) != 0 ? 2 : 0) | v118,
                    80,
                    &v293[14]);
                }
                --*(_WORD *)(v234 + 190);
                LOBYTE(v227) = v227 | 0x20;
                v251 = 0LL;
                if ( !v236 )
                {
                  v119 = BYTE1(v227);
                  if ( (v227 & 0x2000) == 0 )
                  {
                    NtfsReportDirNotify(
                      v3,
                      *((_QWORD *)FsContext + 9),
                      v237[1],
                      (_DWORD)FsContext + 16,
                      *((unsigned __int16 *)FsContext + 16),
                      0LL,
                      1,
                      2,
                      Fcb,
                      0LL);
                    v119 = BYTE1(v227);
                  }
                  BYTE1(v227) = v119 | 2;
                  if ( (*((_DWORD *)FsContext + 1) & 0x70) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
                  TruncateSize = &NtfsLarge0;
LABEL_513:
                  v3 = v235;
                }
              }
              else
              {
                if ( !v22 )
                  goto LABEL_563;
                BYTE1(v227) |= 0x40u;
                if ( (v227 & 0x10000000) == 0 )
                {
                  v120 = NtfsFindMatchingLcbPair(v22);
                  v251 = v120;
                  if ( v120 )
                  {
                    if ( *((_DWORD *)v120 + 47) )
                      BYTE1(v227) &= ~0x40u;
                  }
                }
                if ( (v227 & 0x4000) == 0 || *(_WORD *)(v234 + 190) <= 1u )
                {
                  if ( (v227 & 0x4000) == 0 )
                    goto LABEL_563;
                  BYTE1(v227) &= ~0x40u;
                  v108 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                    goto LABEL_563;
                  v109 = (*((_DWORD *)v22 + 1) & 0x40) == 0;
LABEL_558:
                  if ( v109 && !*(_QWORD *)(v3 + 392) )
                  {
                    v128 = *(_QWORD *)(*(_QWORD *)&v237[1] + 200LL);
                    if ( v22[3] != v128 )
                    {
                      if ( v128 )
                      {
                        NtfsRenameToPrivateDir(v3, (__int64)v22, v241, v108[1], (__int64)v237);
                        HIBYTE(v227) |= 0x80u;
                      }
                    }
                  }
                  goto LABEL_563;
                }
                NtfsAcquireExclusiveScbEx(v3, v241, 0);
                LOBYTE(v237[0]) = 1;
                v121 = v234;
                if ( *(_QWORD *)(v234 + 120) )
                {
                  NtfsAcquireSharedFcb(
                    v3,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v237[1] + 160LL) + 168LL),
                    *(_QWORD *)(*(_QWORD *)&v237[1] + 160LL),
                    0);
                  LOBYTE(v227) = v227 | 2;
                  NtfsAcquireQuotaControl(v3);
                  v121 = v234;
                }
                LOBYTE(v227) = v227 & 0xFB;
                if ( (v227 & 0x10000000) != 0 )
                {
                  NtfsCheckpointCurrentTransaction(v3);
                  LOBYTE(v227) = v227 | 0x20;
                }
                else
                {
                  v122 = 0LL;
                  if ( (*(_BYTE *)(v22[24] + 65LL) & 3) != 2 )
                    v122 = v22[24];
                  NtfsPostUsnChangeWithOverrideOption(v3, v121, -2147418112, 0, 0LL, 0LL, v122);
                  LOBYTE(v293[23]) = 0;
                  if ( (v227 & 0x2000) != 0
                    || *(int *)(*(_QWORD *)&v237[1] + 4LL) < 0
                    || (*((_DWORD *)v106 + 20) & 0x20000) != 0 )
                  {
                    NtfsRemoveLink(v3, (__int64)v293, 0LL);
                  }
                  else
                  {
                    NtfsRemoveLink(v3, (__int64)v293, (__int64)&v293[14]);
                    NtfsGetTunneledData(v3, v234, *(unsigned __int8 *)(v22[24] + 65LL), &v293[14]);
                    if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
                      || (v123 = 1, (*(_DWORD *)(*(_QWORD *)(v241 + 168) + 16LL) & 0x400) == 0) )
                    {
                      v123 = 0;
                    }
                    FsRtlAddToTunnelCacheEx(
                      *(_QWORD *)&v237[1] + 4728LL,
                      *(_QWORD *)(*(_QWORD *)(v241 + 168) + 8LL),
                      v293,
                      &v293[2],
                      v123 | *(_BYTE *)(v22[24] + 65LL) & 2,
                      80,
                      &v293[14]);
                  }
                  NtfsCheckpointCurrentTransaction(v3);
                  LOBYTE(v227) = v227 | 0x20;
                  --*(_WORD *)(v234 + 190);
                  NtfsRemovePrefix(v3, v22);
                  if ( (*((_DWORD *)v22 + 1) & 0x20) != 0 )
                  {
                    NtfsRemoveHashEntry(v3, *(_QWORD *)(v22[6] + 96LL) + 4976LL, *((unsigned int *)v22 + 46), v22);
                    *((_DWORD *)v22 + 46) = 0;
                    if ( (*((_DWORD *)v22 + 1) & 0x20) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v22 + 1, 0xFFFFFFDF);
                  }
                  if ( (*((_DWORD *)v22 + 1) & 2) == 0 )
                    _InterlockedOr((volatile signed __int32 *)v22 + 1, 2u);
                  v125 = v242;
                  *((_DWORD *)v242 + 45) = 0;
                  *((_DWORD *)v125 + 39) = 0;
                  v126 = v251;
                  v3 = v235;
                  if ( v251 )
                  {
                    NtfsRemovePrefix(v235, v251);
                    if ( (*((_DWORD *)v126 + 1) & 0x20) != 0 )
                    {
                      NtfsRemoveHashEntry(v3, *(_QWORD *)(v126[6] + 96LL) + 4976LL, *((unsigned int *)v126 + 46), v126);
                      *((_DWORD *)v126 + 46) = 0;
                      if ( (*((_DWORD *)v126 + 1) & 0x20) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)v126 + 1, 0xFFFFFFDF);
                    }
                    if ( (*((_DWORD *)v126 + 1) & 2) == 0 )
                      _InterlockedOr((volatile signed __int32 *)v126 + 1, 2u);
                    v127 = v251;
                    *((_DWORD *)v251 + 45) = 0;
                    *((_DWORD *)v127 + 39) = 0;
                    v3 = v235;
                  }
                  v106 = FileObject;
                }
                NtfsUpdateFcbTimestamps(Fcb, 2684354576LL, v124);
                if ( (v227 & 0x2000) == 0 && (v236 & 0x80000000) == 0 && (v227 & 0x10000000) == 0 )
                  NtfsReportDirNotify(
                    v3,
                    *((_QWORD *)FsContext + 9),
                    v237[1],
                    (_DWORD)FsContext + 16,
                    *((unsigned __int16 *)FsContext + 16),
                    0LL,
                    1,
                    2,
                    Fcb,
                    0LL);
                v257 = 0LL;
                if ( (v236 & 0x80000000) == 0 )
                  NtfsUpdateFileTimestampsForChange(v234, FsContext, 0LL);
                *((_DWORD *)v106 + 20) &= ~0x4000u;
                NtfsUpdateScbFromFileObject((__int64)v106, (__int64)v233, 1);
                *((_DWORD *)v106 + 20) |= 0x4000u;
              }
LABEL_563:
              v89 = v233;
              if ( v233[24].LowPart != 1 && (v227 & 0x800000) == 0 || !*(_WORD *)(v234 + 188) || v236 )
                goto LABEL_673;
              if ( (v227 & 0x400) == 0 && (v227 & 0x800000) == 0 )
              {
                if ( v233[30].LowPart && (v233[23].LowPart & 4) != 0 )
                {
                  if ( (v227 & 0x40000000) == 0 && (v227 & 0x4000) == 0 && (*(_DWORD *)(v234 + 4) & 0x100) == 0 )
                  {
                    NtfsPrepareForUpdateDuplicate(v3, v234, &v257, &v241, 1, 0);
                    v89 = v233;
                  }
                  if ( (v89[23].LowPart & 8) != 0 )
                  {
                    v265 = 0LL;
                    v266 = 0LL;
                    v267 = 0LL;
                    v268 = 0LL;
                    v269 = 0LL;
                    v270 = 0LL;
                    LOBYTE(v227) = v227 | 0x10;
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
                            (__int64)&v265)
                      && (v233[62].LowPart & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462922, 0, v233[21].QuadPart + 8, v233[21].QuadPart, 0);
                      NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA90007104ALL);
                      v213 = v235;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(v235, 3221225730LL, 462922LL);
                      NtfsRaiseStatusInternal(v213, -1073741566, v233[21].QuadPart + 8, v233[21].QuadPart, 462922LL);
                    }
                    LOBYTE(v225) = 0;
                    LOBYTE(v222) = 0;
                    LOBYTE(v220) = 1;
                    LOBYTE(PostIrpRoutine) = 1;
                    NtfsChangeAttributeValue(v3, v234, v233[4].LowPart, 0LL, 0, PostIrpRoutine, v220, v222, v225, &v265);
                    v129 = v233;
                    if ( ((v233[4].LowPart + 7) & 0xFFFFFFF8) != v233[3].LowPart )
                    {
                      v130.QuadPart = (v233[4].LowPart + 7) & 0xFFFFFFF8;
                      v131 = v233[23].LowPart;
                      if ( (v131 & 0x20000) != 0
                        && v233[3].QuadPart > v130.QuadPart
                        && v233[56].QuadPart > v130.QuadPart )
                      {
                        if ( (v131 & 0x200) != 0 )
                          v3 = v235;
                        v233[56] = v130;
                        v129 = v233;
                      }
                      v129[3] = v130;
                      v129 = v233;
                    }
                  }
                  else
                  {
                    NtfsWriteFileSizes(v3, (__int64)v89, 0LL, 0, 1, 1);
                    v129 = v233;
                  }
                  NtfsUpdateScbFromFileObject((__int64)v106, (__int64)v129, 1);
                  v89 = v233;
                }
LABEL_673:
                if ( !v236 && v89[24].LowPart == 1 )
                {
                  if ( *(_WORD *)(v234 + 188) )
                  {
                    if ( (v227 & 0x400) == 0 && *((_QWORD *)v106 + 5) == v89[34].QuadPart + 16 )
                    {
                      v149 = v89[30].LowPart;
                      if ( v149 )
                      {
                        if ( (v149 != 32
                           || v89[21].QuadPart != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v237[1] + 48LL) + 168LL))
                          && (v89[23].LowPart & 1) != 0 )
                        {
                          BYTE2(v227) |= 1u;
                          if ( (v227 & 0x40000000) == 0 && (v227 & 0x4000) == 0 && (*(_DWORD *)(v234 + 4) & 0x100) == 0 )
                          {
                            NtfsPrepareForUpdateDuplicate(v3, v234, &v257, &v241, 1, 0);
                            v89 = v233;
                          }
                          v150 = v89[23].LowPart;
                          if ( (v150 & 8) != 0 )
                          {
                            if ( ((v89[4].LowPart + 7) & 0xFFFFFFF8) < v89[3].LowPart )
                            {
                              if ( (v227 & 0x10) != 0 )
                              {
                                NtfsCleanupAttributeContext(v3, &v265);
                                v89 = v233;
                              }
                              v265 = 0LL;
                              v266 = 0LL;
                              v267 = 0LL;
                              v268 = 0LL;
                              v269 = 0LL;
                              v270 = 0LL;
                              LOBYTE(v227) = v227 | 0x10;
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
                                      (__int64)&v265)
                                && (v233[62].LowPart & 4) == 0 )
                              {
                                NtfsAttachCorruption_BadOrOrphanFRS(
                                  v3,
                                  2,
                                  463125,
                                  0,
                                  v233[21].QuadPart + 8,
                                  v233[21].QuadPart,
                                  0);
                                NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900071115LL);
                                v215 = v235;
                                if ( NtfsStatusDebugFlags )
                                  NtfsStatusTraceAndDebugInternal(v235, 3221225730LL, 463125LL);
                                NtfsRaiseStatusInternal(
                                  v215,
                                  -1073741566,
                                  v233[21].QuadPart + 8,
                                  v233[21].QuadPart,
                                  463125LL);
                              }
                              LOBYTE(v226) = 0;
                              LOBYTE(v224) = 0;
                              LOBYTE(v221) = 1;
                              LOBYTE(PostIrpRoutinea) = 1;
                              NtfsChangeAttributeValue(
                                v3,
                                v234,
                                v233[4].LowPart,
                                0LL,
                                0,
                                PostIrpRoutinea,
                                v221,
                                v224,
                                v226,
                                &v265);
                              v152 = v233;
                              v153.QuadPart = (v233[4].LowPart + 7) & 0xFFFFFFF8;
                              v154 = v233[23].LowPart;
                              if ( (v154 & 0x20000) != 0
                                && v233[3].QuadPart > v153.QuadPart
                                && v233[56].QuadPart > v153.QuadPart )
                              {
                                if ( (v154 & 0x200) != 0 )
                                  v3 = v235;
                                v233[56] = v153;
                                v152 = v233;
                              }
                              v152[3] = v153;
                              v233[57] = v153;
                              v89 = v233;
                            }
                          }
                          else
                          {
                            v151 = v89[3];
                            if ( v151.QuadPart )
                            {
                              if ( (*(unsigned int *)(*(_QWORD *)&v237[1] + 480LL) + v151.QuadPart) >> *(_BYTE *)(*(_QWORD *)&v237[1] + 488LL) != (*(unsigned int *)(*(_QWORD *)&v237[1] + 480LL) + v89[4].QuadPart) >> *(_BYTE *)(*(_QWORD *)&v237[1] + 488LL) )
                              {
                                if ( (v150 & 0x20000) == 0
                                  || MmCanFileBeTruncated(*((PSECTION_OBJECT_POINTERS *)v106 + 5), v89 + 4) )
                                {
                                  NtfsDeleteAllocation(v3, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
                                }
                                else if ( (v227 & 8) != 0 )
                                {
                                  v233[23].LowPart &= ~1u;
                                  BYTE2(v227) &= ~1u;
                                }
                                v89 = v233;
                              }
                              v280 = v89[4];
                              TruncateSize = &v280;
                            }
                          }
                          NtfsUpdateScbFromFileObject((__int64)v106, (__int64)v89, 1);
                          v89 = v233;
                        }
                      }
                    }
                  }
                }
                HighPart = v89[23].HighPart;
                if ( !HighPart
                  || v89[24].LowPart != HighPart + 1
                  || v89[54].HighPart
                  || (*((_BYTE *)FsContext + 104) & 7) == 0
                  || (v156 = v89[34], !*(_QWORD *)(v156.QuadPart + 16))
                  || *(_QWORD *)(v156.QuadPart + 32)
                  || (*((_DWORD *)v106 + 20) & 8) != 0
                  || v236
                  || (CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v156.QuadPart + 16), 0LL),
                      v89 = v233,
                      !CanFileBeTruncated)
                  || (*(_DWORD *)(v233[21].QuadPart + 4) & 0x100) != 0
                  || (v227 & 0x4000) != 0 )
                {
                  v80 = FileObject;
                }
                else
                {
                  NtfsCheckpointCurrentTransaction(v3);
                  v80 = FileObject;
                  if ( LOBYTE(v237[0]) )
                  {
                    NtfsReleaseFcbEx(v3, *(_QWORD *)(v241 + 168), 0);
                    LOBYTE(v237[0]) = 0;
                  }
                  NtfsReleaseSharedResources(v3);
                  NtfsFlushAndPurgeScb(v3, v233, 0LL);
                  *(_DWORD *)(v3 + 20) = 0;
                  v89 = v233;
                }
                v25 = v234;
                if ( *(_DWORD *)(v234 + 24) != 1
                  || (v227 & 4) == 0
                  || *(_DWORD *)(*(_QWORD *)(v234 + 96) + 8412LL) > (unsigned int)NtfsMaxDelayCloseCount
                  || v236
                  || (*(_DWORD *)(v234 + 4) & 4) != 0
                  || (v89[23].LowPart & 0x1000000) != 0 )
                {
LABEL_736:
                  if ( v250 == 4 )
                    goto LABEL_863;
                  v158 = *(_QWORD *)(v234 + 192);
                  v291[19] = v158;
                  if ( *(_QWORD *)(v234 + 152) != v158 )
                  {
                    v159 = *(_DWORD *)(v234 + 4);
                    if ( (v159 & 0x10) != 0 )
                    {
                      *(_QWORD *)(v234 + 152) = v158;
                      *(_DWORD *)(v234 + 184) |= 0x20u;
                    }
                    else if ( (v159 & 1) == 0 && NtfsCheckLastAccess(v3, v234) )
                    {
                      *(_DWORD *)(v234 + 4) |= 0x10u;
                      *(_DWORD *)(v234 + 184) |= 0x20u;
                      v3 = v235;
                    }
                  }
                  if ( (v227 & 0x80000) == 0 || (v227 & 0x100000) != 0 || !NtfsIsFileStillValid(v234) )
                  {
LABEL_805:
                    *(_DWORD *)(v234 + 4) &= ~0x10u;
                    if ( !LOBYTE(v237[0]) || (v227 & 0x4000) != 0 )
                    {
                      v3 = v235;
                    }
                    else
                    {
                      v3 = v235;
                      NtfsReleaseFcbEx(v235, *(_QWORD *)(v241 + 168), 0);
                      LOBYTE(v237[0]) = 0;
                    }
                    v25 = (__int64)TruncateSize;
                    if ( *((_QWORD *)v80 + 6) || TruncateSize )
                      CcUninitializeCacheMap(v80, TruncateSize, 0LL);
                    if ( (v227 & 0x10) != 0 )
                    {
                      NtfsCleanupAttributeContext(v3, &v265);
                      LOBYTE(v227) = v227 & 0xEF;
                    }
                    v173 = *(_QWORD *)(v234 + 320);
                    if ( v173 )
                      v174 = *(_QWORD *)(v173 + 24);
                    else
                      v174 = 0LL;
                    if ( v174 == *(_QWORD *)(v3 + 392)
                      && (*(_DWORD *)(v234 + 20) == 1 && (!v173 || !*(_QWORD *)(v173 + 24))
                       || (v227 & 0x2000000) != 0 && *(_WORD *)(v173 + 144) == 1) )
                    {
                      v175 = *(_QWORD *)(v234 + 288);
                      if ( v175 )
                      {
                        if ( *(_DWORD *)(v175 + 248) || *(_QWORD *)(v3 + 232) == v234 && *(_DWORD *)(v3 + 248) )
                        {
                          v176 = 0LL;
                          while ( 1 )
                          {
                            v177 = NtfsGetNextChildScb(v234, v176, 1);
                            v176 = (__int64)v177;
                            if ( !v177 )
                              break;
                            if ( (*((_BYTE *)v177 + 4) & 0x20) != 0 && (v177[23] & 0x40000) != 0 )
                              goto LABEL_834;
                          }
                          NtfsPostUsnChangeWithOverrideOption(v3, v234, 0x80000000, 0, 0LL, 0LL, 0LL);
                        }
                      }
                    }
LABEL_834:
                    if ( *(_QWORD *)(v3 + 232) && !v236 )
                    {
                      NtfsWriteUsnJournalChanges(v3);
                      NtfsCheckpointCurrentTransaction(v3);
                    }
                    if ( v236 == -1073741608 || v236 == -1073741432 )
                    {
                      v216 = v236;
                      if ( NtfsStatusDebugFlags && v236 - 298 > 1 && v236 + 2147483643 > 1 && v236 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(v235, v236, 463712LL);
                        v216 = v236;
                      }
                      NtfsRaiseStatusInternal(v235, v216, 0, 0, 463712LL);
                    }
                    if ( v236 && (v227 & 8) == 0 )
                    {
                      v233[62].LowPart |= 0x20000000u;
                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                        && (*(_DWORD *)(v3 + 16) & 0x100000) == 0 )
                      {
                        WPP_SF_d(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          0xBu,
                          (__int64)&WPP_07d143abf2a930d8858a11a46d81e359_Traceguids,
                          v236);
                      }
                      NtfsRaiseStatusInternal(v235, 0, 0, 0, 463727LL);
                    }
                    v89 = v233;
                    if ( (v233[23].LowPart & 4) != 0 && v233[24].LowPart == 1 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)&v233[23], 0xFFFFFFFB);
                      v89 = v233;
                      v3 = v235;
                    }
                    if ( (v227 & 0x10000) != 0 )
                    {
                      if ( (v89[23].LowPart & 1) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)&v89[23], 0xFFFFFFFE);
                      v3 = v235;
                      v89 = v233;
                    }
                    if ( (v227 & 0x2000000) != 0 )
                    {
                      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v234 + 320) + 136LL), 1u);
                      v178 = v234;
                      v179 = *(_QWORD *)(v234 + 320);
                      v249 = v179;
                      if ( *(_WORD *)(v179 + 144) == 1 && (*(_DWORD *)(v179 + 4) & 0x10000) == 0 )
                      {
                        if ( *(_WORD *)(v234 + 188) > 1u )
                        {
                          ExReleaseResourceLite(*(PERESOURCE *)(v179 + 136));
                          v249 = 0LL;
                          TxfLogFcbInfoRecord(v3, *(_QWORD *)(v3 + 392), v234, 0, 1, 0LL);
                          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v234 + 320) + 136LL), 1u);
                          v179 = *(_QWORD *)(v234 + 320);
                          v249 = v179;
                        }
                        *(_DWORD *)(v179 + 4) |= 0x10000u;
                        v178 = v234;
                      }
                      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v178 + 320) + 136LL));
                      v249 = 0LL;
                      v89 = v233;
                    }
                    v249 = v281;
                    if ( *(_DWORD *)(v234 + 20) == 1 )
                    {
                      v25 = *(unsigned int *)(v234 + 8);
                      v180 = (_DWORD)v25 == 5 || *(_DWORD *)(*(_QWORD *)(v234 + 312) + 88LL) == (_DWORD)v25;
                      v181 = v281;
                      v249 = v281;
                      if ( v180 )
                      {
                        v182 = *(_QWORD *)(v234 + 312);
                        v249 = v281;
                        if ( v182 != *(_QWORD *)(*(_QWORD *)(v182 + 16) + 6296LL) )
                        {
                          v249 = v281;
                          if ( TxfMarkRmForShutdown(v182) )
                          {
                            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v234 + 312) + 136LL), 4u);
                            TxfQueueDelayedRmWorkItem(*(_QWORD *)(v234 + 312));
                            v249 = v181;
                            v89 = v233;
                            v3 = v235;
                          }
                          else
                          {
                            v89 = v233;
                          }
                        }
                      }
                    }
LABEL_863:
                    if ( v236 == -1073741608 || v236 == -1073741432 )
                    {
                      v217 = v236;
                      if ( NtfsStatusDebugFlags && v236 - 298 > 1 && v236 + 2147483643 > 1 && v236 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(v235, v236, 463880LL);
                        v217 = v236;
                      }
                      NtfsRaiseStatusInternal(v235, v217, 0, 0, 463880LL);
                    }
                    if ( v236 && (v227 & 8) == 0 )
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
                          v236);
                      }
                      NtfsRaiseStatusInternal(v235, 0, 0, 0, 463894LL);
                    }
                    if ( *((_QWORD *)FsContext + 16) && qword_1C0094E20 )
                    {
                      qword_1C0094E20((char *)FsContext + 128, 0LL);
                      v89 = v233;
                    }
                    if ( v89[24].LowPart == 1 && v89[65].QuadPart && qword_1C0094E20 )
                    {
                      LOBYTE(v25) = 1;
                      qword_1C0094E20(&v89[65], v25);
                      v89 = v233;
                    }
                    if ( !*(_QWORD *)(v3 + 392)
                      && v89[24].LowPart == 1
                      && v89[61].QuadPart
                      && (v89->QuadPart & 0x2000000000LL) != 0
                      && (dword_1C0094D50 & 0x10000000) != 0 )
                    {
                      v292[0] = 0LL;
                      NtfsCoherencyFlushAndPurgeCache(v3, v89, 0LL, 0LL, v292, 0);
                    }
                    if ( (*(_DWORD *)(v3 + 8) & 1) != 0 )
                      NtfsPersistStorageReserveChanges(v3);
                    *(_DWORD *)(v3 + 12) |= 0x8000000u;
                    if ( (*((_DWORD *)FsContext + 1) & 0x8000) == 0 )
                      _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x8000u);
                    if ( (v227 & 0x4000) != 0 || (v227 & 0x10000000) != 0 )
                      *(_DWORD *)(v234 + 4) &= ~0x4000u;
                    if ( ((v227 & 0x4000) == 0 || (v227 & 0x10000000) == 0) && (v227 & 0x4000) != 0 )
                      FsRtlCheckOplockEx((POPLOCK)(v241 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                    if ( (v227 & 0x100) == 0
                      || (v183 = Irp,
                          FsRtlCheckOplockEx((POPLOCK)(v241 + 88), Irp, 0x50u, 0LL, 0LL, 0LL),
                          v184 = *(unsigned int *)(*(_QWORD *)&v237[1] + 8244LL),
                          (v184 & 4) == 0)
                      || (unsigned int)(v250 - 2) > 1 )
                    {
LABEL_900:
                      if ( (v227 & 0x100) != 0 || (v227 & 0x4000) != 0 || (v227 & 0x10000000) != 0 )
                      {
                        v187 = v242;
                        if ( (v227 & 0x10000000) != 0 )
                          v187 = Lcb;
                        if ( (v227 & 0x100) != 0 || (*(_BYTE *)(v187[24] + 65LL) & 3) != 0 )
                          *(_DWORD *)(v234 + 4) &= ~0x20u;
                      }
                      if ( (v227 & 0x100) != 0
                        || (v227 & 0x4000) != 0
                        || (v227 & 0x400) != 0
                        || v227 < 0
                        || (v227 & 0x10000000) != 0 )
                      {
                        v188 = Irp;
                        *((_QWORD *)Irp + 7) = 0LL;
                        if ( (v227 & 0x10000000) != 0 )
                        {
                          ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v234 + 320) + 136LL), 1u);
                          v189 = 8LL;
                          if ( (*(_DWORD *)(*(_QWORD *)(v234 + 320) + 4LL) & 0x200000) != 0 )
                            v189 = 4LL;
                          *((_QWORD *)v287 + 7) = v189;
                          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v234 + 320) + 136LL));
                        }
                        else if ( (v227 & 0x100) != 0 )
                        {
                          *((_QWORD *)v188 + 7) = 4LL;
                        }
                        else if ( (v227 & 0x4000) != 0 )
                        {
                          *((_QWORD *)v188 + 7) = 8LL;
                        }
                        else if ( v227 < 0 )
                        {
                          *((_QWORD *)v188 + 7) = 36LL;
                        }
                        if ( (v227 & 0x400) != 0 )
                          *((_QWORD *)v188 + 7) |= 0x10uLL;
                      }
                      v191 = FsContext;
                      if ( *((_QWORD *)FsContext + 10) && ((v227 & 0x1000000) != 0 || (v227 & 0x4000000) != 0) )
                      {
                        v192 = v264;
                        --v264[8];
                        v191 = FsContext;
                      }
                      else
                      {
                        v192 = v264;
                      }
                      if ( (v227 & 0x40000) != 0 && (v227 & 0x4000) == 0 )
                      {
                        v76 = v235;
                        if ( (*(_DWORD *)(v235 + 428) & 0x80008) != 0 )
                        {
LABEL_938:
                          if ( (*((_DWORD *)v191 + 1) & 8) != 0 )
                          {
                            v193 = 1;
                          }
                          else
                          {
                            v193 = 0;
                            if ( v191[88] == 4 )
                              v193 = 2;
                          }
                          v78 = FileObject;
                          NtfsRemoveShareAccess((__int64)FileObject, v193, (__int64)v233, (__int64)v192);
                          if ( *((int *)FsContext + 1) >= 0 || (v194 = 1, (*((_DWORD *)FsContext + 2) & 2) != 0) )
                            v194 = 0;
                          NtfsDecrementCleanupCounts(v76, (__int64)v233, v192, *((_DWORD *)v78 + 20) & 8, v194);
                          v251 = 0LL;
                          v242 = 0LL;
                          v195 = *((_QWORD *)FsContext + 10);
                          if ( v195 )
                          {
                            if ( *(_DWORD *)(v195 + 36) )
                            {
                              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v234 + 320) + 136LL), 1u);
                              v249 = *(_QWORD *)(v234 + 320);
                              --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
                              v196 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
                              if ( *(_DWORD *)(v196 + 12) || (*(_DWORD *)(v196 + 8) & 1) == 0 )
                              {
                                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v234 + 320) + 136LL));
                                v249 = 0LL;
                              }
                              else
                              {
                                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v234 + 320) + 136LL));
                                v249 = 0LL;
                                if ( !CcPurgeCacheSection(
                                        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10)
                                                                                         + 8LL)
                                                                             + 24LL)
                                                                 + 16LL),
                                        0LL,
                                        0,
                                        0) )
                                  MmForceSectionClosed(
                                    (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL)
                                                                         + 24LL)
                                                             + 16LL),
                                    1u);
                              }
                            }
                            if ( (v227 & 0x2000000) != 0 || (v227 & 0x8000000) != 0 )
                            {
                              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v234 + 320) + 136LL), 1u);
                              --*(_WORD *)(*(_QWORD *)(v234 + 320) + 144LL);
                              --*(_DWORD *)(v233[64].QuadPart + 36);
                              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v234 + 320) + 136LL));
                            }
                            v197 = *((_QWORD *)FsContext + 10);
                            v198 = *(_DWORD *)(v197 + 4);
                            if ( (v198 & 2) == 0 )
                            {
                              *(_DWORD *)(v197 + 4) = v198 | 8;
                              v199 = *(_QWORD *)(v3 + 392);
                              if ( v199 )
                              {
                                _InterlockedDecrement((volatile signed __int32 *)(v199 + 448));
                                v76 = v235;
                              }
                            }
                          }
                          if ( (v227 & 0x200) != 0 )
                          {
                            v200 = (SECTION_OBJECT_POINTERS *)(v233[34].QuadPart + 16);
                            if ( v200->DataSectionObject )
                            {
                              if ( !MmForceSectionClosed(v200, 1u) )
                                BYTE1(v227) &= ~2u;
                            }
                          }
                          if ( (*((_DWORD *)FsContext + 1) & 0x8000000) != 0 )
                          {
                            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xF7FFFFFF);
                            v233[62].LowPart &= ~2u;
                            v76 = v235;
                          }
                          if ( (*((_DWORD *)FsContext + 2) & 0x1000) != 0 )
                          {
                            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFEFFF);
                            *(_DWORD *)(v234 + 16) &= ~2u;
                            v76 = v235;
                          }
                          if ( (*((_DWORD *)FsContext + 2) & 0x400) != 0 )
                          {
                            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFBFF);
                            --v233[25].HighPart;
                            v76 = v235;
                          }
                          if ( v250 != 4 && *(_QWORD *)(v234 + 120) && (*(_DWORD *)(v234 + 4) & 1) != 0 )
                            NtfsDereferenceQuotaControlBlock(*(_QWORD *)&v237[1], v234 + 120, 0LL);
                          v77 = v236;
                          if ( v236 )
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
                                v236);
                            }
                            *(_DWORD *)(v76 + 20) = 0;
                            NtfsRaiseStatusInternal(v235, 0, 0, 0, 464504LL);
                          }
LABEL_973:
                          if ( (_DWORD)v77 != 871 )
                          {
                            if ( (v227 & 0x200) != 0 && (*(_DWORD *)(v234 + 4) & 0x40) != 0 )
                            {
                              v201 = 0;
                              ExAcquirePushLockExclusiveEx(*(_QWORD *)&v237[1] + 656LL, 0LL);
                              if ( (*(_DWORD *)(v234 + 4) & 0x40) != 0 )
                              {
                                Buffer[1] = 0LL;
                                Buffer[0] = *(_QWORD *)(v234 + 8);
                                RtlDeleteElementGenericTableAvl(
                                  (PRTL_AVL_TABLE)(*(_QWORD *)(v234 + 96) + 1344LL),
                                  Buffer);
                                *(_DWORD *)(v234 + 4) &= ~0x40u;
                                v201 = 1;
                              }
                              ExReleasePushLockEx(*(_QWORD *)&v237[1] + 656LL, 0LL);
                              if ( v201 )
                              {
                                LOBYTE(v202) = 1;
                                NtfsDereferenceMftView(*(_QWORD *)(v234 + 96), v234 + 8, v202);
                              }
                            }
                            v203 = *((_QWORD *)FsContext + 10);
                            if ( v203 )
                              *(_DWORD *)(v203 + 4) &= ~0x40u;
                            if ( v249 )
                              ExReleaseResourceLite(*(PERESOURCE *)(v249 + 136));
                            if ( (v227 & 0x1000) != 0 )
                            {
                              ExReleasePushLockEx(*(_QWORD *)&v237[1] + 656LL, 0LL);
                              BYTE1(v227) &= ~0x10u;
                            }
                            if ( (v227 & 2) != 0 )
                              NtfsReleaseFcbEx(v76, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v237[1] + 160LL) + 168LL), 0);
                            NtfsReleaseVcb(v76, *(__int64 *)&v237[1]);
                            if ( (v227 & 1) != 0 )
                            {
                              NtfsReleaseCheckpointSynchronization(v76, *(__int64 *)&v237[1], 18);
                              LOBYTE(v227) = v227 & 0xFE;
                            }
                            if ( (v227 & 0x10) != 0 )
                              NtfsCleanupAttributeContext(v76, &v265);
                            if ( (v227 & 0x20000) != 0 )
                            {
                              NtfsReleaseFcbEx(v76, v233[21].QuadPart, 0);
                              FsRtlNotifyVolumeEvent(v78, 5u);
                            }
                            v77 = v236;
                          }
                          if ( (__int64 *)v293[3] != &v293[7] )
                          {
                            ExFreePoolWithTag((PVOID)v293[3], 0);
                            v77 = v236;
                          }
                          if ( (v227 & 0x80u) != 0 )
                          {
                            NtfsDecrementScbCloseCount(v261);
                            v77 = v236;
                          }
                          if ( (v227 & 0x800) != 0 && (int)v77 >= 0 )
                          {
                            if ( (_DWORD)v77 == 871 )
                              return (unsigned int)v77;
                            if ( v250 != 4
                              && (v227 & 0x80000) != 0
                              && (v227 & 0x100000) == 0
                              && ((v227 & 0x100) != 0
                               || (v227 & 0x400) != 0
                               || (v227 & 0x4000) != 0
                               || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
                            {
                              v204 = v236;
                              if ( !NtfsStatusDebugFlags
                                || !v236
                                || v236 == 294
                                || v236 - 298 <= 1
                                || v236 >= 0xFFFFFFED
                                || v236 == -1073741802
                                || v236 + 2147483643 <= 1
                                || v236 == 259
                                || v236 == -1073741608 )
                              {
                                v76 = v235;
                              }
                              else
                              {
                                v76 = v235;
                                NtfsStatusTraceAndDebugInternal(v235, v236, 464861LL);
                                v204 = v236;
                              }
                              LOBYTE(v75) = 1;
                              NtfsExtendedCompleteRequestInternal(v76, 0LL, v204, v75, 1);
                              LOBYTE(v205) = 9;
                              v206 = NtfsIoCallSelf(
                                       0LL,
                                       (__int64)v78,
                                       v205,
                                       (*(_DWORD *)(*(_QWORD *)&v237[1] + 24LL) & 0x100) != 0 ? 3 : 0);
                              v207 = v206;
                              if ( v206 != -1073741533 && v206 < 0 )
                              {
                                if ( (unsigned int)(v206 + 1073741662) > 1
                                  && v206 != -1073741643
                                  && (unsigned int)(v206 + 1073741806) > 2
                                  && v206 != -2147483626 )
                                {
                                  v207 = -1073700734;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(0LL, 3221266562LL, 464898LL);
                                  v76 = v235;
                                }
                                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v234 + 104) + 8LL));
                                IoRaiseInformationalHardError(
                                  v207,
                                  (PUNICODE_STRING)FsContext + 1,
                                  *((PKTHREAD *)Irp + 19));
                                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v234 + 104) + 8LL));
                              }
                              v77 = v236;
                            }
                          }
                          if ( (_DWORD)v77 != 871 )
                          {
                            NtfsCompleteCleanupRequest(v76, Irp, v77);
                            LODWORD(v77) = v236;
                          }
                          return (unsigned int)v77;
                        }
                        NtfsUpdateLcbDuplicateInfo(v234, (__int64)v257);
                        *(_DWORD *)(v234 + 184) = 0;
                        v191 = FsContext;
                        v192 = v264;
                      }
                      v76 = v235;
                      goto LABEL_938;
                    }
                    v294 = 0uLL;
                    memset(&v293[24], 0, 24);
                    v185 = v233[21];
                    *(_QWORD *)&v294 = *(_QWORD *)(v185.QuadPart + 8);
                    if ( v183 )
                    {
                      if ( (int)IoGetActivityIdIrp(v183, &v293[25]) < 0 )
                      {
LABEL_898:
                        v186 = 0LL;
                        v293[24] = 0LL;
LABEL_899:
                        FsRtlHeatLogIo(*(_QWORD *)&v237[1] + 8240LL, Irp, &v294, 0LL, v186);
                        goto LABEL_900;
                      }
                    }
                    else
                    {
                      v190 = (_OWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))IoGetActivityIdThread)(
                                         v184,
                                         (LARGE_INTEGER)v185.QuadPart);
                      if ( !v190 )
                        goto LABEL_898;
                      *(_OWORD *)&v293[25] = *v190;
                    }
                    v293[24] = (__int64)&v293[25];
                    v186 = &v293[25];
                    goto LABEL_899;
                  }
                  if ( (*(_DWORD *)(v234 + 4) & 0x10) != 0 && !v236 && (v227 & 0x20000000) == 0 )
                    NtfsUpdateStandardInformation(v3, v234, 0LL);
                  v160 = (__int64)v257;
                  if ( ((*(_DWORD *)(v234 + 184) & 0xD00000FC) != 0
                     || v257
                     && (*((_DWORD *)v257 + 45) & 0xD00000FC) != 0
                     && ((*((_DWORD *)v257 + 1) & 0x40) == 0 || v227 >= 0))
                    && !v236 )
                  {
                    v161 = *(_DWORD *)(v234 + 4);
                    if ( (v161 & 0x100) == 0 )
                    {
                      v162 = 0;
                      v240 = 0;
                      if ( (v161 & 0x20000) == 0 )
                      {
                        v163 = v241;
                        if ( !v241
                          || (v164 = *(_QWORD *)(v241 + 168), (*(_DWORD *)(v164 + 4) & 0x20000) == 0)
                          && *(int *)(v164 + 176) >= 0 )
                        {
                          if ( (v227 & 0x4000) != 0 )
                            goto LABEL_772;
                          updated = 0;
                          v243 = 0;
                          if ( (v227 & 0x40000000) == 0 )
                          {
                            updated = NtfsPrepareForUpdateDuplicate(v3, v234, &v257, &v241, 1, 1);
                            v243 = updated;
                            v160 = (__int64)v257;
                            if ( v257 && (*((_DWORD *)v257 + 1) & 0x40) != 0 )
                            {
                              if ( v227 < 0 )
                                updated = 0;
                              v243 = updated;
                            }
                            v163 = v241;
                          }
                          if ( updated && (v227 & 0x40000000) == 0 )
                          {
                            v162 = NtfsUpdateDuplicateInfo(v3, v234, v160, v163);
                            v240 = v162;
                            v160 = (__int64)v257;
LABEL_772:
                            if ( !v162 )
                              BYTE2(v227) |= 4u;
                            goto LABEL_775;
                          }
                        }
                      }
                      v240 = 1;
                    }
                  }
LABEL_775:
                  if ( (v227 & 0x2000) == 0 && !v236 )
                  {
                    v259 = 0;
                    if ( (v227 & 0x40000) != 0 && (v227 & 0x4000) == 0 || (*(_DWORD *)(v234 + 184) & 0x100) != 0 )
                    {
                      v166 = v160 ? *(_DWORD *)(v160 + 180) : 0;
                      v167 = *(_DWORD *)(v234 + 184);
                      if ( ((v166 | v167) & 0x40000000) != 0 )
                      {
                        v168 = v160
                             ? ((unsigned __int16)*(_DWORD *)(v160 + 180) | (unsigned __int16)v167) & 0x1F4 | 8
                             : v167 & 0x1F4 | 8;
                      }
                      else
                      {
                        if ( v160 )
                          v169 = *(_DWORD *)(v160 + 180);
                        else
                          LOWORD(v169) = 0;
                        v168 = ((unsigned __int16)v169 | (unsigned __int16)v167) & 0x1FC;
                      }
                      v259 = v168;
                      if ( v168 )
                        NtfsReportDirNotify(
                          v3,
                          *((_QWORD *)FsContext + 9),
                          v237[1],
                          (_DWORD)FsContext + 16,
                          *((unsigned __int16 *)FsContext + 16),
                          0LL,
                          v168,
                          3,
                          Fcb,
                          0LL);
                    }
                    *(_DWORD *)(v234 + 184) &= ~0x100u;
                    v170 = v233;
                    if ( LOWORD(v233[31].LowPart) && v233[30].LowPart == 128 )
                    {
                      v171 = v233[62].LowPart;
                      if ( (v171 & 0x1C00) != 0 )
                      {
                        v259 = 0;
                        if ( (v171 & 0x400) != 0 )
                        {
                          v259 = 512;
                          v172 = 7;
                        }
                        else
                        {
                          v10 = 0;
                          if ( (v171 & 0x800) != 0 )
                            v10 = 1024;
                          v259 = v10;
                          if ( (v171 & 0x1000) != 0 )
                          {
                            v10 |= 0x800u;
                            v259 = v10;
                          }
                          v172 = 8;
                        }
                        NtfsReportDirNotify(
                          v3,
                          *((_QWORD *)FsContext + 9),
                          v237[1],
                          (_DWORD)FsContext + 16,
                          *((unsigned __int16 *)FsContext + 16),
                          (__int64)&v233[31],
                          v10,
                          v172,
                          Fcb,
                          0LL);
                        v170 = v233;
                      }
                      v170[62].LowPart &= 0xFFFFE1FF;
                    }
                  }
                  goto LABEL_805;
                }
                goto LABEL_422;
              }
              if ( (v227 & 0x40000000) == 0
                && *(_QWORD *)(v234 + 120)
                && (v227 & 0x4000) == 0
                && (*(_DWORD *)(v234 + 4) & 0x100) == 0 )
              {
                NtfsPrepareForUpdateDuplicate(v3, v234, &v257, &v241, 1, 0);
                v89 = v233;
              }
              if ( v89[30].LowPart )
              {
                if ( (v227 & 0x10) != 0 )
                {
                  NtfsCleanupAttributeContext(v3, &v265);
                  v89 = v233;
                }
                if ( v89[30].LowPart == 128
                  && ((v89[23].LowPart & 0x6000000) != 0 || v89[75].QuadPart == -1)
                  && qword_1C0094E40 )
                {
                  qword_1C0094E40(v3, v234);
                  v89 = v233;
                }
                v265 = 0LL;
                v266 = 0LL;
                v267 = 0LL;
                v268 = 0LL;
                v269 = 0LL;
                v270 = 0LL;
                v232 = v227 | 0x10;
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
                        (__int64)&v265)
                  && (v233[62].LowPart & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462657, 0, v233[21].QuadPart + 8, v233[21].QuadPart, 0);
                  NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F41LL);
                  v214 = v235;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v235, 3221225730LL, 462657LL);
                  NtfsRaiseStatusInternal(v214, -1073741566, v233[21].QuadPart + 8, v233[21].QuadPart, 462657LL);
                }
                v132 = *(_WORD *)(v265 + 12);
                do
                {
                  NtfsDeleteAttributeRecord(v3, v234, 15, (__int64)&v265);
                  if ( *((_QWORD *)&v267 + 1) )
                  {
                    LODWORD(v223) = 0;
                    v133 = NtfsLookupExternalAttribute(
                             v3,
                             v233[21].QuadPart,
                             v233[30].LowPart,
                             (PCUNICODE_STRING)&v233[31],
                             0LL,
                             0,
                             0LL,
                             v223,
                             (__int64)&v265);
                  }
                  else
                  {
                    v133 = NtfsLookupInFileRecord(
                             v3,
                             v233[21].QuadPart,
                             0LL,
                             v233[30].LowPart,
                             (PCUNICODE_STRING)&v233[31],
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)&v265);
                  }
                }
                while ( v133 );
                NtfsCleanupAttributeContext(v3, &v265);
                LOBYTE(v227) = v232 & 0xEF;
                if ( v132 >= 0 && (v233[55].QuadPart & 0x800000000000LL) == 0
                  || (unsigned __int8)NtfsIsSparseStreamRemaining(v3, v234) )
                {
                  v136 = 0x200000;
                }
                else
                {
                  v134 = (_DWORD *)NtfsAddStructToRollbackList(v3, 1827LL, v234, 1LL);
                  v135 = ~v134[11] & 0x200;
                  v134[11] |= v135;
                  v134[10] |= v135 & *(_DWORD *)(v234 + 176);
                  v134[1] |= 0x10u;
                  *(_DWORD *)(v234 + 176) &= ~0x200u;
                  *(_DWORD *)(v234 + 184) |= 4u;
                  *(_DWORD *)(v234 + 4) |= 0x10u;
                  v3 = v235;
                  *(_DWORD *)(v235 + 16) |= 4u;
                  v136 = 2129920;
                }
                NtfsPostUsnChangeWithOverrideOption(v3, v234, v136, 0, 0LL, 0LL, 0LL);
                v89 = v233;
              }
              if ( !v236 )
              {
                if ( (v227 & 0x800000) != 0 )
                {
                  v283 = 0LL;
                  v283 = TxfWriteAttributeLogRecord(v3, v234, v89[30].LowPart, (int)v89 + 248, 0LL, 0, 0, 0, 16);
                  TxfUpdateTxfDataAttributeMembers(
                    v3,
                    v234,
                    0,
                    0,
                    0,
                    0,
                    (*(_DWORD *)(v234 + 4) & 0x100000) == 0,
                    (__int64)&v283,
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                NtfsCheckpointCurrentTransaction(v3);
                LOBYTE(v227) = v227 | 0x40;
                v89 = v233;
              }
              if ( BYTE4(v89[55].QuadPart) || (v89[62].LowPart & 1) != 0 )
              {
                v89[56].QuadPart = 0LL;
                v89 = v233;
              }
              v137 = v89[23].LowPart;
              if ( (v137 & 0x20000) != 0 && v89[3].QuadPart > 0 && v89[56].QuadPart > 0 )
              {
                if ( (v137 & 0x200) != 0 )
                  v3 = v235;
                v89[56].QuadPart = 0LL;
                v89 = v233;
              }
              v89[3].QuadPart = 0LL;
              v138 = v233;
              v139 = v233[23].LowPart;
              if ( (v139 & 0x20000) != 0 && v233[4].QuadPart < 0 )
              {
                v140 = v233 + 56;
                v141.QuadPart = 0LL;
                if ( v233[56].QuadPart <= 0 )
                  v141 = v233[56];
                if ( v141.QuadPart > v233[5].QuadPart )
                {
                  if ( (v139 & 0x200) != 0 )
                  {
                    v139 = v233[23].LowPart;
                    v138 = v233;
                    v3 = v235;
                  }
                  if ( (v139 & 0x20000) == 0 )
                    goto LABEL_653;
                  QuadPart = v140->QuadPart;
                  if ( v140->QuadPart < v141.QuadPart )
                  {
                    v143 = (v139 & 0x200) == 0;
                    goto LABEL_650;
                  }
                  if ( v233[5].QuadPart <= v141.QuadPart )
                    goto LABEL_653;
                  if ( !*(_QWORD *)(v138[34].QuadPart + 16) )
                  {
                    if ( (v139 & 0x200) == 0 )
                    {
LABEL_652:
                      *v140 = v141;
                      v138 = v233;
                      goto LABEL_653;
                    }
                    v143 = QuadPart == v141.QuadPart;
LABEL_650:
                    if ( !v143 )
                      v3 = v235;
                    goto LABEL_652;
                  }
                  if ( v141.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v144 = (v141.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v144 < QuadPart )
                    {
                      if ( (v139 & 0x200) != 0 )
                        v3 = v235;
                      v140->QuadPart = v144;
                      v233[5] = v141;
                      v138 = v233;
                      goto LABEL_654;
                    }
LABEL_653:
                    v138[5] = v141;
                    v138 = v233;
                    goto LABEL_654;
                  }
                  if ( (v139 & 0x200) != 0 && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                    v3 = v235;
                  v140->QuadPart = 0x7FFFFFFFFFFFFFFFLL;
                  v233[5].QuadPart = 0x7FFFFFFFFFFFFFFFLL;
                  v138 = v233;
                }
              }
LABEL_654:
              v138[4].QuadPart = 0LL;
              v145 = v233;
              v146 = v233[23].LowPart;
              if ( (v146 & 0x200) != 0 )
              {
                v146 = v233[23].LowPart;
                v145 = v233;
                v3 = v235;
              }
              if ( (v146 & 0x20000) == 0 )
                goto LABEL_668;
              v147 = v145[56].QuadPart;
              if ( v147 >= 0 )
              {
                if ( v145[5].QuadPart <= 0 )
                  goto LABEL_668;
                if ( *(_QWORD *)(v145[34].QuadPart + 16) )
                {
                  if ( v147 <= 0 )
                    goto LABEL_668;
                  v148 = (v146 & 0x200) == 0;
                }
                else
                {
                  if ( (v146 & 0x200) == 0 )
                  {
LABEL_667:
                    v145[56].QuadPart = 0LL;
                    v145 = v233;
LABEL_668:
                    v145[5].QuadPart = 0LL;
                    v233[30].LowPart = 0;
                    if ( (v227 & 0x800000) == 0 || (*(_DWORD *)(v233[64].QuadPart + 24) & 1) != 0 )
                    {
                      v233[62].LowPart |= 0x440u;
                      TruncateSize = &NtfsLarge0;
                    }
                    else
                    {
                      v233[62].LowPart |= 0x200000u;
                      *(_DWORD *)(v233[64].QuadPart + 24) |= 2u;
                    }
                    v233[62].LowPart &= 0xFFFFE5FF;
                    NtfsUpdateFileTimestampsForChange(v234, FsContext, 0x400000LL);
                    *((_DWORD *)v106 + 20) &= ~0x4000u;
                    NtfsUpdateScbFromFileObject((__int64)v106, (__int64)v233, 1);
                    *((_DWORD *)v106 + 20) |= 0x4000u;
                    v89 = v233;
                    goto LABEL_673;
                  }
                  v148 = v147 == 0;
                }
              }
              else
              {
                v148 = (v146 & 0x200) == 0;
              }
              if ( !v148 )
                v3 = v235;
              goto LABEL_667;
            }
            if ( (v65 & 2) != 0 )
            {
              v255 = 0;
              v256[0] = 0;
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
                v66 = v234;
                if ( (*(_DWORD *)(v234 + 176) & 0x10000000) == 0 )
                  goto LABEL_249;
                if ( NtfsIsLinkDeleteable(v3, v234, (__int64)v256, &v255) )
                {
                  v66 = v234;
LABEL_249:
                  v67 = 0LL;
                  v261 = 0LL;
                  while ( 1 )
                  {
                    v68 = NtfsGetNextChildScb(v66, (__int64)v67, 0);
                    v67 = v68;
                    v261 = v68;
                    if ( !v68 )
                      break;
                    _InterlockedIncrement((volatile signed __int32 *)v68 + 49);
                    v228 = v227 | 0x80;
                    v67 = v261;
                    if ( *((_DWORD *)v261 + 60) == 128 && (*((_DWORD *)v261 + 124) & 0x1000040) == 0 )
                    {
                      if ( TxfCantFlushDefaultReaderImageSection((__int64)v261, MmFlushForDelete)
                        || (v69 = *((_QWORD *)v67 + 34), *(_QWORD *)(v69 + 32))
                        && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v69 + 16), MmFlushForDelete) )
                      {
                        NtfsDecrementScbCloseCount(v67);
                        LOBYTE(v227) = v228 & 0x7F;
                        v22 = v242;
                        break;
                      }
                    }
                    NtfsDecrementScbCloseCount(v67);
                    LOBYTE(v227) = v228 & 0x7F;
                    v66 = v234;
                    v22 = v242;
                  }
                  if ( !v67 )
                  {
                    if ( (*(_BYTE *)(v22[24] + 65LL) & 3) != 0 )
                      *(_DWORD *)(v234 + 4) |= 0x20u;
                    --*(_WORD *)(v234 + 188);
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
                    BYTE2(v227) |= 0x20u;
                    if ( (*(_DWORD *)(v234 + 176) & 0x10000000) != 0 )
                      FsRtlNotifyFilterChangeDirectoryLite(&v233[92], &v233[90], 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
                  }
                }
              }
            }
            else
            {
              v261 = v233;
              _InterlockedIncrement(&v233[24].HighPart);
              v229 = v227 | 0x80;
              v72 = v261;
              if ( !TxfCantFlushDefaultReaderImageSection((__int64)v261, MmFlushForDelete) )
              {
                v73 = *((_QWORD *)v72 + 34);
                if ( !*(_QWORD *)(v73 + 32)
                  || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v73 + 16), MmFlushForDelete) )
                {
                  if ( (v233[23].LowPart & 2) == 0 )
                    _InterlockedOr((volatile signed __int32 *)&v233[23], 2u);
                  BYTE2(v227) |= 0x20u;
                  v72 = v261;
                }
              }
              NtfsDecrementScbCloseCount(v72);
              LOBYTE(v227) = v229 & 0x7F;
            }
            if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
            v3 = v235;
            v22 = v242;
            goto LABEL_285;
          }
LABEL_308:
          v56 = v233;
          goto LABEL_309;
        }
        HIBYTE(v227) = 2;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v234 + 320) + 136LL), 1u);
        v36 = *(_QWORD *)(v234 + 320);
        v249 = v36;
        if ( !v23 )
        {
          if ( *(_WORD *)(v36 + 144) == 1 && (*(_DWORD *)(v36 + 4) & 0x800) != 0 )
          {
            v284 = 0LL;
            HIBYTE(v227) = 18;
            v265 = 0LL;
            v266 = 0LL;
            v267 = 0LL;
            v268 = 0LL;
            v269 = 0LL;
            v270 = 0LL;
            LOBYTE(v227) = v227 | 0x10;
            if ( !NtfsLookupInFileRecord(v3, v234, (_DWORD *)(v234 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)&v265) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 460126, 0, v234 + 8, v234, 0);
              NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFB0007055ELL);
              v209 = v235;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v235, 3221225730LL, 460126LL);
              NtfsRaiseStatusInternal(v209, -1073741566, v234 + 8, v234, 460126LL);
            }
            v37 = v265 + *(unsigned __int16 *)(v265 + 20);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v234 + 320) + 136LL));
            v249 = 0LL;
            v38 = *(_DWORD *)(v234 + 8);
            if ( v38 == 5 || (v39 = *(_QWORD *)(v234 + 312), *(_DWORD *)(v39 + 88) == v38) )
              v39 = *(_QWORD *)(*(_QWORD *)(v234 + 96) + 6296LL);
            Fcb = NtfsCreateFcb(v3, v237[1], v39, *(_QWORD *)v37, 66, 0LL);
            v40 = NtfsCreateScb(v3, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v241 = v40;
            if ( (*(_DWORD *)(v40 + 184) & 0x200) != 0 )
            {
              NtfsSnapshotScb(v3, v40);
              v40 = v241;
            }
            *((_QWORD *)&v284 + 1) = v37 + 66;
            LOWORD(v284) = 2 * *(unsigned __int8 *)(v37 + 64);
            WORD1(v284) = v284;
            Lcb = NtfsCreateLcb(v3, v40, v234, (const void **)&v284, *(_BYTE *)(v37 + 65), 0LL);
            LOBYTE(v237[0]) = 1;
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v234 + 320) + 136LL), 1u);
            v249 = *(_QWORD *)(v234 + 320);
          }
          goto LABEL_158;
        }
        if ( (*((_DWORD *)v23 + 1) & 2) != 0 )
        {
          Lcb = v23;
          HIBYTE(v227) = 3;
          goto LABEL_158;
        }
        Lcb = v22;
        v41 = *((_DWORD *)FsContext + 1);
        if ( (v41 & 0x40000) == 0 || (v41 & 2) == 0 )
        {
          v4 = FileObject;
          goto LABEL_147;
        }
        v253 = 0;
        v254 = 0;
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
              v22 = v242;
              v3 = v235;
              goto LABEL_147;
            }
          }
        }
        else
        {
          if ( (*(_DWORD *)(v234 + 176) & 0x10000000) != 0 && !NtfsIsLinkDeleteable(v3, v234, (__int64)&v254, &v253) )
          {
LABEL_147:
            HIBYTE(v227) = 19;
            if ( (*((_DWORD *)v22 + 1) & 1) == 0
              && ((*(_BYTE *)(v22[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v22[6] + 4LL) & 0x20) == 0) )
            {
              goto LABEL_153;
            }
            v44 = NtfsFindMatchingLcbPair(v22);
            v45 = *((_DWORD *)v22 + 8);
            v277 = v45;
            if ( v44 )
            {
              v45 += *((_DWORD *)v44 + 8);
              v277 = v45;
            }
            v46 = 19;
            if ( v45 > 1 )
            {
LABEL_153:
              v46 = 3;
              HIBYTE(v227) = 3;
            }
            if ( (v46 & 0x10) != 0 && *(_WORD *)(v234 + 190) == 1 && *(_WORD *)(*(_QWORD *)(v234 + 320) + 144LL) > 1u )
            {
              HIBYTE(v227) = v46 & 0xEF;
              *(_DWORD *)(*(_QWORD *)(v234 + 320) + 4LL) |= 0x800u;
            }
LABEL_158:
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v234 + 320) + 136LL));
            v249 = 0LL;
            if ( (v227 & 0x10000000) != 0 )
            {
              v271 = 18;
              v288 = 0LL;
              v47 = 18;
              if ( LOBYTE(v237[0]) )
                v47 = 22;
              v271 = v47;
              if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
              {
                v47 |= 1u;
                v271 = v47;
              }
              LOBYTE(v293[23]) = 0;
              v48 = v233[21];
              if ( *(_WORD *)(v48.QuadPart + 190) == 1 )
              {
                NtfsPostUsnChangeWithOverrideOption(v3, v48.LowPart, -2147483136, 0, 0LL, 0LL, 0LL);
              }
              else
              {
                v49 = 0LL;
                if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 2 )
                  v49 = Lcb[24];
                NtfsPostUsnChangeWithOverrideOption(v3, v48.LowPart, -2147418112, 0, 0LL, 0LL, v49);
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateFileTimestampsForChange)(
                  (LARGE_INTEGER)v233[21].QuadPart,
                  FsContext,
                  0LL);
              }
              if ( *(int *)(*(_QWORD *)&v237[1] + 4LL) < 0 || (v50 = &v293[14], (*((_DWORD *)v4 + 20) & 0x20000) != 0) )
                v50 = 0LL;
              TxfDeleteFile(v3, v233[21].QuadPart, (_DWORD)Lcb, v47, 0LL, (__int64)v293, (__int64)v50);
              *(_DWORD *)(*(_QWORD *)(v234 + 320) + 4LL) &= ~0x800u;
              v52 = v236;
              if ( v236 )
              {
                if ( v236 == -1073741608 )
                {
                  if ( (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
                    v52 = -1072037844;
                  v236 = v52;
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
              if ( !v236 )
              {
                if ( *(int *)(*(_QWORD *)&v237[1] + 4LL) >= 0 && (*((_DWORD *)v4 + 20) & 0x20000) == 0 )
                {
                  v53 = Lcb;
                  NtfsGetTunneledData(v3, v234, *(unsigned __int8 *)(Lcb[24] + 65LL), &v293[14]);
                  if ( FsContext )
                    v54 = *((_DWORD *)FsContext + 1);
                  else
                    v54 = 0;
                  if ( (v54 & 0x4000000) != 0 || (v55 = 1, (*(_DWORD *)(*(_QWORD *)(v241 + 168) + 16LL) & 0x400) == 0) )
                    v55 = 0;
                  FsRtlAddToTunnelCacheEx(
                    *(_QWORD *)&v237[1] + 4728LL,
                    *(_QWORD *)(*(_QWORD *)(v241 + 168) + 8LL),
                    v293,
                    &v293[2],
                    v55 | *(_BYTE *)(v53[24] + 65LL) & 2,
                    80,
                    &v293[14]);
                }
                v56 = v233;
                if ( (v227 & 0x2000) != 0 || LOWORD(v233->LowPart) == 1796 )
                {
LABEL_191:
                  v25 = (__int64)FsContext;
                  if ( (*((_DWORD *)FsContext + 1) & 2) != 0
                    && ((*(_DWORD *)(*(_QWORD *)(v234 + 320) + 4LL) & 0x800) != 0 || (v227 & 0x10000000) != 0) )
                  {
                    if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
                    v22 = v242;
                    v3 = v235;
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
                    v279 = v58;
                    if ( v58 && (v58[2] & 4) == 0 )
                    {
                      v56 = v233;
                      if ( (*(_DWORD *)(v233[64].QuadPart + 24) & 1) != 0
                        || (v233[23].LowPart & 2) == 0 && (*((_DWORD *)FsContext + 1) & 0x40000) == 0 )
                      {
                        goto LABEL_211;
                      }
                      v59 = v227;
                      if ( (v227 & 0x10) != 0 )
                      {
                        NtfsCleanupAttributeContext(v3, &v265);
                        v59 = v227;
                        v56 = v233;
                      }
                      v265 = 0LL;
                      v266 = 0LL;
                      v267 = 0LL;
                      v268 = 0LL;
                      v269 = 0LL;
                      v270 = 0LL;
                      LOBYTE(v227) = v59 | 0x10;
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
                              (__int64)&v265)
                        && (v233[62].LowPart & 4) == 0 )
                      {
                        NtfsAttachCorruption_BadOrOrphanFRS(
                          v3,
                          2,
                          460700,
                          0,
                          v233[21].QuadPart + 8,
                          v233[21].QuadPart,
                          0);
                        NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA90007079CLL);
                        v210 = v235;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v235, 3221225730LL, 460700LL);
                        NtfsRaiseStatusInternal(v210, -1073741566, v233[21].QuadPart + 8, v233[21].QuadPart, 460700LL);
                      }
                      TxfOverwriteAttribute(v3, (__int64)v233, &v265, 1);
                      BYTE2(v227) |= 0x80u;
                    }
                  }
                  v56 = v233;
LABEL_211:
                  if ( !v279 )
                    goto LABEL_239;
                  TxfDereferenceTxfVscb(v279);
                  goto LABEL_238;
                }
                NtfsReportDirNotify(
                  v3,
                  *((_QWORD *)FsContext + 9),
                  v237[1],
                  (_DWORD)FsContext + 16,
                  *((unsigned __int16 *)FsContext + 16),
                  0LL,
                  (LOWORD(v233->LowPart) == 1795) + 1,
                  2,
                  Fcb,
                  0LL);
              }
            }
            v56 = v233;
            goto LABEL_191;
          }
          --*(_WORD *)(v234 + 188);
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
          BYTE2(v227) |= 0x20u;
          --*(_DWORD *)(*(_QWORD *)(v234 + 320) + 20LL);
          v4 = FileObject;
          if ( (*(_BYTE *)(v22[24] + 65LL) & 3) != 0 )
          {
            *(_DWORD *)(v234 + 4) |= 0x20u;
            v22 = v242;
            v3 = v235;
            goto LABEL_147;
          }
        }
        v22 = v242;
        v3 = v235;
        goto LABEL_147;
      }
    }
    else if ( (*(_DWORD *)(v3 + 12) & 0x100) != 0 )
    {
      LOBYTE(v5) = 1;
      NtfsAcquireExclusiveVcb(v3, *(_QWORD *)&v237[1], v5);
LABEL_22:
      v10 = 512;
      goto LABEL_23;
    }
    LOBYTE(v5) = 1;
    NtfsAcquireSharedVcb(v3, *(_QWORD *)&v237[1], v5);
    goto LABEL_22;
  }
  *((_DWORD *)v4 + 20) |= 0x4000u;
  NtfsCompleteCleanupRequest(v3, Irp, v236);
  return v236;
}
