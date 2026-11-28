/*
 * XREFs of NtfsEncryptDecryptOnline @ 0x1C0205FD0
 * Callers:
 *     NtfsSetEncryption @ 0x1C02245B0 (NtfsSetEncryption.c)
 * Callees:
 *     LfsSetDefragLsn @ 0x1C0001008 (LfsSetDefragLsn.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupAllocation @ 0x1C0003E70 (NtfsLookupAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00056A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000B8F0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C000DA7C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C000DAB8 (NtfsLockFsRtlHeader.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000E678 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00101DC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0011500 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00119B0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0011EBC (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsFreeIoContext @ 0x1C0013D98 (NtfsFreeIoContext.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0019914 (NtfsDeleteEncryptionContext.c)
 *     NtfsSnapshotScb @ 0x1C0019E04 (NtfsSnapshotScb.c)
 *     NtfsInitializeIoContext @ 0x1C001B378 (NtfsInitializeIoContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x1C0023814 (NtfsWaitOnIo.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0024C08 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0024E88 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAcquireRange @ 0x1C002514C (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C0025604 (NtfsReleaseRangeInternal.c)
 *     NtfsSingleAsync @ 0x1C0025838 (NtfsSingleAsync.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00298A8 (NtfsAcquireCheckpointSynchronization.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_q @ 0x1C0043660 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquirePagingShared @ 0x1C00C9C60 (NtfsAcquirePagingShared.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00CED88 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00CEEB4 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsPersistDelayedAllocation @ 0x1C0113E24 (NtfsPersistDelayedAllocation.c)
 *     NtfsAllocateClusters @ 0x1C01160DC (NtfsAllocateClusters.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0117E54 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     LfsFlushToLsn @ 0x1C011D440 (LfsFlushToLsn.c)
 *     NtfsAddAttributeAllocation @ 0x1C01283D0 (NtfsAddAttributeAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateAttribute @ 0x1C013256C (NtfsCreateAttribute.c)
 *     NtfsTeardownStructures @ 0x1C0133810 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148C20 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014E800 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C0173CA0 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsEncryptDecryptOnline(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v5; // r15d
  char v8; // bl
  unsigned int v9; // r14d
  __int64 v10; // r13
  PVOID PoolWithTag; // r12
  unsigned __int8 v12; // bl
  __int64 v13; // r15
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  ULONG v20; // r15d
  struct _MDL *v21; // rax
  struct _MDL *v22; // r15
  unsigned __int8 v23; // r15
  ULONG v24; // ecx
  ULONG v25; // eax
  __int64 v26; // rcx
  char v27; // r15
  char v28; // r15
  char v29; // bl
  int v30; // ecx
  __int64 v31; // rcx
  char v32; // bl
  int v33; // eax
  __int64 v34; // r8
  int v35; // r14d
  char v36; // r15
  __int64 v37; // rcx
  char v38; // bl
  __int64 v39; // rcx
  __int64 v40; // rcx
  char v41; // r15
  char v42; // bl
  PSLIST_ENTRY Scb; // r14
  char v44; // al
  _SLIST_ENTRY *v45; // rdx
  int Next; // ecx
  __int64 v47; // rcx
  int v48; // r14d
  __int64 v49; // r8
  __int64 v50; // rax
  __int64 v51; // r9
  __int64 v52; // rcx
  bool v53; // cf
  int v54; // eax
  __int64 v55; // rax
  int v56; // ecx
  unsigned __int64 v57; // r8
  __int64 v58; // rdx
  char v59; // bl
  __int64 v60; // rcx
  char v61; // r8
  LONGLONG v62; // rdx
  LONGLONG v63; // r9
  LONGLONG v64; // rax
  __int64 v65; // rax
  int v66; // ecx
  int v67; // ecx
  PSLIST_ENTRY v68; // r14
  __int64 v69; // rbx
  __int64 v70; // r9
  __int64 v71; // rcx
  char v72; // bl
  LONGLONG v73; // rcx
  unsigned __int64 v74; // rdx
  __int64 v75; // r8
  __int64 v76; // rdx
  int v77; // eax
  __int64 v78; // rcx
  unsigned int i; // eax
  __int64 v80; // rcx
  PSLIST_ENTRY v81; // rbx
  __int64 v82; // rcx
  unsigned int v83; // r8d
  __int64 v84; // rdx
  char v85; // al
  int v86; // eax
  unsigned int k; // eax
  __int64 v88; // rcx
  __int64 v89; // rcx
  unsigned int m; // ecx
  unsigned int v91; // eax
  _QWORD *v92; // rcx
  __int64 v93; // rcx
  _QWORD *v94; // rcx
  int v96; // ebx
  int v97; // ebx
  PIRP Irp; // [rsp+98h] [rbp-278h]
  PIRP Irpa; // [rsp+98h] [rbp-278h]
  size_t v100; // [rsp+B0h] [rbp-260h]
  unsigned __int8 v101; // [rsp+D8h] [rbp-238h]
  unsigned __int8 v102; // [rsp+D8h] [rbp-238h]
  unsigned __int8 v103; // [rsp+D8h] [rbp-238h]
  char v104; // [rsp+D9h] [rbp-237h]
  char v105; // [rsp+DCh] [rbp-234h]
  char v106; // [rsp+DEh] [rbp-232h]
  bool v107; // [rsp+DFh] [rbp-231h] BYREF
  int v108; // [rsp+E0h] [rbp-230h]
  unsigned int v109; // [rsp+E4h] [rbp-22Ch]
  int v110; // [rsp+E8h] [rbp-228h]
  int v111; // [rsp+ECh] [rbp-224h]
  PVOID v112; // [rsp+F0h] [rbp-220h] BYREF
  __int16 v113; // [rsp+F8h] [rbp-218h]
  __int16 v114; // [rsp+FCh] [rbp-214h]
  __int64 v115; // [rsp+100h] [rbp-210h]
  PMDL Mdl; // [rsp+108h] [rbp-208h] BYREF
  __int64 v117; // [rsp+110h] [rbp-200h]
  LONGLONG SectorCountFromLbn; // [rsp+118h] [rbp-1F8h] BYREF
  __int64 v119; // [rsp+120h] [rbp-1F0h]
  LONGLONG v120; // [rsp+128h] [rbp-1E8h]
  signed int v121; // [rsp+130h] [rbp-1E0h]
  unsigned int v122; // [rsp+134h] [rbp-1DCh]
  unsigned int v123; // [rsp+138h] [rbp-1D8h]
  ULONG v124; // [rsp+13Ch] [rbp-1D4h]
  LONGLONG v125; // [rsp+140h] [rbp-1D0h] BYREF
  LONGLONG v126; // [rsp+148h] [rbp-1C8h]
  __int64 v127; // [rsp+150h] [rbp-1C0h] BYREF
  int v128; // [rsp+158h] [rbp-1B8h]
  unsigned int v129; // [rsp+15Ch] [rbp-1B4h]
  __int64 v130[2]; // [rsp+160h] [rbp-1B0h] BYREF
  ULONG v131; // [rsp+170h] [rbp-1A0h] BYREF
  LONGLONG Lbn; // [rsp+178h] [rbp-198h] BYREF
  LONGLONG v133; // [rsp+180h] [rbp-190h] BYREF
  LONGLONG v134; // [rsp+188h] [rbp-188h] BYREF
  __int64 v135; // [rsp+190h] [rbp-180h]
  LONGLONG v136; // [rsp+198h] [rbp-178h] BYREF
  __int128 v137; // [rsp+1A0h] [rbp-170h] BYREF
  __int128 v138; // [rsp+1B0h] [rbp-160h]
  __int64 v139[12]; // [rsp+1C8h] [rbp-148h] BYREF
  LONGLONG v140; // [rsp+228h] [rbp-E8h]
  LONGLONG j; // [rsp+230h] [rbp-E0h]
  _OWORD v142[3]; // [rsp+240h] [rbp-D0h] BYREF
  __int64 v143; // [rsp+270h] [rbp-A0h]
  _SLIST_ENTRY v144[9]; // [rsp+278h] [rbp-98h] BYREF

  v8 = 0x80;
  v9 = 0;
  v109 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v130[1] = v10;
  Mdl = 0LL;
  PoolWithTag = 0LL;
  v112 = 0LL;
  v108 = 0;
  v110 = 0;
  memset(v144, 0, 0x58uLL);
  v137 = 0LL;
  v138 = 0LL;
  v127 = 0LL;
  v114 = 0;
  SectorCountFromLbn = 0LL;
  Lbn = 0LL;
  LOBYTE(v5) = 0;
  v111 = v5;
  v106 = 0;
  v119 = 0LL;
  v117 = 0LL;
  v104 = 0;
  *(_DWORD *)(a1 + 16) |= 0x80000000;
  memset(v139, 0, 0x58uLL);
  v105 = 1;
  if ( *(_QWORD *)(a3 + 16) )
  {
    if ( (a5 & 0x2000000) != 0 || (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
      v8 = -126;
    }
    else
    {
      NtfsAcquirePagingShared(a1, a3, *(_BYTE *)(a1 + 12) & 1, 0LL);
      v8 = -124;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
  v12 = v8 | 1;
  v101 = v12;
  v13 = 2LL;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
  {
    v9 = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_12:
      PoolWithTag = v112;
      v12 = v101;
      goto LABEL_270;
    }
    v14 = 808867LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v14);
    goto LABEL_12;
  }
  if ( (v12 & 4) != 0 && (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    v15 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v15 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v15 + 112));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v12 = v12 & 0xF8 | 3;
    v101 = v12;
  }
  if ( (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    v16 = *(_DWORD *)(a4 + 8);
    _InterlockedOr((volatile signed __int32 *)(a4 + 8), 0x100u);
    ++*(_DWORD *)(a3 + 432);
    v9 = v109;
    PoolWithTag = v112;
    v108 = v110;
    v12 = v101;
    LOBYTE(v16) = 0;
    v111 = v16;
    v119 = v117;
  }
  if ( (v12 & 2) != 0 && (*(_DWORD *)(a3 + 184) & 0x2000000) == 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
    v12 = v12 & 0xF9 | 4;
    v101 = v12;
  }
  v17 = *(_DWORD *)(a3 + 496);
  if ( (v17 & 0x10000) != 0 )
  {
    v9 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v14 = 808948LL;
    goto LABEL_11;
  }
  if ( (v17 & 0x4000000) != 0 )
  {
    v9 = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v14 = 808958LL;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_DWORD *)(a3 + 240),
            (PCUNICODE_STRING)(a3 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v139) )
    {
      v9 = 0;
      goto LABEL_270;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v139[0]);
    NtfsCleanupAttributeContext(v18, v139);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  v12 &= ~1u;
  NtfsCleanupAttributeContext(v19, v139);
  v105 = 0;
  v20 = *(_DWORD *)(v10 + 356);
  if ( v20 < 0x200000 )
    v20 = 0x200000;
  v121 = v20;
  v124 = v20;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v20, 0x4446744Eu);
  v112 = PoolWithTag;
  if ( PoolWithTag )
  {
    v21 = IoAllocateMdl(PoolWithTag, v20, 0, 0, 0LL);
    v22 = v21;
    Mdl = v21;
    if ( v21 )
    {
      MmBuildMdlForNonPagedPool(v21);
      MmMdlPageContentsState(v22, 1LL);
    }
    else
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
      v112 = 0LL;
    }
  }
  v23 = v12;
  if ( !PoolWithTag )
  {
    v12 |= 0x40u;
    v23 = v12;
    v24 = (*(_DWORD *)(a3 + 496) & 8) != 0 ? *(_DWORD *)(*(_QWORD *)(v10 + 5560) + 144LL) : dword_1C0095018;
    v124 = v24;
    v121 = v24;
    v25 = *(_DWORD *)(v10 + 356);
    if ( v24 < v25 )
    {
      v121 = *(_DWORD *)(v10 + 356);
      v124 = v25;
    }
  }
  NtfsInitializeIoContext(a1, v144, 0);
  if ( (v23 & 6) != 0 )
  {
    v26 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v26 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v26 + 112));
    v12 = v23 & 0xF9;
  }
  v27 = 0;
  while ( 2 )
  {
    if ( (_BYTE)v111 )
      goto LABEL_238;
    v125 = 0LL;
    v134 = 0LL;
    v130[0] = 0LL;
    NtfsPurgeFileRecordCache(a1);
    if ( (v12 & 0x20) != 0 )
    {
      memset(v142, 0, sizeof(v142));
      v143 = 0LL;
      v107 = 0;
      v28 = v27 & 0xF7;
      NtfsAcquireCheckpointSynchronization(a1, v10, 18);
      NtfsAcquireSharedVcb(a1, v10, 1);
      v29 = v12 & 0xD7 | 8;
      v30 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
      if ( (v30 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 809172LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 809172LL);
      }
      if ( (v30 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 809181LL);
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 809181LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
      *(_BYTE *)(v10 + 1281) = 1;
      v113 = *(_WORD *)(*(_QWORD *)(v10 + 1272) + 4LL);
      if ( v113 )
        KeClearEvent((PRKEVENT)(v10 + 5376));
      ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
      if ( v113 )
        KeWaitForSingleObject((PVOID)(v10 + 5376), Executive, 0, 0, 0LL);
      NtfsCheckpointVolume((_DWORD *)a1, v10, 1, 0, 0, 0, *(_QWORD *)(a1 + 192));
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x21u,
          (__int64)&WPP_bb5ecbc0a91f3e53e12a45afb454834a_Traceguids,
          v10);
      }
      NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 96), (PLONGLONG *)&NtfsLargeMax, 1u);
      NtfsMarkUnusedContextPreTrimProcessing(a1);
      NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, (__int64)v142);
      v27 = v28 | 8;
      v104 = v27;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x22u,
          (__int64)&WPP_bb5ecbc0a91f3e53e12a45afb454834a_Traceguids,
          v10);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
      *(_BYTE *)(v10 + 1281) = 0;
      ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
      NtfsReleaseCheckpointSynchronization(v31, v10, 18);
      v107 = (v29 & 8) != 0;
      NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v142, &v107);
      if ( v107 )
        NtfsReleaseVcb(a1, v10);
      v12 = v29 & 0xF7;
    }
    while ( 1 )
    {
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireSharedVcb(a1, v10, 1);
      v32 = v12 | 8;
      if ( (v27 & 4) != 0 )
      {
        NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
        v12 = v32 | 2;
      }
      else
      {
        NtfsAcquirePagingShared(a1, a3, 1u, 0LL);
        v12 = v32 | 4;
      }
      v102 = v12;
      v33 = *(_DWORD *)(a3 + 496);
      if ( (v33 & 0x10000) != 0 )
      {
        v9 = -1073741202;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_78:
          v109 = v9;
          v108 = v110;
          goto LABEL_79;
        }
        v34 = 809300LL;
LABEL_77:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v34);
        goto LABEL_78;
      }
      if ( (v33 & 0x4000000) != 0 )
      {
        v9 = -1073741431;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v34 = 809310LL;
        goto LABEL_77;
      }
      if ( (v33 & 0x40) != 0 )
      {
        v9 = -1073741533;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v34 = 809320LL;
        goto LABEL_77;
      }
      if ( (v33 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
      {
        v9 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v34 = 809333LL;
        goto LABEL_77;
      }
      v35 = v121;
      v108 = v121;
      v110 = v121;
      if ( *(_QWORD *)(a3 + 600) + v121 >= *(__int64 *)(a3 + 40) )
      {
        v35 = -*(_DWORD *)(*(_QWORD *)(a3 + 176) + 356LL) & (*(_DWORD *)(a3 + 40)
                                                           - *(_DWORD *)(a3 + 600)
                                                           + *(_DWORD *)(*(_QWORD *)(a3 + 176) + 356LL)
                                                           - 1);
        v110 = v35;
        if ( v35 > v121 )
          v35 = v121;
        v108 = v35;
        v110 = v35;
      }
      if ( (v12 & 4) == 0 )
        break;
      NtfsLockFsRtlHeader(a1, a3);
      v36 = v27 | 2;
      if ( *(_QWORD *)(a3 + 600) + v35 < *(__int64 *)(a3 + 40) )
      {
        if ( (a5 & 0x2000000) != 0 )
        {
          memset(v139, 0, 0x58uLL);
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          v38 = v12 | 1;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a3 + 168),
                  (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                  0x80u,
                  (PCUNICODE_STRING)&NtfsEfsBackupName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v139) )
          {
            v39 = a3;
            if ( *(_WORD *)a3 != 1794 )
              v39 = *(_QWORD *)(a3 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v39 + 112));
            v38 &= ~4u;
            v36 |= 0x14u;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
          v12 = v38 & 0xFE;
          v102 = v12;
          NtfsCleanupAttributeContext(v40, v139);
          v105 = 0;
        }
      }
      else
      {
        v37 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v37 = *(_QWORD *)(a3 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v37 + 112));
        v12 &= ~4u;
        v102 = v12;
        v36 |= 4u;
      }
      NtfsUnlockFsRtlHeader(a1, a3);
      v27 = v36 & 0xFD;
      v104 = v27;
      if ( (v27 & 4) == 0 )
        break;
      if ( (v12 & 8) != 0 )
      {
        NtfsReleaseVcb(a1, v10);
        v12 &= ~8u;
      }
    }
    v41 = v27 & 0xFB;
    v128 = a5 & 0x2000000;
    if ( (a5 & 0x2000000) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v42 = v12 | 1;
      Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
      v119 = (__int64)Scb;
      v117 = (__int64)Scb;
      *((_DWORD *)&Scb[11].Next + 2) |= 0x100u;
      LODWORD(Scb[31].Next) |= 0x800000u;
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
      memset(v139, 0, 0x58uLL);
      v44 = NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)&Scb[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
              (unsigned int)Scb[15].Next,
              (PCUNICODE_STRING)(&Scb[15].Next + 1),
              0LL,
              0,
              0LL,
              0,
              (__int64)v139);
      v45 = Scb + 31;
      Next = (int)Scb[31].Next;
      if ( v44 )
      {
        LODWORD(v45->Next) = Next | 0x80;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v139[0]);
        NtfsSnapshotScb(a1, (__int64)Scb);
        Scb[30].Next[6].Next = (_SLIST_ENTRY *)a1;
        NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)Scb, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      }
      else
      {
        LODWORD(v45->Next) = Next & 0xFFFFFF7F;
        NtfsCreateAttribute(a1, 0LL, *((_QWORD *)&Scb[10].Next + 1), (__int64)Scb, 0LL, 0LL, 0LL, 1, 0, 0LL);
        LODWORD(Scb[31].Next) &= ~0x40u;
      }
      NtfsCheckpointCurrentTransaction(a1);
      NtfsCleanupAttributeContext(v47, v139);
      v105 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v12 = v42 & 0xFE;
      v102 = v12;
      NtfsReleaseQuotaControlIfOwned(a1);
    }
    if ( (v41 & 0x10) != 0 )
    {
      v48 = v108;
      if ( *(_QWORD *)(a3 + 600) + v108 < *(__int64 *)(a3 + 40) )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
        v12 = v12 & 0xF9 | 4;
        v102 = v12;
      }
    }
    else
    {
      v48 = v108;
    }
    v27 = v41 & 0xEF;
    v104 = v27;
    v49 = *(_QWORD *)(a3 + 600);
    v50 = *(_QWORD *)(a3 + 40);
    v115 = v50;
    if ( v49 >= v50 )
    {
      v135 = v50;
      v111 = 1;
      v106 = 1;
LABEL_121:
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v12 |= 1u;
      v103 = v12;
      v52 = v115;
      if ( (_BYTE)v111 )
        v52 = -1LL;
      v53 = v128 != 0;
      v128 = -v128;
      LOBYTE(v51) = v53 ? v111 : 0;
      Irp = (PIRP)v52;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))qword_1C0094E38)(
             a1,
             *(_QWORD *)(a3 + 168),
             a3 + 248,
             v51);
      v109 = v9;
      if ( (v9 & 0x80000000) != 0 )
      {
        v96 = v109;
        if ( NtfsStatusDebugFlags
          && v109 < 0xFFFFFFED
          && v109 != -1073741802
          && v109 + 2147483643 > 1
          && v109 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v109, 810108LL);
        }
        NtfsRaiseStatusInternal(a1, v96, 0, 0, 810108LL);
      }
      NtfsPersistDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Irp);
      if ( (_BYTE)v111 )
      {
        v77 = a5;
        if ( (a5 & 0x4000000) != 0 )
        {
          NtfsDeleteEncryptionContext(a3, v76);
          *(_QWORD *)(a3 + 600) = -1LL;
          v77 = a5;
        }
        else
        {
          *(_QWORD *)(a3 + 600) = 0LL;
        }
        *(_DWORD *)(a3 + 184) &= ~v77;
      }
      else
      {
        *(_QWORD *)(a3 + 600) = v115;
      }
      *(_DWORD *)(a1 + 16) &= ~0x40000u;
      if ( (v27 & 2) != 0 )
      {
        NtfsUnlockFsRtlHeader(a1, a3);
        v27 &= ~2u;
        v104 = v27;
      }
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( PoolWithTag && (v12 & 0x40) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, PoolWithTag);
        *(_QWORD *)(a2 + 8) = 0LL;
        PoolWithTag = 0LL;
        v112 = 0LL;
        Mdl = 0LL;
      }
      if ( (v27 & 1) != 0 )
      {
        NtfsReleaseRangeInternal((int *)&v137);
        v27 &= ~1u;
        v104 = v27;
      }
      if ( v119 )
      {
        NtfsDeleteInternalAttributeStream(a1, v119, 1, 0);
        v119 = 0LL;
        v117 = 0LL;
      }
      if ( (v12 & 6) != 0 )
      {
        v78 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v78 = *(_QWORD *)(a3 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v78 + 112));
        v12 &= 0xF9u;
        v103 = v12;
      }
      if ( (v12 & 1) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
        v12 &= ~1u;
        v103 = v12;
      }
      if ( (a5 & 0x2000000) != 0 )
      {
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        if ( (_BYTE)v111 )
        {
          NtfsReleaseQuotaControlIfOwned(a1);
          memset(v139, 0, 0x58uLL);
          NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
          v129 = 0;
          for ( i = 0; ; ++i )
          {
            v129 = i;
            if ( i >= 2 )
              break;
            v80 = *(_QWORD *)(a1 + 8LL * i + 40);
            if ( !v80 || v80 == *(_QWORD *)(a3 + 168) )
            {
              *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(a3 + 168);
              break;
            }
          }
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          v81 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
          v117 = (__int64)v81;
          *((_DWORD *)&v81[11].Next + 2) |= 0x100u;
          LODWORD(v81[31].Next) |= 0x800000u;
          LODWORD(v81[31].Next) |= 0x80u;
          if ( NtfsLookupInFileRecord(
                 a1,
                 *(_QWORD *)(a3 + 168),
                 (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                 0x80u,
                 (PCUNICODE_STRING)&NtfsEfsBackupName,
                 0LL,
                 0,
                 0LL,
                 0,
                 (__int64)v139) )
          {
            do
            {
              NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 168), 7, (__int64)v139);
              v83 = (unsigned int)v81[15].Next;
              v84 = *((_QWORD *)&v81[10].Next + 1);
              if ( v139[5] )
              {
                LODWORD(v100) = 0;
                v85 = NtfsLookupExternalAttribute(
                        a1,
                        v84,
                        v83,
                        (PCUNICODE_STRING)(&v81[15].Next + 1),
                        0LL,
                        0,
                        0LL,
                        v100,
                        (__int64)v139);
              }
              else
              {
                v85 = NtfsLookupInFileRecord(
                        a1,
                        v84,
                        0LL,
                        v83,
                        (PCUNICODE_STRING)(&v81[15].Next + 1),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v139);
              }
            }
            while ( v85 );
          }
          NtfsCleanupAttributeContext(v82, v139);
          v105 = 0;
          NtfsCheckpointCurrentTransaction(a1);
          LODWORD(v81[31].Next) |= 0x40u;
          NtfsTeardownStructures(a1, (__int64)v81, 0LL, 0, 0LL);
          *(_DWORD *)(a1 + 4) |= 0x40400u;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
          v9 = v109;
          PoolWithTag = v112;
          v121 = v124;
          v86 = v110;
          v108 = v110;
          v27 = v104;
          v12 = v103;
          LOBYTE(v86) = v106;
          v111 = v86;
          v119 = v117;
          goto LABEL_233;
        }
      }
      else
      {
LABEL_233:
        if ( (_BYTE)v111 )
          LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
      }
      if ( (v12 & 8) != 0 )
      {
        NtfsReleaseVcb(a1, v10);
        v12 &= ~8u;
      }
      continue;
    }
    break;
  }
  if ( (v12 & 4) != 0 )
  {
    NtfsAcquireRange(a1, a3, v49, v48, 0, (__int64)&v137);
    v27 |= 1u;
    v104 = v27;
  }
  v54 = *(_DWORD *)(a3 + 184);
  if ( (v54 & a5) == 0 )
    *(_DWORD *)(a3 + 184) = a5 | v54;
  *(_DWORD *)(a1 + 16) |= 0x40000u;
  v55 = *(_QWORD *)(a3 + 600);
  v115 = v55;
  v135 = v55;
  while ( 2 )
  {
    LOBYTE(v56) = v111;
    while ( 1 )
    {
      if ( (_BYTE)v56 || v48 <= 0 )
        goto LABEL_121;
      if ( (v12 & 4) != 0 && (v27 & 1) == 0 )
      {
        NtfsAcquireRange(a1, a3, *(_QWORD *)(a3 + 600), v48, 0, (__int64)&v137);
        v27 |= 1u;
        v104 = v27;
        v55 = v115;
      }
      if ( NtfsLookupAllocation(a1, a3, (v55 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488), &v125, &v134)
        && v125 != -1 )
      {
        break;
      }
      v74 = v134 << *(_BYTE *)(v10 + 488);
      if ( v48 < v74 )
        LODWORD(v74) = v48;
      v127 = (__int64)((unsigned int)v74 + (unsigned __int64)*(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488);
      v75 = v127 << *(_BYTE *)(v10 + 488);
      v55 = v75 + v115;
      v115 = v55;
      v135 = v55;
      v48 -= v75;
      v108 = v48;
      v110 = v48;
LABEL_195:
      v56 = (unsigned __int8)v111;
      if ( v55 >= *(_QWORD *)(a3 + 40) )
        v56 = 1;
      v111 = v56;
      v106 = v56;
    }
    v57 = v134 << *(_BYTE *)(v10 + 488);
    if ( v48 < v57 )
      LODWORD(v57) = v48;
    v127 = (__int64)((unsigned int)v57 + (unsigned __int64)*(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488);
    NtfsPurgeFileRecordCache(a1);
    if ( (unsigned __int8)NtfsAllocateClusters(
                            a1,
                            *(_QWORD *)(a3 + 176),
                            a3,
                            (v115 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488),
                            1,
                            v127,
                            0LL,
                            0,
                            v12 >> 7,
                            1,
                            (__int64)&v127) )
    {
      v114 = 0;
      if ( (v12 & 0x40) != 0 )
      {
        v131 = v127 << *(_BYTE *)(v10 + 488);
        NtfsCreateMdlAndBuffer(a1, v58, 2 - ((*(_DWORD *)(a3 + 496) & 8) != 0), (POOL_TYPE)516, &v131, &Mdl, &v112);
        PoolWithTag = v112;
      }
      v61 = *(_BYTE *)(v10 + 488);
      v62 = (v115 + *(unsigned int *)(v10 + 480)) >> v61;
      v140 = v62;
      v63 = v62 + v127 - 1;
      for ( j = v63; ; v63 = j )
      {
        v126 = v62;
        if ( v62 > v63 || v62 < 0 )
        {
          if ( (v12 & 0x40) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, PoolWithTag);
            PoolWithTag = 0LL;
            v112 = 0LL;
            Mdl = 0LL;
          }
          LfsSetDefragLsn(*(_QWORD *)(v10 + 232));
          NtfsPurgeFileRecordCache(a1);
          v55 = v115;
          goto LABEL_195;
        }
        v136 = v62 << v61;
        v120 = v63 - v62 == 0x7FFFFFFFFFFFFFFFLL ? 0x7FFFFFFFFFFFFFFFLL : v63 - v62 + 1;
        if ( !FsRtlLookupBaseMcbEntry(
                (PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL),
                v62,
                &Lbn,
                &SectorCountFromLbn,
                0LL,
                0LL,
                0LL) )
          break;
        if ( Lbn == -1 )
        {
          v73 = v120;
          if ( SectorCountFromLbn <= v120 )
            goto LABEL_188;
          goto LABEL_187;
        }
        v64 = SectorCountFromLbn;
        if ( SectorCountFromLbn > v120 )
          v64 = v120;
        SectorCountFromLbn = v64;
        v120 = (unsigned int)((_DWORD)v64 << *(_DWORD *)(v10 + 488));
        v109 = 0;
        *(_QWORD *)(a2 + 8) = Mdl;
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_QWORD *)(v10 + 224),
          v10,
          a3,
          v126 << *(_BYTE *)(v10 + 488),
          v125 << *(_BYTE *)(v10 + 488),
          v120,
          a2,
          3,
          0,
          (*(_DWORD *)(a3 + 184) & 0x4000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, (_IRP *)a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        v65 = *(_QWORD *)(a3 + 488);
        if ( v65 )
        {
          v66 = *(_DWORD *)(a3 + 184);
          if ( v66 >= 0 && (v66 & 0x4000000) != 0 && qword_1C0094DD0 )
          {
            ((void (__fastcall *)(PVOID, LONGLONG *, _QWORD))qword_1C0094DD0)(PoolWithTag, &v136, (unsigned int)v120);
            v65 = *(_QWORD *)(a3 + 488);
          }
        }
        if ( v65 )
        {
          v67 = *(_DWORD *)(a3 + 184);
          if ( v67 >= 0 && (v67 & 0x2000000) != 0 && qword_1C0094DD8 )
            ((void (__fastcall *)(PVOID, PVOID, LONGLONG *, _QWORD, __int64))qword_1C0094DD8)(
              PoolWithTag,
              PoolWithTag,
              &v136,
              (unsigned int)v120,
              v65);
        }
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_QWORD *)(v10 + 224),
          v10,
          a3,
          v126 << *(_BYTE *)(v10 + 488),
          Lbn << *(_BYTE *)(v10 + 488),
          v120,
          a2,
          4,
          0,
          (*(_DWORD *)(a3 + 184) & 0x2000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, (_IRP *)a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_QWORD *)(a2 + 8) = 0LL;
        if ( (a5 & 0x2000000) != 0 )
        {
          v133 = SectorCountFromLbn;
          NtfsReleaseQuotaControlIfOwned(a1);
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          LOBYTE(v113) = v12 | 1;
          v68 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
          v119 = (__int64)v68;
          v117 = (__int64)v68;
          *((_DWORD *)&v68[11].Next + 2) |= 0x100u;
          NtfsCreateInternalAttributeStream(a1, (__int64)v68, 0, 0, 0LL, 0LL);
          v69 = v126;
          NtfsPreloadAllocationInternal(a1, a3, 0, v126, v126 + v133 - 1, 0LL);
          NtfsAddNtfsMcbEntry((__int64)&v68[24], v130[0], v125, SectorCountFromLbn, 0, 1);
          NtfsRemoveNtfsMcbEntry((_QWORD *)(a3 + 384), v69, SectorCountFromLbn);
          v109 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64))qword_1C0094E38)(
                   a1,
                   *(_QWORD *)(a3 + 168),
                   a3 + 248,
                   0LL,
                   v115 + (SectorCountFromLbn << *(_BYTE *)(v10 + 488)));
          if ( (v109 & 0x80000000) != 0 )
          {
            v97 = v109;
            if ( NtfsStatusDebugFlags
              && v109 < 0xFFFFFFED
              && v109 != -1073741802
              && v109 + 2147483643 > 1
              && v109 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v109, 809932LL);
            }
            NtfsRaiseStatusInternal(a1, v97, 0, 0, 809932LL);
          }
          memset(v139, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *((_QWORD *)&v68[10].Next + 1),
                  (_DWORD *)(*((_QWORD *)&v68[10].Next + 1) + 8LL),
                  (unsigned int)v68[15].Next,
                  (PCUNICODE_STRING)(&v68[15].Next + 1),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v139)
            && ((__int64)v68[31].Next & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2u,
              809942,
              v70,
              (int *)(*((_QWORD *)&v68[10].Next + 1) + 8LL),
              *((_QWORD *)&v68[10].Next + 1),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C5BD6LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 809942LL);
            NtfsRaiseStatusInternal(
              a1,
              -1073741566,
              *((_QWORD *)&v68[10].Next + 1) + 8,
              *((_QWORD *)&v68[10].Next + 1),
              809942LL);
          }
          NtfsSnapshotScb(a1, (__int64)v68);
          v68[30].Next[6].Next = (_SLIST_ENTRY *)a1;
          NtfsAddAttributeAllocation(a1, (__int64)v68, v139, v130, &v133, 0);
          NtfsCleanupAttributeContext(v71, v139);
          v105 = 0;
          v120 = *((_QWORD *)&v68[28].Next + 1);
          NtfsUpdateScbFromAttribute(a1, (__int64)v68, 0LL);
          v72 = v113;
          if ( *(_BYTE *)(*((_QWORD *)&v68[10].Next + 1) + 37LL) && *((_QWORD *)&v68[28].Next + 1) != v120 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 72), 0);
            NtfsAdjustFcbAllocatedClusterCount(
              a1,
              *((_QWORD *)&v68[10].Next + 1),
              (*((_QWORD *)&v68[28].Next + 1) - v120) >> *(_BYTE *)(v10 + 488));
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 168LL), 0);
            v72 &= ~0x10u;
          }
          NtfsPersistDelayedAllocation(a1, v126, v126 + v133 - 1, 1, (LONGLONG)Irpa);
          *(_QWORD *)(a3 + 600) = v115 + (SectorCountFromLbn << *(_BYTE *)(v10 + 488));
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
          v12 = v72 & 0xFE;
          v102 = v12;
          v130[0] += SectorCountFromLbn;
          v48 = v108;
        }
LABEL_188:
        v125 += SectorCountFromLbn;
        v61 = *(_BYTE *)(v10 + 488);
        v115 += SectorCountFromLbn << v61;
        v135 = v115;
        v48 -= SectorCountFromLbn << v61;
        v108 = v48;
        v110 = v48;
        v62 = SectorCountFromLbn + v126;
        v140 = SectorCountFromLbn + v126;
      }
      v73 = v120;
LABEL_187:
      SectorCountFromLbn = v73;
      goto LABEL_188;
    }
    if ( !v114 )
    {
      v114 = 1;
      v59 = v12 | 0x20;
      if ( (v27 & 1) != 0 )
      {
        NtfsReleaseRangeInternal((int *)&v137);
        v27 &= ~1u;
        v104 = v27;
      }
      v60 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v60 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v60 + 112));
      v12 = v59 & 0xF9;
      v102 = v12;
      v55 = v115;
      continue;
    }
    break;
  }
  v9 = -1073741697;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 809642LL);
  v109 = -1073741697;
  v108 = v110;
LABEL_79:
  PoolWithTag = v112;
  v27 = v104;
  v12 = v102;
  v119 = v117;
LABEL_238:
  *(_DWORD *)(a1 + 16) &= ~0x40000u;
  if ( (v12 & 0x10) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 168LL), 0);
    v12 &= ~0x10u;
  }
  if ( PoolWithTag && (v12 & 0x40) != 0 )
  {
    NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, PoolWithTag);
    *(_QWORD *)(a2 + 8) = 0LL;
    PoolWithTag = 0LL;
    v112 = 0LL;
    Mdl = 0LL;
  }
  if ( (v27 & 2) != 0 )
  {
    NtfsUnlockFsRtlHeader(a1, a3);
    v27 &= ~2u;
  }
  NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( (v27 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_OWORD *)(a1 + 64) = v137;
      *(_OWORD *)(a1 + 80) = v138;
    }
    else
    {
      NtfsReleaseRangeInternal((int *)&v137);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  if ( (v12 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v123 = 0;
      for ( k = 0; ; ++k )
      {
        v123 = k;
        if ( k >= 2 )
          break;
        v88 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v88 || v88 == *(_QWORD *)(a3 + 168) )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = *(_QWORD *)(a3 + 168);
          break;
        }
      }
    }
    else
    {
      v89 = *(_QWORD *)(a3 + 168);
      if ( *(_WORD *)v89 != 1794 )
        v89 = *(_QWORD *)(v89 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v89 + 112));
      v122 = 0;
      for ( m = 0; ; ++m )
      {
        v122 = m;
        if ( m >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)(a3 + 168) )
          *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
      }
    }
    v12 &= 0xF9u;
  }
  if ( (v12 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    v12 &= ~1u;
  }
  if ( (v12 & 8) != 0 )
  {
    NtfsReleaseVcb(a1, v10);
    v12 &= ~8u;
  }
  v13 = 2LL;
LABEL_270:
  *(_DWORD *)(a1 + 16) &= ~0x80000000;
  if ( v105 )
    NtfsCleanupAttributeContext(0LL, v139);
  NtfsFreeIoContext(a1);
  if ( PoolWithTag )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( (v12 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v91 = 0;
      v92 = (_QWORD *)(a1 + 40);
      while ( *v92 && *v92 != *(_QWORD *)(a3 + 168) )
      {
        ++v91;
        ++v92;
        if ( v91 >= 2 )
          goto LABEL_288;
      }
      *(_QWORD *)(a1 + 8LL * v91 + 40) = *(_QWORD *)(a3 + 168);
    }
    else
    {
      v93 = *(_QWORD *)(a3 + 168);
      if ( *(_WORD *)v93 != 1794 )
        v93 = *(_QWORD *)(v93 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v93 + 112));
      v94 = (_QWORD *)(a1 + 40);
      do
      {
        if ( *v94 == *(_QWORD *)(a3 + 168) )
          *v94 = 0LL;
        ++v94;
        --v13;
      }
      while ( v13 );
    }
  }
LABEL_288:
  if ( (v12 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  if ( (v12 & 8) != 0 )
    NtfsReleaseVcb(a1, v10);
  return v9;
}
