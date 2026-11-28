/*
 * XREFs of NtfsChangeVolumeSize @ 0x1C02104A4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAddNtfsMcbEntry @ 0x1C00056A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000B8F0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsTelemetryGuard @ 0x1C000F258 (NtfsTelemetryGuard.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00101DC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0011500 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetCcFileSizes @ 0x1C0013104 (NtfsSetCcFileSizes.c)
 *     NtfsWriteBytes @ 0x1C0013134 (NtfsWriteBytes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0019E04 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0041950 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_q @ 0x1C0043660 (WPP_SF_q.c)
 *     McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer @ 0x1C0048CB8 (McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxxhqq_EtwWriteTransfer @ 0x1C0048F10 (McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxxhqq_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddSparseAllocation @ 0x1C00D26A4 (NtfsAddSparseAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsRemoveCachedRun @ 0x1C0113AA0 (NtfsRemoveCachedRun.c)
 *     NtfsAddAllocation @ 0x1C01158A4 (NtfsAddAllocation.c)
 *     NtfsRunIsClearOrSet @ 0x1C0118568 (NtfsRunIsClearOrSet.c)
 *     LfsFlushToLsn @ 0x1C011D440 (LfsFlushToLsn.c)
 *     NtfsAddAttributeAllocation @ 0x1C01283D0 (NtfsAddAttributeAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014E800 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAcquireAllFiles @ 0x1C01529F0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReleaseAllFiles @ 0x1C0153B6C (NtfsReleaseAllFiles.c)
 *     NtfsRepairGetVolumeId @ 0x1C015ACA0 (NtfsRepairGetVolumeId.c)
 *     NtfsPurgeCacheSection @ 0x1C015D4CC (NtfsPurgeCacheSection.c)
 *     NtfsScanEntireBitmap @ 0x1C0182AE0 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C0183D28 (NtfsUpdateTieringInfo.c)
 *     NtfsGetDiskGeometry @ 0x1C0187CBC (NtfsGetDiskGeometry.c)
 *     NtfsReadBootSector @ 0x1C0188840 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C0188B3C (NtfsIsBootSectorNtfs.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C01A4B40 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01F523C (NtfsModifyBitsInBitmap.c)
 *     NtfsSetTPMap @ 0x1C01F623C (NtfsSetTPMap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FBB1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C02053AC (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWriteBootSector @ 0x1C020BAA0 (NtfsWriteBootSector.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C0255618 (NtfsTelemetryVolumeSizeChange.c)
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, unsigned __int64 a2, char a3)
{
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  int ActivityIdIrp; // eax
  __int64 v11; // r9
  _BYTE *v12; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdi
  unsigned int v19; // ebx
  __int64 v20; // r8
  __int64 v21; // r9
  _DWORD *v22; // r15
  __int64 v23; // r8
  __int64 v24; // r13
  __int64 v25; // r8
  unsigned int IsClearOrSet; // ebx
  __int64 v27; // rdx
  struct _CC_FILE_SIZES *v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // r15
  __int64 QuadPart; // r9
  DWORD LowPart; // r8d
  LARGE_INTEGER ValidDataLength; // rdx
  signed __int64 v34; // r9
  bool v35; // zf
  signed __int64 v36; // rcx
  LARGE_INTEGER *p_AllocationSize; // rbx
  __int64 v38; // rbx
  struct _FAST_MUTEX *v39; // r13
  __int64 v40; // r15
  __int64 v41; // r12
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  signed __int64 v45; // r13
  signed __int64 v46; // r15
  _BYTE *v47; // r8
  char v48; // cl
  LARGE_INTEGER v49; // r12
  LARGE_INTEGER v50; // r9
  __int64 v51; // r12
  __int64 v52; // r13
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 *v55; // r12
  __int64 v56; // r9
  int *v57; // r11
  int v58; // ecx
  signed __int64 *v59; // r9
  signed __int64 v60; // r8
  signed __int64 v61; // rdx
  signed __int64 *v62; // r12
  int v63; // edx
  signed __int64 *v64; // r10
  signed __int64 v65; // rcx
  signed __int64 v66; // r9
  bool v67; // zf
  signed __int64 v68; // r8
  struct _CC_FILE_SIZES *v69; // r15
  __int64 v70; // r9
  __int64 v71; // r8
  _QWORD *PoolWithTag; // r13
  __int64 v73; // r12
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // rcx
  ULONG v76; // ebx
  __int64 *v77; // r15
  __int64 v78; // r8
  _RTL_BITMAP *v79; // r12
  unsigned int v80; // r13d
  ULONG v81; // ebx
  __int64 v82; // rdx
  _BYTE *v83; // r9
  unsigned int *v84; // r8
  char *v85; // r14
  ULONG v86; // r15d
  ULONG v87; // r13d
  __int64 v88; // rax
  char v89; // r9
  unsigned __int64 v90; // rax
  unsigned __int64 v91; // r8
  ULONG v92; // r14d
  unsigned __int64 v93; // rax
  unsigned int v94; // ebx
  __int64 v95; // r8
  __int64 v96; // rdx
  __int64 v97; // r11
  __int64 v98; // rax
  int v99; // ecx
  __int64 v100; // rcx
  int v101; // r8d
  signed __int64 v102; // rdx
  int v103; // r8d
  signed __int64 v104; // r10
  bool v105; // zf
  signed __int64 v106; // r9
  __int64 v107; // rcx
  int v108; // r8d
  signed __int64 v109; // r9
  signed __int64 v110; // rdx
  bool v111; // zf
  unsigned __int64 v112; // rax
  char v113; // r14
  unsigned __int16 *v114; // rdi
  ULONGLONG v115; // rbx
  char v116; // al
  ULONGLONG v117; // r15
  char v118; // r12
  int v119; // ecx
  char v120; // r13
  __int64 v121; // rcx
  __int64 v122; // rcx
  __int64 v123; // r9
  int v125; // [rsp+28h] [rbp-370h]
  char v126; // [rsp+88h] [rbp-310h]
  char v127; // [rsp+F0h] [rbp-2A8h]
  char v128[3]; // [rsp+F1h] [rbp-2A7h] BYREF
  unsigned int v129; // [rsp+F4h] [rbp-2A4h]
  char v130; // [rsp+F8h] [rbp-2A0h]
  char v131; // [rsp+F9h] [rbp-29Fh]
  int v132[2]; // [rsp+100h] [rbp-298h] BYREF
  __int64 v133; // [rsp+108h] [rbp-290h]
  char v134; // [rsp+110h] [rbp-288h]
  char v135; // [rsp+111h] [rbp-287h]
  char v136; // [rsp+112h] [rbp-286h]
  int v137; // [rsp+114h] [rbp-284h]
  unsigned __int16 v138; // [rsp+118h] [rbp-280h]
  unsigned __int16 *v139; // [rsp+120h] [rbp-278h]
  __int64 v140; // [rsp+128h] [rbp-270h]
  ULONG StartingIndex; // [rsp+130h] [rbp-268h]
  unsigned __int64 v142; // [rsp+138h] [rbp-260h]
  _BYTE *v143; // [rsp+140h] [rbp-258h]
  __int64 v144; // [rsp+148h] [rbp-250h]
  __int64 *v145; // [rsp+150h] [rbp-248h]
  struct _CC_FILE_SIZES *v146; // [rsp+158h] [rbp-240h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+160h] [rbp-238h]
  ULONG v148; // [rsp+168h] [rbp-230h]
  __int64 v149; // [rsp+170h] [rbp-228h]
  unsigned __int64 v150; // [rsp+178h] [rbp-220h]
  __int64 v151; // [rsp+180h] [rbp-218h]
  signed __int64 v152; // [rsp+188h] [rbp-210h] BYREF
  __int64 v153; // [rsp+190h] [rbp-208h]
  __int64 v154; // [rsp+198h] [rbp-200h]
  unsigned __int64 v155; // [rsp+1A0h] [rbp-1F8h]
  int v156[2]; // [rsp+1A8h] [rbp-1F0h]
  __int64 v157; // [rsp+1B0h] [rbp-1E8h]
  __int64 v158; // [rsp+1B8h] [rbp-1E0h]
  PULONG BitMapBuffer; // [rsp+1C0h] [rbp-1D8h]
  PVOID P[2]; // [rsp+1C8h] [rbp-1D0h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+1D8h] [rbp-1C0h]
  __int64 v162; // [rsp+1E0h] [rbp-1B8h]
  __int64 v163; // [rsp+1E8h] [rbp-1B0h]
  unsigned int *v164; // [rsp+1F0h] [rbp-1A8h]
  LARGE_INTEGER v165; // [rsp+1F8h] [rbp-1A0h]
  ULONG v166; // [rsp+200h] [rbp-198h]
  __int64 v167; // [rsp+208h] [rbp-190h]
  PVOID v168; // [rsp+210h] [rbp-188h]
  __int64 v169; // [rsp+218h] [rbp-180h] BYREF
  __int64 v170; // [rsp+220h] [rbp-178h]
  __int64 *v171; // [rsp+228h] [rbp-170h]
  unsigned int *v172; // [rsp+230h] [rbp-168h]
  __int64 *v173; // [rsp+238h] [rbp-160h]
  __int64 *v174; // [rsp+240h] [rbp-158h]
  __int64 v175; // [rsp+248h] [rbp-150h]
  __int64 v176; // [rsp+250h] [rbp-148h]
  _RTL_BITMAP BitMapHeader; // [rsp+258h] [rbp-140h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+268h] [rbp-130h] BYREF
  _QWORD v179[4]; // [rsp+278h] [rbp-120h] BYREF
  __int64 v180[11]; // [rsp+2A0h] [rbp-F8h] BYREF
  _BYTE v181[24]; // [rsp+300h] [rbp-98h] BYREF
  __int128 v182; // [rsp+318h] [rbp-80h] BYREF
  __int64 v183; // [rsp+328h] [rbp-70h]
  __int64 v184; // [rsp+330h] [rbp-68h]
  ULONGLONG v185; // [rsp+338h] [rbp-60h] BYREF
  ULONGLONG v186; // [rsp+340h] [rbp-58h]
  ULONGLONG v187; // [rsp+348h] [rbp-50h]
  ULONGLONG v188; // [rsp+350h] [rbp-48h]

  v155 = a2;
  v5 = a1;
  v154 = a1;
  v151 = a1;
  v6 = 0LL;
  v129 = 0;
  *(_QWORD *)v132 = 0LL;
  v146 = 0LL;
  v144 = 0LL;
  v169 = 0LL;
  v158 = 0LL;
  v157 = 0LL;
  *(_QWORD *)v156 = 0LL;
  IoStatus = 0LL;
  v182 = 0LL;
  v183 = 0LL;
  LODWORD(v184) = 0;
  v152 = 0LL;
  v168 = 0LL;
  v134 = 0;
  v131 = 0;
  v135 = 0;
  v127 = 0;
  v136 = 0;
  v7 = 0LL;
  v139 = 0LL;
  BitMapBuffer = 0LL;
  StartingIndex = 0;
  *(_OWORD *)P = 0LL;
  v128[0] = 0;
  memset(v181, 0, sizeof(v181));
  LOWORD(v137) = 0;
  v186 = 0LL;
  v187 = 0LL;
  v188 = 0LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v185 = UnbiasedInterruptTime;
  v138 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v181[8]);
    v12 = &v181[8];
    if ( ActivityIdIrp < 0 )
      v12 = 0LL;
    *(_QWORD *)v181 = v12;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v9, v8);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v181[8] = *ActivityIdThread;
      *(_QWORD *)v181 = &v181[8];
    }
  }
  v14 = *(_QWORD *)(a2 + 184);
  v162 = v14;
  v15 = *(_DWORD *)(v14 + 16);
  if ( a3 )
  {
    if ( v15 < 0x18 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 3221225485LL, 1201835LL);
      LOBYTE(v11) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v16 = 1201836LL;
LABEL_425:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v16);
      return 3221225485LL;
    }
    v7 = *(_QWORD *)(a2 + 24);
    v139 = (unsigned __int16 *)v7;
    v149 = *(_QWORD *)(v7 + 16);
    LOWORD(v137) = *(_WORD *)v7;
  }
  else
  {
    if ( v15 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 3221225485LL, 1201852LL);
      LOBYTE(v11) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v16 = 1201853LL;
      goto LABEL_425;
    }
    v149 = **(_QWORD **)(a2 + 24);
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       v5,
                       *(_QWORD *)(v14 + 48),
                       (__int64)v132,
                       v179,
                       (__int64)&v146,
                       (__int64)&v169,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 3221225485LL, 1201873LL);
    LOBYTE(v17) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v17, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1201874LL;
    goto LABEL_425;
  }
  if ( !v169 || (*(_WORD *)(v169 + 104) & 0x200) == 0 )
  {
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 3221225506LL, 1201885LL);
    LOBYTE(v17) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741790, v17, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v20 = 1201886LL;
    goto LABEL_431;
  }
  v18 = *(_QWORD *)v132;
  v133 = *(_QWORD *)v132;
  v142 = *(_QWORD *)v132 + 4LL;
  if ( (*(_DWORD *)(*(_QWORD *)v132 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v132 + 6680LL), Executive, 0, 0, 0LL);
    if ( !a3 )
      goto LABEL_45;
    if ( *(_QWORD *)(v7 + 8) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 3221225485LL, 1201919LL);
      LOBYTE(v21) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v21, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v16 = 1201920LL;
      goto LABEL_425;
    }
    if ( *(_DWORD *)v7 == 1 )
    {
LABEL_45:
      if ( v149 <= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225485LL, 1201937LL);
        LOBYTE(v21) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v21, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v16 = 1201938LL;
        goto LABEL_425;
      }
      v158 = (v149 - 1) * *(unsigned int *)(v18 + 364);
      v6 = v158 >> *(_BYTE *)(v18 + 488);
      v140 = v6;
      if ( v158 < v149 || v6 > 4294967294LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225485LL, 1201955LL);
        LOBYTE(v21) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v21, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v16 = 1201956LL;
        goto LABEL_425;
      }
    }
    else
    {
      if ( v149 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225485LL, 1201963LL);
        LOBYTE(v21) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v21, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v16 = 1201964LL;
        goto LABEL_425;
      }
      v140 = 0LL;
    }
    *(_DWORD *)(v5 + 12) |= 1u;
    memset(v180, 0, sizeof(v180));
    if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0 )
      NtfsAcquireExclusiveVcb(v5, v18, 1);
    else
      NtfsAcquireSharedVcb(v5, v18, 1);
    v130 = 1;
    v146 = *(struct _CC_FILE_SIZES **)(v18 + 88);
    v174 = (__int64 *)(v18 + 424);
    v153 = *(_QWORD *)(v18 + 424);
    v167 = v153;
    v173 = (__int64 *)(v18 + 432);
    v176 = *(_QWORD *)(v18 + 432);
    v186 = KeQueryUnbiasedInterruptTime();
    v138 = 2;
    v22 = (_DWORD *)v142;
    if ( (*(_DWORD *)v142 & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_59:
        v129 = -1073741202;
LABEL_60:
        v24 = *(_QWORD *)v132;
        v133 = *(_QWORD *)v132;
LABEL_345:
        v114 = v139;
        v113 = a3;
        goto LABEL_346;
      }
      v23 = 1202017LL;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v23);
      goto LABEL_59;
    }
    if ( a3 )
    {
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v18 + 72) + 168LL), 0LL, 9);
      if ( *(_DWORD *)v7 == 1 )
      {
        v27 = v162;
        if ( *(_QWORD *)(v18 + 5416) != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(v162 + 48) != *(_QWORD *)(v18 + 1480) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2147483665LL, 1202068LL);
          v129 = -2147483631;
          goto LABEL_60;
        }
        if ( *(_QWORD *)(v18 + 296) <= v6 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_68;
          v25 = 1202089LL;
          goto LABEL_67;
        }
        *(_QWORD *)(v18 + 5416) = v6;
        *(_QWORD *)(v18 + 5424) = v149;
        *(_QWORD *)(v18 + 1480) = *(_QWORD *)(v27 + 48);
        NtfsRemoveCachedRun(v5, v18, *(_QWORD *)(v18 + 5416), 0x7FFFFFFFFFFFFFFFLL);
        if ( *(_QWORD *)(v18 + 4968) >= *(_QWORD *)(v18 + 5416) )
          *(_QWORD *)(v18 + 4968) = 0LL;
        goto LABEL_344;
      }
      if ( *(_DWORD *)v7 != 2 )
      {
        if ( *(_DWORD *)v7 != 3 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_68:
            v129 = -1073741811;
            goto LABEL_60;
          }
          v25 = 1202229LL;
LABEL_67:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v25);
          goto LABEL_68;
        }
        if ( *(_QWORD *)(v162 + 48) != *(_QWORD *)(v18 + 1480) )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_68;
          v25 = 1202194LL;
          goto LABEL_67;
        }
        *(_QWORD *)(v18 + 5416) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v18 + 5424) = 0LL;
        *(_QWORD *)(v18 + 1480) = 0LL;
        NtfsScanEntireBitmap(v5, v18, 0);
LABEL_344:
        v24 = v133;
        goto LABEL_345;
      }
      if ( *(_QWORD *)(v162 + 48) != *(_QWORD *)(v18 + 1480) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_68;
        v25 = 1202154LL;
        goto LABEL_67;
      }
      v6 = *(_QWORD *)(v18 + 5416);
      v140 = v6;
      v149 = *(_QWORD *)(v18 + 5424);
      v158 = (v149 - 1) * *(unsigned int *)(v18 + 364);
      IsClearOrSet = NtfsRunIsClearOrSet(v5, v18, v6, *(_QWORD *)(v18 + 296) - v6, 0, 0LL);
      v129 = IsClearOrSet;
      NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v18 + 72) + 168LL), 0);
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v18 + 2168)) )
        {
          NtfsReleaseVcb(v5, v18);
          NtfsAcquireExclusiveVcb(v5, v18, 1);
          v130 = 1;
        }
        if ( (*v22 & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v23 = 1202276LL;
          goto LABEL_58;
        }
        NtfsAcquireAllFiles(v5, v18, 6LL);
        v131 = 1;
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 96) + 232LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_bf1a8097143337e15755108ba9b6d3da_Traceguids,
            v18);
        }
        NtfsFreeRecentlyDeallocated(v5, *(_QWORD *)(v5 + 96), (PLONGLONG *)&NtfsLargeMax, 1u);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_bf1a8097143337e15755108ba9b6d3da_Traceguids,
            v18);
        }
        NtfsReleaseAllFiles(v5, v18, 6);
        v131 = 0;
        NtfsMarkUnusedContextPreTrimProcessing(v5);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(v5 + 96), 1u);
        NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v18 + 72) + 168LL), 0LL, 9);
        v129 = NtfsRunIsClearOrSet(v5, v18, v6, *(_QWORD *)(v18 + 296) - v6, 0, 0LL);
        NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v18 + 72) + 168LL), 0);
      }
      v130 = 1;
      if ( (v129 & 0x80000000) != 0 )
      {
        v130 = 1;
        goto LABEL_344;
      }
    }
    v175 = v18 + 192;
    NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v18 + 192) + 168LL), 0LL, 1);
    v28 = v146;
    if ( a3 )
    {
      NtfsAcquireExclusiveScbEx(v5, (__int64)v146, 0);
      v127 = 1;
      v143 = (_BYTE *)(v18 + 488);
      v29 = v5;
      if ( (unsigned __int64)(v6 << *(_BYTE *)(v18 + 488)) < v28[1].AllocationSize.QuadPart )
      {
        NtfsDeleteAllocation(v5, 0LL, v28, v6, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
        goto LABEL_139;
      }
      goto LABEL_138;
    }
    v143 = (_BYTE *)(v18 + 488);
    v30 = v6 << *(_BYTE *)(v18 + 488);
    NtfsAcquireExclusiveScbEx(v5, (__int64)v146, 0);
    v127 = 1;
    QuadPart = v28[1].AllocationSize.QuadPart;
    v29 = v5;
    if ( v30 <= QuadPart )
    {
LABEL_138:
      NtfsReleaseFcbEx(v29, v146[7].AllocationSize.QuadPart, 0);
      v127 = 0;
LABEL_139:
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v18 + 48) + 168LL), 0LL, 1);
      v136 = 1;
      v187 = KeQueryUnbiasedInterruptTime();
      v138 = 3;
      v38 = *(_QWORD *)(v18 + 72);
      v144 = v38;
      NtfsAcquirePagingResourceExclusive(v5, v38, 1u);
      v135 = 1;
      v171 = (__int64 *)(v38 + 168);
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(v38 + 168), 0LL, 9);
      if ( a3 )
      {
        v39 = (struct _FAST_MUTEX *)(v18 + 720);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v18 + 720));
        FastMutex = (PFAST_MUTEX)(v18 + 6424);
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v18 + 6424));
        v145 = (__int64 *)(v18 + 296);
        v40 = *(_QWORD *)(v18 + 296) - v6;
        v41 = *(_QWORD *)(v18 + 328) + (*(__int64 *)(v18 + 328) >> 8) + *(_QWORD *)(v18 + 6416);
        v42 = *(_QWORD *)(v18 + 304);
        if ( v40 > v42 )
        {
          NtfsAllocateDiskFullContext(v5, v40 << *v143);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1202499LL);
          v129 = -1073741697;
          v42 = *(_QWORD *)(v18 + 304);
          v18 = *(_QWORD *)v132;
          v133 = *(_QWORD *)v132;
          v38 = v144;
          v6 = v140;
        }
        if ( v41 >= v42 - v40 )
        {
          NtfsAllocateDiskFullContext(v5, v40 << *v143);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1202506LL);
          v129 = -1073741697;
          v18 = *(_QWORD *)v132;
          v133 = *(_QWORD *)v132;
          v38 = v144;
          v6 = v140;
        }
        ExReleaseFastMutexUnsafe(FastMutex);
        KeReleaseGuardedMutex(v39);
        if ( (v129 & 0x80000000) != 0 )
          goto LABEL_344;
      }
      else
      {
        v145 = (__int64 *)(v18 + 296);
        v44 = *(_QWORD *)(v18 + 296);
        if ( v44 > v6 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_68;
          v25 = 1202525LL;
          goto LABEL_67;
        }
        if ( v44 == v6 )
        {
          v129 = 0;
          goto LABEL_344;
        }
      }
      NtfsGetDiskGeometry(v5, *(_DEVICE_OBJECT **)(v18 + 224), (__int64)&v182, &v152);
      v172 = (unsigned int *)(v18 + 364);
      v43 = *(unsigned int *)(v18 + 364);
      if ( (_DWORD)v43 != (_DWORD)v182 || v158 + v43 > v152 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_68;
        v25 = 1202549LL;
        goto LABEL_67;
      }
      v150 = v38 + 272;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v38 + 272) + 16LL), 0LL, 0, &IoStatus);
      NtfsNormalizeAndCleanupTransaction(v5, (NTSTATUS *)&IoStatus.0);
      if ( !NtfsPurgeCacheSection(v5, (_QWORD *)v38, 0LL, 0, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225499LL, 1202571LL);
        NtfsRaiseStatusInternal(v5, -1073741797, 0, 0, 1202571LL);
      }
      NtfsSnapshotScb(v5, v38);
      *(_QWORD *)(*(_QWORD *)(v38 + 480) + 64LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v38 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
      v45 = (((v6 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v170 = v45;
      v46 = v45;
      v133 = v45;
      v164 = (unsigned int *)(v18 + 480);
      v47 = v143;
      v48 = *v143;
      v49.QuadPart = (v45 + *(unsigned int *)(v18 + 480)) >> *v143 << *v143;
      v179[1] = v49.QuadPart;
      FastMutex = (PFAST_MUTEX)(v38 + 24);
      v50 = *(LARGE_INTEGER *)(v38 + 24);
      v163 = v50.QuadPart;
      v165 = v50;
      if ( v49.QuadPart <= v50.QuadPart )
      {
        v163 = 8 * v45;
        *v145 = 8 * v45;
        if ( v49.QuadPart < v165.QuadPart )
          NtfsDeleteAllocation(v5, 0LL, (struct _CC_FILE_SIZES *)v38, v49.QuadPart >> *v47, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      }
      else
      {
        v51 = v49.QuadPart - v50.QuadPart;
        v179[2] = v51;
        v52 = v51 >> v48;
        v157 = v51 >> v48;
        v53 = *(_QWORD *)(v18 + 336);
        v54 = v53 + 1;
        *(_QWORD *)v156 = v53 + 1;
        if ( v53 + 1 + (v51 >> v48) > v6 )
          v54 = v53;
        *(_QWORD *)v156 = v54;
        NtfsPreloadAllocationInternal(v5, v38, 0, 0LL, v50.QuadPart >> v48, 0LL);
        if ( (*(_DWORD *)(v5 + 12) & 0x20000) != 0 )
        {
          if ( *(_QWORD *)(v18 + 8184) )
          {
            v129 = NtfsSetTPMap(v5, *(__int64 *)v156, v157, 3);
            if ( (v129 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && v129 < 0xFFFFFFED
                && v129 != -1073741802
                && v129 + 2147483643 > 1
                && v129 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(v5, v129, 1202695LL);
              }
              NtfsRaiseStatusInternal(v5, v129, 0, 0, 1202695LL);
            }
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v38 + 384, v165.QuadPart >> *v143, *(LONGLONG *)v156, v157, 0, 1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 3221225626LL, 1202706LL);
            NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 1202706LL);
          }
          v134 = 1;
          NtfsWriteBytes(v5, v18, v38, v165, 0LL, v51, ((unsigned int)dword_1C0094D50 >> 19) & 4);
          v163 = 8 * v46;
          *v145 = 8 * v46;
          v55 = v171;
          if ( !NtfsLookupInFileRecord(
                  v5,
                  *v171,
                  (_DWORD *)(*v171 + 8),
                  *(_DWORD *)(v38 + 240),
                  (PCUNICODE_STRING)(v38 + 248),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v180)
            && (*(_DWORD *)(v38 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(v5, 2u, 1202740, v56, (int *)(*v55 + 8), *v55, 0);
            NtfsAttachRepairInfoPriv(v5, 512, 0LL, (_LIST_ENTRY *)0xA900125A34LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 3221225730LL, 1202740LL);
            NtfsRaiseStatusInternal(v5, -1073741566, *(_DWORD *)v55 + 8, *v55, 1202740LL);
          }
          NtfsAddAttributeAllocation(v5, v38, v180, 0LL, 0LL, 0);
          v134 = 0;
        }
        else
        {
          NtfsAddAllocation(v5, 0LL, v38, v163 >> *v143, v52, 0, 0LL);
          v163 = 8 * v46;
          *v145 = 8 * v46;
          v157 = 0LL;
        }
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v38 + 264), v38, (struct _CC_FILE_SIZES *)FastMutex);
        v45 = v170;
      }
      v57 = (int *)(v38 + 184);
      v58 = *(_DWORD *)(v38 + 184);
      if ( (v58 & 0x200) != 0 )
      {
        v58 = *v57;
        v18 = *(_QWORD *)v132;
        v38 = v144;
        v6 = v140;
        v46 = v133;
      }
      if ( (v58 & 0x20000) != 0 )
      {
        v59 = (signed __int64 *)(v38 + 448);
        v60 = *(_QWORD *)(v38 + 448);
        if ( v60 >= v46 )
        {
          if ( *(_QWORD *)(v38 + 40) > v46 )
          {
            if ( *(_QWORD *)(*(_QWORD *)v150 + 16LL) )
            {
              v61 = (v46 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v61 < v60 )
              {
                if ( (v58 & 0x200) != 0 )
                {
                  v18 = *(_QWORD *)v132;
                  v38 = v144;
                  v6 = v140;
                  v46 = v133;
                }
                *v59 = v61;
              }
            }
            else
            {
              if ( (v58 & 0x200) != 0 && v60 != v46 )
              {
                v18 = *(_QWORD *)v132;
                v38 = v144;
                v6 = v140;
                v46 = v133;
              }
              *v59 = v46;
            }
          }
        }
        else
        {
          if ( (v58 & 0x200) != 0 )
          {
            v18 = *(_QWORD *)v132;
            v38 = v144;
            v6 = v140;
            v46 = v133;
          }
          *v59 = v46;
        }
      }
      v62 = (signed __int64 *)(v38 + 40);
      *(_QWORD *)(v38 + 40) = v46;
      v63 = *v57;
      if ( (*v57 & 0x20000) == 0 || *(_QWORD *)(v38 + 32) >= v46 )
        goto LABEL_227;
      v64 = (signed __int64 *)(v38 + 448);
      v65 = v45;
      if ( v46 >= *(_QWORD *)(v38 + 448) )
        v65 = *(_QWORD *)(v38 + 448);
      if ( v65 <= v45 )
      {
LABEL_227:
        *(_QWORD *)(v38 + 32) = v46;
        v69 = (struct _CC_FILE_SIZES *)FastMutex;
        *(_QWORD *)(v38 + 456) = *(_QWORD *)&FastMutex->Count;
        NtfsWriteFileSizes(v5, v38, 0LL, 1, 1, 1);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v38 + 264), v38, v69);
        if ( !a3 )
        {
          v70 = 8 * v165.QuadPart;
          if ( *v145 < 8 * v165.QuadPart )
            v70 = *v145;
          v71 = *(_QWORD *)(v18 + 336);
          if ( v70 != v71 )
            NtfsModifyBitsInBitmap(v5, v18, v71, v70, 22, 21);
          if ( v157 )
            NtfsModifyBitsInBitmap(v5, v18, *(__int64 *)v156, *(_QWORD *)v156 + v157, 21, 22);
        }
        v170 = v163;
        if ( v163 != v6 )
          NtfsModifyBitsInBitmap(v5, v18, v6, v163, 21, 0);
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *v172, 0x6646744Eu);
        v168 = PoolWithTag;
        v73 = v155;
        NtfsReadBootSector(v5, v155, v18, PoolWithTag, 3);
        if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
        {
          v179[3] = 0xDD00125ABCLL;
          NtfsAttachCorruptionSimple(v5, 1LL, 0x802u, 1202876, 0);
          NtfsAttachRepairInfoPriv(v5, 0, 0LL, (_LIST_ENTRY *)0xDD00125ABCLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v5, 3221225522LL, 1202876LL);
          NtfsRaiseStatusInternal(v5, -1073741774, 0, 0, 1202876LL);
        }
        if ( *(_QWORD *)(v18 + 8184) )
        {
          v74 = v6 << *v143;
          v75 = *(_QWORD *)(v18 + 8216);
          StartingIndex = v74 < v75 ? 1 : (v75 != 0) + 1 + (v74 - v75) / *(_QWORD *)(v18 + 0x2000);
          if ( StartingIndex != *(_DWORD *)(v18 + 8176) )
          {
            v148 = (((StartingIndex + 7) >> 3) + 3) & 0xFFFFFFFC;
            v76 = v148;
            BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v148, 0x6646744Eu);
            memset(BitMapBuffer, 0, v76);
          }
        }
        v77 = v145;
        *v145 = v6;
        v78 = v149;
        *v173 = v149;
        v149 = --v78;
        *v174 = v78;
        PoolWithTag[5] = v78;
        NtfsWriteBootSector(v5, v73, v18, PoolWithTag, 3);
        NtfsCheckpointCurrentTransaction(v5);
        if ( !*(_QWORD *)(v18 + 8184) )
        {
LABEL_284:
          NtfsUpdateTieringInfo(v5);
          NtfsScanEntireBitmap(v5, v18, 0);
          LfsFlushToLsn(*(_QWORD *)(v18 + 232), NtfsLargeMax);
          *(_QWORD *)(v18 + 336) = *v77;
          v96 = *v77 << *v143;
          v97 = v175;
          v98 = *(_QWORD *)v175;
          v99 = *(_DWORD *)(*(_QWORD *)v175 + 184LL);
          if ( (v99 & 0x20000) != 0 && *(_QWORD *)(v98 + 24) > v96 && *(_QWORD *)(v98 + 448) > v96 )
          {
            if ( (v99 & 0x200) != 0 )
              v98 = *(_QWORD *)v175;
            *(_QWORD *)(v98 + 448) = v96;
          }
          *(_QWORD *)(*(_QWORD *)v97 + 24LL) = v96;
          v100 = *(_QWORD *)v97;
          v101 = *(_DWORD *)(*(_QWORD *)v97 + 184LL);
          if ( (v101 & 0x20000) == 0 )
            goto LABEL_308;
          v102 = *(_QWORD *)(v100 + 24);
          if ( *(_QWORD *)(v100 + 32) >= v102 )
            goto LABEL_308;
          if ( v102 >= *(_QWORD *)(v100 + 448) )
            v102 = *(_QWORD *)(v100 + 448);
          if ( v102 <= *(_QWORD *)(v100 + 40) )
          {
LABEL_308:
            *(_QWORD *)(*(_QWORD *)v97 + 32LL) = *(_QWORD *)(*(_QWORD *)v97 + 24LL);
            v107 = *(_QWORD *)v97;
            if ( (*(_DWORD *)(*(_QWORD *)v97 + 184LL) & 0x200) != 0 )
              v107 = *(_QWORD *)v97;
            v108 = *(_DWORD *)(v107 + 184);
            if ( (v108 & 0x20000) == 0 )
              goto LABEL_335;
            v109 = *(_QWORD *)(v107 + 448);
            v110 = *(_QWORD *)(v107 + 32);
            if ( v109 < v110 )
            {
              v111 = (*(_DWORD *)(v107 + 184) & 0x200) == 0;
              goto LABEL_332;
            }
            if ( *(_QWORD *)(v107 + 40) > v110 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v107 + 272) + 16LL) )
              {
                if ( (v108 & 0x200) == 0 )
                {
LABEL_334:
                  *(_QWORD *)(v107 + 448) = *(_QWORD *)(v107 + 32);
                  goto LABEL_335;
                }
                v111 = v109 == v110;
LABEL_332:
                if ( !v111 )
                  v107 = *(_QWORD *)v97;
                goto LABEL_334;
              }
              if ( v110 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v108 & 0x200) != 0 && v109 != 0x7FFFFFFFFFFFFFFFLL )
                  v107 = *(_QWORD *)v97;
                v112 = *(_QWORD *)(v107 + 32);
                goto LABEL_329;
              }
              if ( (__int64)((v110 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v109 )
              {
                if ( (v108 & 0x200) != 0 )
                  v107 = *(_QWORD *)v97;
                v112 = (*(_QWORD *)(v107 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_329:
                *(_QWORD *)(v107 + 448) = v112;
              }
            }
LABEL_335:
            *(_QWORD *)(*(_QWORD *)v97 + 40LL) = *(_QWORD *)(*(_QWORD *)v97 + 32LL);
            if ( (*(_DWORD *)v142 & 0x80u) == 0 )
              _InterlockedOr((volatile signed __int32 *)v142, 0x80u);
            v113 = a3;
            v24 = *(_QWORD *)v132;
            v133 = *(_QWORD *)v132;
            if ( a3 )
            {
              *(_QWORD *)(*(_QWORD *)v132 + 5416LL) = 0x7FFFFFFFFFFFFFFFLL;
              *(_QWORD *)(v24 + 5424) = 0LL;
              *(_QWORD *)(v24 + 1480) = 0LL;
            }
            v114 = v139;
            if ( !a3 || *(_DWORD *)v139 == 2 )
              FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v162 + 48), 0xDu);
LABEL_346:
            v115 = KeQueryUnbiasedInterruptTime();
            v188 = v115;
            NtfsTelemetryFillVcbVolumeState(v24);
            v116 = NtfsTelemetryGuard(0x800u);
            v117 = UnbiasedInterruptTime;
            if ( v116 )
              NtfsTelemetryVolumeSizeChange(
                (unsigned int)v181,
                v24,
                v129,
                (unsigned __int16)v137,
                v115 - UnbiasedInterruptTime,
                v125,
                (__int64)&v185);
            NtfsRepairGetVolumeId(v5, v24, 1, (__int64)P, v128);
            if ( (v129 & 0x80000000) != 0 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
              {
                if ( v188 && v187 )
                  v142 = 1000 * (v188 - v187) / NtfsPerformanceFrequency.QuadPart;
                else
                  v142 = 0LL;
                if ( v187 && v186 )
                  FastMutex = (PFAST_MUTEX)(1000 * (v187 - v186) / NtfsPerformanceFrequency.QuadPart);
                else
                  FastMutex = 0LL;
                if ( v186 && v185 )
                  v150 = 1000 * (v186 - v185) / NtfsPerformanceFrequency.QuadPart;
                else
                  v150 = 0LL;
                if ( v115 && v117 )
                  v152 = 1000 * (v115 - v117) / NtfsPerformanceFrequency.QuadPart;
                else
                  v152 = 0LL;
                if ( v113 )
                  v137 = *v114;
                else
                  v137 = 0;
                v119 = *(_DWORD *)(v24 + 6708);
                v120 = 0;
                if ( (unsigned int)(v119 - 1) <= 0x10 )
                  v120 = v119;
                v126 = v120;
                v24 = v133;
                McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxxhqq_EtwWriteTransfer(
                  v138,
                  LOWORD(P[0]) >> 1,
                  v153 * *(unsigned int *)(v133 + 364) / 0x100000,
                  v133 + 7864,
                  LOWORD(P[0]) >> 1,
                  (__int64)P[1],
                  v153 * *(unsigned int *)(v133 + 364) / 0x100000,
                  v158 / 0x100000,
                  v133 + 7848,
                  *(unsigned __int16 *)(v133 + 6712) >> 1,
                  *(_QWORD *)(v133 + 6720),
                  *(unsigned __int16 *)(v133 + 6728) >> 1,
                  *(_QWORD *)(v133 + 6736),
                  *(unsigned __int16 *)(v133 + 6744) >> 1,
                  *(_QWORD *)(v133 + 6752),
                  *(unsigned __int16 *)(v133 + 6760) >> 1,
                  *(_QWORD *)(v133 + 6768),
                  v126,
                  *(unsigned __int16 *)(v133 + 6776) >> 1,
                  *(_QWORD *)(v133 + 6784),
                  v113 != 0,
                  v137,
                  v152,
                  v150,
                  (char)FastMutex,
                  v142,
                  v138,
                  v129,
                  v129);
                goto LABEL_395;
              }
            }
            else if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
            {
              if ( v188 && v187 )
                v142 = 1000 * (v188 - v187) / NtfsPerformanceFrequency.QuadPart;
              else
                v142 = 0LL;
              if ( v187 && v186 )
                FastMutex = (PFAST_MUTEX)(1000 * (v187 - v186) / NtfsPerformanceFrequency.QuadPart);
              else
                FastMutex = 0LL;
              if ( v186 && v185 )
                v150 = 1000 * (v186 - v185) / NtfsPerformanceFrequency.QuadPart;
              else
                v150 = 0LL;
              if ( v115 && v117 )
                v152 = 1000 * (v115 - v117) / NtfsPerformanceFrequency.QuadPart;
              else
                v152 = 0LL;
              if ( v113 )
                v137 = *v114;
              else
                v137 = 0;
              v118 = 0;
              if ( (unsigned int)(*(_DWORD *)(v24 + 6708) - 1) <= 0x10 )
                v118 = *(_DWORD *)(v24 + 6708);
              McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer(
                *(_QWORD *)(v24 + 6784),
                LOWORD(P[0]) >> 1,
                v153 * *(unsigned int *)(v24 + 364) / 0x100000,
                v24 + 7864,
                LOWORD(P[0]) >> 1,
                (__int64)P[1],
                v153 * *(unsigned int *)(v24 + 364) / 0x100000,
                v158 / 0x100000,
                v24 + 7848,
                *(unsigned __int16 *)(v24 + 6712) >> 1,
                *(_QWORD *)(v24 + 6720),
                *(unsigned __int16 *)(v24 + 6728) >> 1,
                *(_QWORD *)(v24 + 6736),
                *(unsigned __int16 *)(v24 + 6744) >> 1,
                *(_QWORD *)(v24 + 6752),
                *(unsigned __int16 *)(v24 + 6760) >> 1,
                *(_QWORD *)(v24 + 6768),
                v118,
                *(unsigned __int16 *)(v24 + 6776) >> 1,
                *(_QWORD *)(v24 + 6784),
                v113 != 0,
                v137,
                v152,
                v150,
                (char)FastMutex,
                v142);
LABEL_395:
              v5 = v154;
            }
            if ( v128[0] )
              ExFreePoolWithTag(P[1], 0);
            if ( BitMapBuffer )
              ExFreePoolWithTag(BitMapBuffer, 0);
            if ( v168 )
              ExFreePoolWithTag(v168, 0);
            if ( v135 )
            {
              v121 = *(_QWORD *)(v24 + 72);
              if ( *(_WORD *)v121 != 1794 )
                v121 = *(_QWORD *)(v121 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v121 + 112));
            }
            if ( v127 )
              NtfsReleaseFcbEx(v5, v146[7].AllocationSize.QuadPart, 0);
            if ( v136 )
            {
              NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v24 + 48) + 168LL), 0);
              NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v24 + 192) + 168LL), 0);
            }
            NtfsReleaseVcb(v5, v24);
            NtfsCleanupAttributeContext(v122, v180);
            v19 = v129;
            if ( NtfsStatusDebugFlags
              && v129 != 294
              && v129
              && v129 - 298 > 1
              && v129 < 0xFFFFFFED
              && v129 != -1073741608
              && v129 != -1073741802
              && v129 + 2147483643 > 1
              && v129 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(v5, v129, 1203358LL);
            }
            LOBYTE(v123) = v155 != 0;
            NtfsExtendedCompleteRequestInternal(v5, v155, v19, v123, (v19 & 0x80000000) == 0);
            return v19;
          }
          if ( (v101 & 0x200) != 0 )
            v100 = *(_QWORD *)v97;
          v103 = *(_DWORD *)(v100 + 184);
          if ( (v103 & 0x20000) != 0 )
          {
            v104 = *(_QWORD *)(v100 + 448);
            if ( v104 < v102 )
            {
              v105 = (*(_DWORD *)(v100 + 184) & 0x200) == 0;
              goto LABEL_315;
            }
            if ( *(_QWORD *)(v100 + 40) > v102 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v100 + 272) + 16LL) && v102 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v106 = (v102 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v106 < v104 )
                {
                  if ( (v103 & 0x200) != 0 )
                    v100 = *(_QWORD *)v97;
                  *(_QWORD *)(v100 + 448) = v106;
                }
                goto LABEL_307;
              }
              if ( (v103 & 0x200) == 0 )
                goto LABEL_317;
              v105 = v104 == v102;
LABEL_315:
              if ( !v105 )
                v100 = *(_QWORD *)v97;
LABEL_317:
              *(_QWORD *)(v100 + 448) = v102;
            }
          }
LABEL_307:
          *(_QWORD *)(*(_QWORD *)v97 + 40LL) = v102;
          goto LABEL_308;
        }
        v79 = (_RTL_BITMAP *)(v18 + 8176);
        v80 = *(_DWORD *)(v18 + 8176);
        v81 = 0;
        v166 = 0;
        if ( _bittest64(*(const signed __int64 **)(v18 + 8184), v80 - 1) && v80 > 1 )
        {
          RtlClearBit((PRTL_BITMAP)(v18 + 8176), v80 - 1);
          *(_QWORD *)(v18 + 288) -= (__int64)(*v164 + *(_QWORD *)(v18 + 8232)) >> *v143;
          v81 = v79->SizeOfBitMap - 1;
          v166 = v81;
        }
        if ( BitMapBuffer )
        {
          if ( v80 > StartingIndex )
            *(_QWORD *)(v18 + 288) -= *(_DWORD *)(v18 + 8200)
                                    * RtlNumberOfSetBitsInRange(
                                        (PRTL_BITMAP)(v18 + 8176),
                                        StartingIndex,
                                        v80 - StartingIndex);
          v77 = v145;
        }
        if ( StartingIndex <= 1 )
        {
          *(_QWORD *)(v18 + 8232) = 0LL;
          *(_QWORD *)(v18 + 288) = *v77;
          v85 = v143;
          *(_QWORD *)(v18 + 8224) = *v77 << *v143;
        }
        else
        {
          v82 = *(_QWORD *)(v18 + 8224);
          v83 = v143;
          if ( v82 != *(_QWORD *)(v18 + 8216) )
          {
            v84 = v164;
            *(_QWORD *)(v18 + 288) -= (v82 + *v164) >> *v143;
            *(_QWORD *)(v18 + 288) += (__int64)(*(_QWORD *)(v18 + 8216) + *v84) >> *v83;
            v82 = *(_QWORD *)(v18 + 8216);
            *(_QWORD *)(v18 + 8224) = v82;
          }
          *(_QWORD *)(v18 + 8232) = (unsigned __int64)((v6 << *v83) - v82) % *(_QWORD *)(v18 + 0x2000);
          v85 = v143;
        }
        if ( BitMapBuffer )
        {
          BitMapHeader = 0LL;
          v86 = StartingIndex;
          RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, StartingIndex);
          if ( v80 < v86 )
            v86 = v80;
          RtlExtractBitMap((PRTL_BITMAP)(v18 + 8176), &BitMapHeader, 0, v86);
          ExFreePoolWithTag(*(PVOID *)(v18 + 8184), 0);
          *v79 = BitMapHeader;
          BitMapBuffer = 0LL;
        }
        v87 = StartingIndex - 1;
        if ( v81 )
        {
          if ( v81 < v87 )
          {
            RtlSetBit((PRTL_BITMAP)(v18 + 8176), v81);
            v88 = *(unsigned int *)(v18 + 8200);
LABEL_268:
            *(_QWORD *)(v18 + 288) += v88;
LABEL_272:
            if ( v157 )
            {
              v89 = *v85;
              v90 = *(_QWORD *)v156 << *v85;
              v91 = *(_QWORD *)(v18 + 8224);
              if ( v90 < v91 )
                v92 = 0;
              else
                v92 = (v91 != 0) + (unsigned int)((v90 - v91) / *(_QWORD *)(v18 + 0x2000));
              v93 = (*(_QWORD *)v156 + v157 - 1) << v89;
              if ( v93 < v91 )
                v94 = 0;
              else
                v94 = (v91 != 0) + (unsigned int)((v93 - v91) / *(_QWORD *)(v18 + 0x2000));
              *(_QWORD *)(v18 + 288) += *(_DWORD *)(v18 + 8200)
                                      * RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v18 + 8176), v92, v94 - v92 + 1);
              if ( v94 == v87 && !_bittest64(*(const signed __int64 **)(v18 + 8184), v94) )
              {
                v95 = *(_QWORD *)(v18 + 288) - *(unsigned int *)(v18 + 8200);
                *(_QWORD *)(v18 + 288) = v95;
                *(_QWORD *)(v18 + 288) = v95 + *(_QWORD *)(v18 + 8232) / (unsigned __int64)*(unsigned int *)(v18 + 356);
              }
              RtlSetBits((PRTL_BITMAP)(v18 + 8176), v92, v94 - v92 + 1);
            }
            v77 = v145;
            goto LABEL_284;
          }
          if ( v81 == v87 )
          {
            RtlSetBit((PRTL_BITMAP)(v18 + 8176), v81);
            v88 = (__int64)(*(_QWORD *)(v18 + 8232) + *v164) >> *v85;
            goto LABEL_268;
          }
        }
        if ( _bittest64(*(const signed __int64 **)(v18 + 8184), v87) && StartingIndex > 1 )
        {
          *(_QWORD *)(v18 + 288) -= *(unsigned int *)(v18 + 8200);
          *(_QWORD *)(v18 + 288) += (__int64)(*(_QWORD *)(v18 + 8232) + *v164) >> *v85;
        }
        goto LABEL_272;
      }
      if ( (v63 & 0x200) != 0 )
      {
        v63 = *v57;
        v18 = *(_QWORD *)v132;
        v38 = v144;
        v6 = v140;
        v46 = v133;
      }
      if ( (v63 & 0x20000) != 0 )
      {
        v66 = *v64;
        if ( *v64 < v65 )
        {
          v67 = (v63 & 0x200) == 0;
          goto LABEL_223;
        }
        if ( *v62 > v65 )
        {
          if ( *(_QWORD *)(*(_QWORD *)v150 + 16LL) && v65 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v68 = (v65 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v68 < v66 )
            {
              if ( (v63 & 0x200) != 0 )
              {
                v18 = *(_QWORD *)v132;
                v38 = v144;
                v6 = v140;
                v46 = v133;
              }
              *v64 = v68;
            }
            goto LABEL_226;
          }
          if ( (v63 & 0x200) == 0 )
            goto LABEL_225;
          v67 = v66 == v65;
LABEL_223:
          if ( !v67 )
          {
            v18 = *(_QWORD *)v132;
            v38 = v144;
            v6 = v140;
            v46 = v133;
          }
LABEL_225:
          *v64 = v65;
        }
      }
LABEL_226:
      *v62 = v65;
      goto LABEL_227;
    }
    NtfsAddSparseAllocation(v5, 0LL, (__int64)v28, QuadPart, v30 - QuadPart);
    LowPart = v28[7].ValidDataLength.LowPart;
    if ( (LowPart & 0x20000) == 0 || v28[1].FileSize.QuadPart >= v30 )
      goto LABEL_131;
    ValidDataLength = v28[18].ValidDataLength;
    if ( v30 < ValidDataLength.QuadPart )
      ValidDataLength.QuadPart = v30;
    if ( ValidDataLength.QuadPart <= v28[1].ValidDataLength.QuadPart )
    {
LABEL_131:
      p_AllocationSize = &v146->AllocationSize;
      v146[1].FileSize.QuadPart = v30;
      NtfsWriteFileSizes(v5, (__int64)p_AllocationSize, 0LL, 0, 1, 1);
      goto LABEL_139;
    }
    if ( (LowPart & 0x200) != 0 )
    {
      LowPart = v28[7].ValidDataLength.LowPart;
      v18 = *(_QWORD *)v132;
      v133 = *(_QWORD *)v132;
      v6 = v140;
    }
    v34 = v28[18].ValidDataLength.QuadPart;
    if ( v34 >= ValidDataLength.QuadPart )
    {
      if ( v28[1].ValidDataLength.QuadPart <= ValidDataLength.QuadPart )
        goto LABEL_130;
      if ( *(_QWORD *)(v146[11].FileSize.QuadPart + 16) )
      {
        if ( ValidDataLength.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (LowPart & 0x200) != 0 && v34 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v18 = *(_QWORD *)v132;
            v133 = *(_QWORD *)v132;
            v6 = v140;
          }
          v28[18].ValidDataLength.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v36 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v36 < v34 )
          {
            if ( (LowPart & 0x200) != 0 )
            {
              v18 = *(_QWORD *)v132;
              v133 = *(_QWORD *)v132;
              v6 = v140;
            }
            v28[18].ValidDataLength.QuadPart = v36;
          }
        }
        goto LABEL_130;
      }
      if ( (LowPart & 0x200) == 0 )
      {
LABEL_122:
        v28[18].ValidDataLength = ValidDataLength;
LABEL_130:
        v28[1].ValidDataLength = ValidDataLength;
        goto LABEL_131;
      }
      v35 = v34 == ValidDataLength.QuadPart;
    }
    else
    {
      v35 = (LowPart & 0x200) == 0;
    }
    if ( !v35 )
    {
      v18 = *(_QWORD *)v132;
      v133 = *(_QWORD *)v132;
      v6 = v140;
    }
    goto LABEL_122;
  }
  v19 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v5, 3221225634LL, 1201895LL);
  LOBYTE(v17) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(v5, a2, -1073741662, v17, 0);
  if ( !NtfsStatusDebugFlags )
    return v19;
  v20 = 1201896LL;
LABEL_431:
  NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
  return v19;
}
