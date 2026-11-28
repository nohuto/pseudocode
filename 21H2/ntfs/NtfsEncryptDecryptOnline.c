/*
 * XREFs of NtfsEncryptDecryptOnline @ 0x1C0209B80
 * Callers:
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 * Callees:
 *     LfsSetDefragLsn @ 0x1C0001008 (LfsSetDefragLsn.c)
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupAllocation @ 0x1C0004D28 (NtfsLookupAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00063A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000F1D0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0012684 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0012AF0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0012E2C (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0014904 (NtfsDeleteEncryptionContext.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0016C98 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsInitializeIoContext @ 0x1C0018008 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C001F238 (NtfsFreeIoContext.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C002200C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C002214C (NtfsLockFsRtlHeader.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0022E8C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsWaitOnIo @ 0x1C0024704 (NtfsWaitOnIo.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0025AF8 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0025D78 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAcquireRange @ 0x1C002603C (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C00264F4 (NtfsReleaseRangeInternal.c)
 *     NtfsSingleAsync @ 0x1C0026728 (NtfsSingleAsync.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002A2F8 (NtfsAcquireCheckpointSynchronization.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_q @ 0x1C0044CF0 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquirePagingShared @ 0x1C00CBC50 (NtfsAcquirePagingShared.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00D0F08 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00D1034 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C0111318 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPersistDelayedAllocation @ 0x1C0113294 (NtfsPersistDelayedAllocation.c)
 *     NtfsAllocateClusters @ 0x1C01162E8 (NtfsAllocateClusters.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0118060 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsCreateAttribute @ 0x1C012251C (NtfsCreateAttribute.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     LfsFlushToLsn @ 0x1C01463D0 (LfsFlushToLsn.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C017D57C (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  int v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // rcx
  ULONG v21; // r15d
  struct _MDL *v22; // rax
  struct _MDL *v23; // r15
  unsigned __int8 v24; // r15
  ULONG v25; // ecx
  ULONG v26; // eax
  __int64 v27; // rcx
  char v28; // r15
  char v29; // r15
  char v30; // bl
  int v31; // ecx
  __int64 v32; // rcx
  char v33; // bl
  int v34; // eax
  __int64 v35; // r8
  int v36; // r14d
  char v37; // r15
  __int64 v38; // rcx
  char v39; // bl
  __int64 v40; // rcx
  __int64 v41; // rcx
  char v42; // r15
  char v43; // bl
  PSLIST_ENTRY Scb; // r14
  char v45; // al
  int v46; // r9d
  _SLIST_ENTRY *v47; // rdx
  int Next; // ecx
  __int64 v49; // rcx
  int v50; // r14d
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // r9
  __int64 v54; // rcx
  bool v55; // cf
  int v56; // eax
  __int64 v57; // rax
  int v58; // ecx
  unsigned __int64 v59; // r8
  __int64 v60; // rdx
  char v61; // bl
  __int64 v62; // rcx
  char v63; // r8
  LONGLONG v64; // rdx
  LONGLONG v65; // r9
  LONGLONG v66; // rax
  __int64 v67; // rax
  int v68; // ecx
  int v69; // ecx
  PSLIST_ENTRY v70; // r14
  __int64 v71; // rbx
  __int64 v72; // r9
  __int64 v73; // rcx
  int v74; // r9d
  char v75; // bl
  LONGLONG v76; // rcx
  unsigned __int64 v77; // rdx
  __int64 v78; // r8
  __int64 v79; // rdx
  int v80; // eax
  __int64 v81; // rcx
  unsigned int i; // eax
  __int64 v83; // rcx
  PSLIST_ENTRY v84; // rbx
  __int64 v85; // rcx
  unsigned int v86; // r8d
  __int64 v87; // rdx
  char v88; // al
  int v89; // eax
  unsigned int k; // eax
  __int64 v91; // rcx
  __int64 v92; // rcx
  unsigned int m; // ecx
  unsigned int v94; // eax
  _QWORD *v95; // rcx
  __int64 v96; // rcx
  _QWORD *v97; // rcx
  int v99; // ebx
  int v100; // ebx
  PIRP Irp; // [rsp+98h] [rbp-278h]
  PIRP Irpa; // [rsp+98h] [rbp-278h]
  size_t Size; // [rsp+B0h] [rbp-260h]
  unsigned __int8 v104; // [rsp+D8h] [rbp-238h]
  unsigned __int8 v105; // [rsp+D8h] [rbp-238h]
  unsigned __int8 v106; // [rsp+D8h] [rbp-238h]
  char v107; // [rsp+D9h] [rbp-237h]
  char v108; // [rsp+DCh] [rbp-234h]
  char v109; // [rsp+DEh] [rbp-232h]
  bool v110; // [rsp+DFh] [rbp-231h] BYREF
  int v111; // [rsp+E0h] [rbp-230h]
  unsigned int v112; // [rsp+E4h] [rbp-22Ch]
  int v113; // [rsp+E8h] [rbp-228h]
  int v114; // [rsp+ECh] [rbp-224h]
  PVOID v115; // [rsp+F0h] [rbp-220h] BYREF
  __int16 v116; // [rsp+F8h] [rbp-218h]
  __int16 v117; // [rsp+FCh] [rbp-214h]
  __int64 v118; // [rsp+100h] [rbp-210h]
  PMDL Mdl; // [rsp+108h] [rbp-208h] BYREF
  __int64 v120; // [rsp+110h] [rbp-200h]
  LONGLONG SectorCountFromLbn; // [rsp+118h] [rbp-1F8h] BYREF
  __int64 v122; // [rsp+120h] [rbp-1F0h]
  LONGLONG v123; // [rsp+128h] [rbp-1E8h]
  signed int v124; // [rsp+130h] [rbp-1E0h]
  unsigned int v125; // [rsp+134h] [rbp-1DCh]
  unsigned int v126; // [rsp+138h] [rbp-1D8h]
  ULONG v127; // [rsp+13Ch] [rbp-1D4h]
  LONGLONG v128; // [rsp+140h] [rbp-1D0h] BYREF
  LONGLONG v129; // [rsp+148h] [rbp-1C8h]
  __int64 v130; // [rsp+150h] [rbp-1C0h] BYREF
  int v131; // [rsp+158h] [rbp-1B8h]
  unsigned int v132; // [rsp+15Ch] [rbp-1B4h]
  __int64 v133[2]; // [rsp+160h] [rbp-1B0h] BYREF
  ULONG v134; // [rsp+170h] [rbp-1A0h] BYREF
  LONGLONG Lbn; // [rsp+178h] [rbp-198h] BYREF
  LONGLONG v136; // [rsp+180h] [rbp-190h] BYREF
  LONGLONG v137; // [rsp+188h] [rbp-188h] BYREF
  __int64 v138; // [rsp+190h] [rbp-180h]
  LONGLONG v139; // [rsp+198h] [rbp-178h] BYREF
  __int128 v140; // [rsp+1A0h] [rbp-170h] BYREF
  __int128 v141; // [rsp+1B0h] [rbp-160h]
  __int64 v142[12]; // [rsp+1C8h] [rbp-148h] BYREF
  LONGLONG v143; // [rsp+228h] [rbp-E8h]
  LONGLONG j; // [rsp+230h] [rbp-E0h]
  _OWORD v145[3]; // [rsp+240h] [rbp-D0h] BYREF
  __int64 v146; // [rsp+270h] [rbp-A0h]
  _SLIST_ENTRY v147[9]; // [rsp+278h] [rbp-98h] BYREF

  v8 = 0x80;
  v9 = 0;
  v112 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v133[1] = v10;
  Mdl = 0LL;
  PoolWithTag = 0LL;
  v115 = 0LL;
  v111 = 0;
  v113 = 0;
  memset(v147, 0, 0x58uLL);
  v140 = 0LL;
  v141 = 0LL;
  v130 = 0LL;
  v117 = 0;
  SectorCountFromLbn = 0LL;
  Lbn = 0LL;
  LOBYTE(v5) = 0;
  v114 = v5;
  v109 = 0;
  v122 = 0LL;
  v120 = 0LL;
  v107 = 0;
  *(_DWORD *)(a1 + 16) |= 0x80000000;
  memset(v142, 0, 0x58uLL);
  v108 = 1;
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
  v104 = v12;
  v13 = 2LL;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
  {
    v9 = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_12:
      PoolWithTag = v115;
      v12 = v104;
      goto LABEL_270;
    }
    v14 = 808929LL;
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
    v104 = v12;
  }
  if ( (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    v16 = *(_DWORD *)(a4 + 8);
    _InterlockedOr((volatile signed __int32 *)(a4 + 8), 0x100u);
    ++*(_DWORD *)(a3 + 432);
    v9 = v112;
    PoolWithTag = v115;
    v111 = v113;
    v12 = v104;
    LOBYTE(v16) = 0;
    v114 = v16;
    v122 = v120;
  }
  if ( (v12 & 2) != 0 && (*(_DWORD *)(a3 + 184) & 0x2000000) == 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
    v12 = v12 & 0xF9 | 4;
    v104 = v12;
  }
  v17 = *(_DWORD *)(a3 + 496);
  if ( (v17 & 0x10000) != 0 )
  {
    v9 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v14 = 809010LL;
    goto LABEL_11;
  }
  if ( (v17 & 0x4000000) != 0 )
  {
    v9 = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v14 = 809020LL;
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
            (__int64)v142) )
    {
      v9 = 0;
      goto LABEL_270;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v142[0], v18);
    NtfsCleanupAttributeContext(v19, v142);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  v12 &= ~1u;
  NtfsCleanupAttributeContext(v20, v142);
  v108 = 0;
  v21 = *(_DWORD *)(v10 + 356);
  if ( v21 < 0x200000 )
    v21 = 0x200000;
  v124 = v21;
  v127 = v21;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v21, 0x4446744Eu);
  v115 = PoolWithTag;
  if ( PoolWithTag )
  {
    v22 = IoAllocateMdl(PoolWithTag, v21, 0, 0, 0LL);
    v23 = v22;
    Mdl = v22;
    if ( v22 )
    {
      MmBuildMdlForNonPagedPool(v22);
      MmMdlPageContentsState(v23, 1LL);
    }
    else
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
      v115 = 0LL;
    }
  }
  v24 = v12;
  if ( !PoolWithTag )
  {
    v12 |= 0x40u;
    v24 = v12;
    v25 = (*(_DWORD *)(a3 + 496) & 8) != 0 ? *(_DWORD *)(*(_QWORD *)(v10 + 5560) + 144LL) : dword_1C0097618;
    v127 = v25;
    v124 = v25;
    v26 = *(_DWORD *)(v10 + 356);
    if ( v25 < v26 )
    {
      v124 = *(_DWORD *)(v10 + 356);
      v127 = v26;
    }
  }
  NtfsInitializeIoContext(a1, v147, 0);
  if ( (v24 & 6) != 0 )
  {
    v27 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v27 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
    v12 = v24 & 0xF9;
  }
  v28 = 0;
  while ( 2 )
  {
    if ( (_BYTE)v114 )
      goto LABEL_238;
    v128 = 0LL;
    v137 = 0LL;
    v133[0] = 0LL;
    NtfsPurgeFileRecordCache(a1);
    if ( (v12 & 0x20) != 0 )
    {
      memset(v145, 0, sizeof(v145));
      v146 = 0LL;
      v110 = 0;
      v29 = v28 & 0xF7;
      NtfsAcquireCheckpointSynchronization(a1, v10, 18);
      NtfsAcquireSharedVcb(a1, v10, 1);
      v30 = v12 & 0xD7 | 8;
      v31 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
      if ( (v31 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 809234LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 809234LL);
      }
      if ( (v31 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 809243LL);
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 809243LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
      *(_BYTE *)(v10 + 1281) = 1;
      v116 = *(_WORD *)(*(_QWORD *)(v10 + 1272) + 4LL);
      if ( v116 )
        KeClearEvent((PRKEVENT)(v10 + 5376));
      ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
      if ( v116 )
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
          (__int64)&WPP_5a5e46ed263f3993e2ecf504dc30a84d_Traceguids,
          v10);
      }
      NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 96), (PLONGLONG *)&NtfsLargeMax, 1u);
      NtfsMarkUnusedContextPreTrimProcessing(a1);
      NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, (__int64)v145);
      v28 = v29 | 8;
      v107 = v28;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x22u,
          (__int64)&WPP_5a5e46ed263f3993e2ecf504dc30a84d_Traceguids,
          v10);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
      *(_BYTE *)(v10 + 1281) = 0;
      ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
      NtfsReleaseCheckpointSynchronization(v32, v10, 18);
      v110 = (v30 & 8) != 0;
      NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v145, &v110);
      if ( v110 )
        NtfsReleaseVcb(a1, v10);
      v12 = v30 & 0xF7;
    }
    while ( 1 )
    {
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireSharedVcb(a1, v10, 1);
      v33 = v12 | 8;
      if ( (v28 & 4) != 0 )
      {
        NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
        v12 = v33 | 2;
      }
      else
      {
        NtfsAcquirePagingShared(a1, a3, 1u, 0LL);
        v12 = v33 | 4;
      }
      v105 = v12;
      v34 = *(_DWORD *)(a3 + 496);
      if ( (v34 & 0x10000) != 0 )
      {
        v9 = -1073741202;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_78:
          v112 = v9;
          v111 = v113;
          goto LABEL_79;
        }
        v35 = 809362LL;
LABEL_77:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v35);
        goto LABEL_78;
      }
      if ( (v34 & 0x4000000) != 0 )
      {
        v9 = -1073741431;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v35 = 809372LL;
        goto LABEL_77;
      }
      if ( (v34 & 0x40) != 0 )
      {
        v9 = -1073741533;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v35 = 809382LL;
        goto LABEL_77;
      }
      if ( (v34 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
      {
        v9 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v35 = 809395LL;
        goto LABEL_77;
      }
      v36 = v124;
      v111 = v124;
      v113 = v124;
      if ( *(_QWORD *)(a3 + 600) + v124 >= *(__int64 *)(a3 + 40) )
      {
        v36 = -*(_DWORD *)(*(_QWORD *)(a3 + 176) + 356LL) & (*(_DWORD *)(a3 + 40)
                                                           - *(_DWORD *)(a3 + 600)
                                                           + *(_DWORD *)(*(_QWORD *)(a3 + 176) + 356LL)
                                                           - 1);
        v113 = v36;
        if ( v36 > v124 )
          v36 = v124;
        v111 = v36;
        v113 = v36;
      }
      if ( (v12 & 4) == 0 )
        break;
      NtfsLockFsRtlHeader(a1, a3);
      v37 = v28 | 2;
      if ( *(_QWORD *)(a3 + 600) + v36 < *(__int64 *)(a3 + 40) )
      {
        if ( (a5 & 0x2000000) != 0 )
        {
          memset(v142, 0, 0x58uLL);
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          v39 = v12 | 1;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a3 + 168),
                  (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                  128,
                  (PCUNICODE_STRING)&NtfsEfsBackupName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v142) )
          {
            v40 = a3;
            if ( *(_WORD *)a3 != 1794 )
              v40 = *(_QWORD *)(a3 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
            v39 &= ~4u;
            v37 |= 0x14u;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
          v12 = v39 & 0xFE;
          v105 = v12;
          NtfsCleanupAttributeContext(v41, v142);
          v108 = 0;
        }
      }
      else
      {
        v38 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v38 = *(_QWORD *)(a3 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v38 + 112));
        v12 &= ~4u;
        v105 = v12;
        v37 |= 4u;
      }
      NtfsUnlockFsRtlHeader(a1, a3);
      v28 = v37 & 0xFD;
      v107 = v28;
      if ( (v28 & 4) == 0 )
        break;
      if ( (v12 & 8) != 0 )
      {
        NtfsReleaseVcb(a1, v10);
        v12 &= ~8u;
      }
    }
    v42 = v28 & 0xFB;
    v131 = a5 & 0x2000000;
    if ( (a5 & 0x2000000) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v43 = v12 | 1;
      Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
      v122 = (__int64)Scb;
      v120 = (__int64)Scb;
      *((_DWORD *)&Scb[11].Next + 2) |= 0x100u;
      LODWORD(Scb[31].Next) |= 0x800000u;
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
      memset(v142, 0, 0x58uLL);
      v45 = NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)&Scb[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
              (int)Scb[15].Next,
              (PCUNICODE_STRING)(&Scb[15].Next + 1),
              0LL,
              0,
              0LL,
              0,
              (__int64)v142);
      v47 = Scb + 31;
      Next = (int)Scb[31].Next;
      if ( v45 )
      {
        LODWORD(v47->Next) = Next | 0x80;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v142[0], v46);
        NtfsSnapshotScb(a1, (__int64)Scb);
        Scb[30].Next[6].Next = (_SLIST_ENTRY *)a1;
        NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)Scb, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      }
      else
      {
        LODWORD(v47->Next) = Next & 0xFFFFFF7F;
        NtfsCreateAttribute(a1, 0LL, *((_QWORD *)&Scb[10].Next + 1), (__int64)Scb, 0LL, 0LL, 0LL, 1, 0, 0LL);
        LODWORD(Scb[31].Next) &= ~0x40u;
      }
      NtfsCheckpointCurrentTransaction(a1);
      NtfsCleanupAttributeContext(v49, v142);
      v108 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v12 = v43 & 0xFE;
      v105 = v12;
      NtfsReleaseQuotaControlIfOwned(a1);
    }
    if ( (v42 & 0x10) != 0 )
    {
      v50 = v111;
      if ( *(_QWORD *)(a3 + 600) + v111 < *(__int64 *)(a3 + 40) )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
        v12 = v12 & 0xF9 | 4;
        v105 = v12;
      }
    }
    else
    {
      v50 = v111;
    }
    v28 = v42 & 0xEF;
    v107 = v28;
    v51 = *(_QWORD *)(a3 + 600);
    v52 = *(_QWORD *)(a3 + 40);
    v118 = v52;
    if ( v51 >= v52 )
    {
      v138 = v52;
      v114 = 1;
      v109 = 1;
LABEL_121:
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v12 |= 1u;
      v106 = v12;
      v54 = v118;
      if ( (_BYTE)v114 )
        v54 = -1LL;
      v55 = v131 != 0;
      v131 = -v131;
      LOBYTE(v53) = v55 ? v114 : 0;
      Irp = (PIRP)v54;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))qword_1C0097438)(
             a1,
             *(_QWORD *)(a3 + 168),
             a3 + 248,
             v53);
      v112 = v9;
      if ( (v9 & 0x80000000) != 0 )
      {
        v99 = v112;
        if ( NtfsStatusDebugFlags
          && v112 < 0xFFFFFFED
          && v112 != -1073741802
          && v112 + 2147483643 > 1
          && v112 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v112, 810170LL);
        }
        NtfsRaiseStatusInternal(a1, v99, 0, 0, 810170LL);
      }
      NtfsPersistDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Irp);
      if ( (_BYTE)v114 )
      {
        v80 = a5;
        if ( (a5 & 0x4000000) != 0 )
        {
          NtfsDeleteEncryptionContext(a3, v79);
          *(_QWORD *)(a3 + 600) = -1LL;
          v80 = a5;
        }
        else
        {
          *(_QWORD *)(a3 + 600) = 0LL;
        }
        *(_DWORD *)(a3 + 184) &= ~v80;
      }
      else
      {
        *(_QWORD *)(a3 + 600) = v118;
      }
      *(_DWORD *)(a1 + 16) &= ~0x40000u;
      if ( (v28 & 2) != 0 )
      {
        NtfsUnlockFsRtlHeader(a1, a3);
        v28 &= ~2u;
        v107 = v28;
      }
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( PoolWithTag && (v12 & 0x40) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, PoolWithTag);
        *(_QWORD *)(a2 + 8) = 0LL;
        PoolWithTag = 0LL;
        v115 = 0LL;
        Mdl = 0LL;
      }
      if ( (v28 & 1) != 0 )
      {
        NtfsReleaseRangeInternal((int *)&v140);
        v28 &= ~1u;
        v107 = v28;
      }
      if ( v122 )
      {
        NtfsDeleteInternalAttributeStream(a1, v122, 1, 0);
        v122 = 0LL;
        v120 = 0LL;
      }
      if ( (v12 & 6) != 0 )
      {
        v81 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v81 = *(_QWORD *)(a3 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v81 + 112));
        v12 &= 0xF9u;
        v106 = v12;
      }
      if ( (v12 & 1) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
        v12 &= ~1u;
        v106 = v12;
      }
      if ( (a5 & 0x2000000) != 0 )
      {
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        if ( (_BYTE)v114 )
        {
          NtfsReleaseQuotaControlIfOwned(a1);
          memset(v142, 0, 0x58uLL);
          NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
          v132 = 0;
          for ( i = 0; ; ++i )
          {
            v132 = i;
            if ( i >= 2 )
              break;
            v83 = *(_QWORD *)(a1 + 8LL * i + 40);
            if ( !v83 || v83 == *(_QWORD *)(a3 + 168) )
            {
              *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(a3 + 168);
              break;
            }
          }
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          v84 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
          v120 = (__int64)v84;
          *((_DWORD *)&v84[11].Next + 2) |= 0x100u;
          LODWORD(v84[31].Next) |= 0x800000u;
          LODWORD(v84[31].Next) |= 0x80u;
          if ( NtfsLookupInFileRecord(
                 a1,
                 *(_QWORD *)(a3 + 168),
                 (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                 128,
                 (PCUNICODE_STRING)&NtfsEfsBackupName,
                 0LL,
                 0,
                 0LL,
                 0,
                 (__int64)v142) )
          {
            do
            {
              NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 168), 7, (__int64)v142);
              v86 = (unsigned int)v84[15].Next;
              v87 = *((_QWORD *)&v84[10].Next + 1);
              if ( v142[5] )
              {
                LODWORD(Size) = 0;
                v88 = NtfsLookupExternalAttribute(
                        a1,
                        v87,
                        v86,
                        (PCUNICODE_STRING)(&v84[15].Next + 1),
                        0LL,
                        0,
                        0LL,
                        Size,
                        (__int64)v142);
              }
              else
              {
                v88 = NtfsLookupInFileRecord(
                        a1,
                        v87,
                        0LL,
                        v86,
                        (PCUNICODE_STRING)(&v84[15].Next + 1),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v142);
              }
            }
            while ( v88 );
          }
          NtfsCleanupAttributeContext(v85, v142);
          v108 = 0;
          NtfsCheckpointCurrentTransaction(a1);
          LODWORD(v84[31].Next) |= 0x40u;
          NtfsTeardownStructures(a1, (__int64)v84, 0LL, 0, 0LL);
          *(_DWORD *)(a1 + 4) |= 0x40400u;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
          v9 = v112;
          PoolWithTag = v115;
          v124 = v127;
          v89 = v113;
          v111 = v113;
          v28 = v107;
          v12 = v106;
          LOBYTE(v89) = v109;
          v114 = v89;
          v122 = v120;
          goto LABEL_233;
        }
      }
      else
      {
LABEL_233:
        if ( (_BYTE)v114 )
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
    NtfsAcquireRange(a1, a3, v51, v50, 0, (__int64)&v140);
    v28 |= 1u;
    v107 = v28;
  }
  v56 = *(_DWORD *)(a3 + 184);
  if ( (v56 & a5) == 0 )
    *(_DWORD *)(a3 + 184) = a5 | v56;
  *(_DWORD *)(a1 + 16) |= 0x40000u;
  v57 = *(_QWORD *)(a3 + 600);
  v118 = v57;
  v138 = v57;
  while ( 2 )
  {
    LOBYTE(v58) = v114;
    while ( 1 )
    {
      if ( (_BYTE)v58 || v50 <= 0 )
        goto LABEL_121;
      if ( (v12 & 4) != 0 && (v28 & 1) == 0 )
      {
        NtfsAcquireRange(a1, a3, *(_QWORD *)(a3 + 600), v50, 0, (__int64)&v140);
        v28 |= 1u;
        v107 = v28;
        v57 = v118;
      }
      if ( NtfsLookupAllocation(a1, a3, (v57 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488), &v128, &v137)
        && v128 != -1 )
      {
        break;
      }
      v77 = v137 << *(_BYTE *)(v10 + 488);
      if ( v50 < v77 )
        LODWORD(v77) = v50;
      v130 = (__int64)((unsigned int)v77 + (unsigned __int64)*(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488);
      v78 = v130 << *(_BYTE *)(v10 + 488);
      v57 = v78 + v118;
      v118 = v57;
      v138 = v57;
      v50 -= v78;
      v111 = v50;
      v113 = v50;
LABEL_195:
      v58 = (unsigned __int8)v114;
      if ( v57 >= *(_QWORD *)(a3 + 40) )
        v58 = 1;
      v114 = v58;
      v109 = v58;
    }
    v59 = v137 << *(_BYTE *)(v10 + 488);
    if ( v50 < v59 )
      LODWORD(v59) = v50;
    v130 = (__int64)((unsigned int)v59 + (unsigned __int64)*(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488);
    NtfsPurgeFileRecordCache(a1);
    if ( (unsigned __int8)NtfsAllocateClusters(
                            a1,
                            *(_QWORD *)(a3 + 176),
                            a3,
                            (v118 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488),
                            1,
                            v130,
                            0LL,
                            0,
                            v12 >> 7,
                            1,
                            (__int64)&v130) )
    {
      v117 = 0;
      if ( (v12 & 0x40) != 0 )
      {
        v134 = v130 << *(_BYTE *)(v10 + 488);
        NtfsCreateMdlAndBuffer(a1, v60, 2 - ((*(_DWORD *)(a3 + 496) & 8) != 0), (POOL_TYPE)516, &v134, &Mdl, &v115);
        PoolWithTag = v115;
      }
      v63 = *(_BYTE *)(v10 + 488);
      v64 = (v118 + *(unsigned int *)(v10 + 480)) >> v63;
      v143 = v64;
      v65 = v64 + v130 - 1;
      for ( j = v65; ; v65 = j )
      {
        v129 = v64;
        if ( v64 > v65 || v64 < 0 )
        {
          if ( (v12 & 0x40) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, PoolWithTag);
            PoolWithTag = 0LL;
            v115 = 0LL;
            Mdl = 0LL;
          }
          LfsSetDefragLsn(*(_QWORD *)(v10 + 232));
          NtfsPurgeFileRecordCache(a1);
          v57 = v118;
          goto LABEL_195;
        }
        v139 = v64 << v63;
        v123 = v65 - v64 == 0x7FFFFFFFFFFFFFFFLL ? 0x7FFFFFFFFFFFFFFFLL : v65 - v64 + 1;
        if ( !FsRtlLookupBaseMcbEntry(
                (PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL),
                v64,
                &Lbn,
                &SectorCountFromLbn,
                0LL,
                0LL,
                0LL) )
          break;
        if ( Lbn == -1 )
        {
          v76 = v123;
          if ( SectorCountFromLbn <= v123 )
            goto LABEL_188;
          goto LABEL_187;
        }
        v66 = SectorCountFromLbn;
        if ( SectorCountFromLbn > v123 )
          v66 = v123;
        SectorCountFromLbn = v66;
        v123 = (unsigned int)((_DWORD)v66 << *(_DWORD *)(v10 + 488));
        v112 = 0;
        *(_QWORD *)(a2 + 8) = Mdl;
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_QWORD *)(v10 + 224),
          v10,
          a3,
          v129 << *(_BYTE *)(v10 + 488),
          v128 << *(_BYTE *)(v10 + 488),
          v123,
          a2,
          3,
          0,
          (*(_DWORD *)(a3 + 184) & 0x4000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, (_IRP *)a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        v67 = *(_QWORD *)(a3 + 488);
        if ( v67 )
        {
          v68 = *(_DWORD *)(a3 + 184);
          if ( v68 >= 0 && (v68 & 0x4000000) != 0 && qword_1C00973D0 )
          {
            ((void (__fastcall *)(PVOID, LONGLONG *, _QWORD))qword_1C00973D0)(PoolWithTag, &v139, (unsigned int)v123);
            v67 = *(_QWORD *)(a3 + 488);
          }
        }
        if ( v67 )
        {
          v69 = *(_DWORD *)(a3 + 184);
          if ( v69 >= 0 && (v69 & 0x2000000) != 0 && qword_1C00973D8 )
            ((void (__fastcall *)(PVOID, PVOID, LONGLONG *, _QWORD, __int64))qword_1C00973D8)(
              PoolWithTag,
              PoolWithTag,
              &v139,
              (unsigned int)v123,
              v67);
        }
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_QWORD *)(v10 + 224),
          v10,
          a3,
          v129 << *(_BYTE *)(v10 + 488),
          Lbn << *(_BYTE *)(v10 + 488),
          v123,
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
          v136 = SectorCountFromLbn;
          NtfsReleaseQuotaControlIfOwned(a1);
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          LOBYTE(v116) = v12 | 1;
          v70 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
          v122 = (__int64)v70;
          v120 = (__int64)v70;
          *((_DWORD *)&v70[11].Next + 2) |= 0x100u;
          NtfsCreateInternalAttributeStream(a1, (__int64)v70, 0, 0, 0LL, 0LL);
          v71 = v129;
          NtfsPreloadAllocationInternal(a1, a3, 0, v129, v129 + v136 - 1, 0LL);
          NtfsAddNtfsMcbEntry((__int64)&v70[24], v133[0], v128, SectorCountFromLbn, 0, 1);
          NtfsRemoveNtfsMcbEntry((_QWORD *)(a3 + 384), v71, SectorCountFromLbn);
          v112 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64))qword_1C0097438)(
                   a1,
                   *(_QWORD *)(a3 + 168),
                   a3 + 248,
                   0LL,
                   v118 + (SectorCountFromLbn << *(_BYTE *)(v10 + 488)));
          if ( (v112 & 0x80000000) != 0 )
          {
            v100 = v112;
            if ( NtfsStatusDebugFlags
              && v112 < 0xFFFFFFED
              && v112 != -1073741802
              && v112 + 2147483643 > 1
              && v112 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v112, 809994LL);
            }
            NtfsRaiseStatusInternal(a1, v100, 0, 0, 809994LL);
          }
          memset(v142, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *((_QWORD *)&v70[10].Next + 1),
                  (_DWORD *)(*((_QWORD *)&v70[10].Next + 1) + 8LL),
                  (int)v70[15].Next,
                  (PCUNICODE_STRING)(&v70[15].Next + 1),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v142)
            && ((__int64)v70[31].Next & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2u,
              810004,
              v72,
              (int *)(*((_QWORD *)&v70[10].Next + 1) + 8LL),
              *((_QWORD *)&v70[10].Next + 1),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C5C14LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 810004LL);
            NtfsRaiseStatusInternal(
              a1,
              -1073741566,
              *((_QWORD *)&v70[10].Next + 1) + 8,
              *((_QWORD *)&v70[10].Next + 1),
              810004LL);
          }
          NtfsSnapshotScb(a1, (__int64)v70);
          v70[30].Next[6].Next = (_SLIST_ENTRY *)a1;
          NtfsAddAttributeAllocation(a1, (__int64)v70, v142, v133, &v136, 0);
          NtfsCleanupAttributeContext(v73, v142);
          v108 = 0;
          v123 = *((_QWORD *)&v70[28].Next + 1);
          NtfsUpdateScbFromAttribute(a1, (__int64)v70, 0LL, v74);
          v75 = v116;
          if ( *(_BYTE *)(*((_QWORD *)&v70[10].Next + 1) + 37LL) && *((_QWORD *)&v70[28].Next + 1) != v123 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 72), 0);
            NtfsAdjustFcbAllocatedClusterCount(
              a1,
              *((_QWORD *)&v70[10].Next + 1),
              (*((_QWORD *)&v70[28].Next + 1) - v123) >> *(_BYTE *)(v10 + 488));
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 168LL), 0);
            v75 &= ~0x10u;
          }
          NtfsPersistDelayedAllocation(a1, v129, v129 + v136 - 1, 1, (LONGLONG)Irpa);
          *(_QWORD *)(a3 + 600) = v118 + (SectorCountFromLbn << *(_BYTE *)(v10 + 488));
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
          v12 = v75 & 0xFE;
          v105 = v12;
          v133[0] += SectorCountFromLbn;
          v50 = v111;
        }
LABEL_188:
        v128 += SectorCountFromLbn;
        v63 = *(_BYTE *)(v10 + 488);
        v118 += SectorCountFromLbn << v63;
        v138 = v118;
        v50 -= SectorCountFromLbn << v63;
        v111 = v50;
        v113 = v50;
        v64 = SectorCountFromLbn + v129;
        v143 = SectorCountFromLbn + v129;
      }
      v76 = v123;
LABEL_187:
      SectorCountFromLbn = v76;
      goto LABEL_188;
    }
    if ( !v117 )
    {
      v117 = 1;
      v61 = v12 | 0x20;
      if ( (v28 & 1) != 0 )
      {
        NtfsReleaseRangeInternal((int *)&v140);
        v28 &= ~1u;
        v107 = v28;
      }
      v62 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v62 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v62 + 112));
      v12 = v61 & 0xF9;
      v105 = v12;
      v57 = v118;
      continue;
    }
    break;
  }
  v9 = -1073741697;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 809704LL);
  v112 = -1073741697;
  v111 = v113;
LABEL_79:
  PoolWithTag = v115;
  v28 = v107;
  v12 = v105;
  v122 = v120;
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
    v115 = 0LL;
    Mdl = 0LL;
  }
  if ( (v28 & 2) != 0 )
  {
    NtfsUnlockFsRtlHeader(a1, a3);
    v28 &= ~2u;
  }
  NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( (v28 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_OWORD *)(a1 + 64) = v140;
      *(_OWORD *)(a1 + 80) = v141;
    }
    else
    {
      NtfsReleaseRangeInternal((int *)&v140);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  if ( (v12 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v126 = 0;
      for ( k = 0; ; ++k )
      {
        v126 = k;
        if ( k >= 2 )
          break;
        v91 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v91 || v91 == *(_QWORD *)(a3 + 168) )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = *(_QWORD *)(a3 + 168);
          break;
        }
      }
    }
    else
    {
      v92 = *(_QWORD *)(a3 + 168);
      if ( *(_WORD *)v92 != 1794 )
        v92 = *(_QWORD *)(v92 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v92 + 112));
      v125 = 0;
      for ( m = 0; ; ++m )
      {
        v125 = m;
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
  if ( v108 )
    NtfsCleanupAttributeContext(0LL, v142);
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
      v94 = 0;
      v95 = (_QWORD *)(a1 + 40);
      while ( *v95 && *v95 != *(_QWORD *)(a3 + 168) )
      {
        ++v94;
        ++v95;
        if ( v94 >= 2 )
          goto LABEL_288;
      }
      *(_QWORD *)(a1 + 8LL * v94 + 40) = *(_QWORD *)(a3 + 168);
    }
    else
    {
      v96 = *(_QWORD *)(a3 + 168);
      if ( *(_WORD *)v96 != 1794 )
        v96 = *(_QWORD *)(v96 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v96 + 112));
      v97 = (_QWORD *)(a1 + 40);
      do
      {
        if ( *v97 == *(_QWORD *)(a3 + 168) )
          *v97 = 0LL;
        ++v97;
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
