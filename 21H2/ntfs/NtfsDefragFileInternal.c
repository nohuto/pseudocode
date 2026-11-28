/*
 * XREFs of NtfsDefragFileInternal @ 0x1C00CF404
 * Callers:
 *     NtfsDefragFile @ 0x1C00CF184 (NtfsDefragFile.c)
 * Callees:
 *     LfsSetDefragLsn @ 0x1C0001008 (LfsSetDefragLsn.c)
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C0004D28 (NtfsLookupAllocation.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCallStorageDriver @ 0x1C000A73C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000F1D0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0012AF0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0016C98 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsInitializeIoContext @ 0x1C0018008 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C001F238 (NtfsFreeIoContext.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0022E8C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsWaitOnIo @ 0x1C0024704 (NtfsWaitOnIo.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0025AF8 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0025D78 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAcquireRange @ 0x1C002603C (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C00264F4 (NtfsReleaseRangeInternal.c)
 *     NtfsSingleAsync @ 0x1C0026728 (NtfsSingleAsync.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002A2F8 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_q @ 0x1C0044CF0 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquirePagingShared @ 0x1C00CBC50 (NtfsAcquirePagingShared.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00D0F08 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00D1034 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsDeviceIoControl @ 0x1C00FA27C (NtfsDeviceIoControl.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C0111318 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPersistDelayedAllocation @ 0x1C0113294 (NtfsPersistDelayedAllocation.c)
 *     NtfsReallocateRange @ 0x1C0113510 (NtfsReallocateRange.c)
 *     NtfsPreAllocateClusters @ 0x1C0115960 (NtfsPreAllocateClusters.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     LfsFlushToLsn @ 0x1C01463D0 (LfsFlushToLsn.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C01576F8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAcquireAllFiles @ 0x1C0159D10 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReleaseAllFiles @ 0x1C015A6BC (NtfsReleaseAllFiles.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FFF94 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsPushIndexRoot @ 0x1C0232E70 (NtfsPushIndexRoot.c)
 */

__int64 __fastcall NtfsDefragFileInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r13
  char v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  int Clusters; // r12d
  char v13; // di
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  struct _KEVENT *PoolWithTag; // rbx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  char v25; // r15
  int v26; // eax
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  char v33; // al
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rax
  ULONG v36; // r12d
  PVOID v37; // rbx
  struct _MDL *v38; // rax
  struct _MDL *v39; // rbx
  unsigned int v40; // ecx
  __int64 v41; // rcx
  __int64 v42; // r8
  char v43; // r15
  __int64 v44; // r8
  char v45; // di
  int v46; // ecx
  __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // r8
  __int64 v50; // r8
  unsigned int v51; // ecx
  BOOLEAN v52; // r8
  int v53; // edx
  __int64 v54; // rcx
  __int64 v55; // rbx
  char v56; // al
  __int64 v57; // r10
  LONGLONG v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // rdx
  char v62; // cl
  ULONG v63; // r12d
  __int64 v64; // rbx
  __int64 v65; // rcx
  __int64 v66; // rbx
  __int64 v67; // rdx
  __int64 v68; // rbx
  __int64 v69; // rax
  __int64 v70; // rbx
  char v71; // al
  char v72; // cl
  unsigned __int16 v73; // ax
  __int64 v74; // rdx
  __int64 v75; // rbx
  __int64 v76; // r9
  __int64 v77; // rbx
  LONGLONG v78; // rdx
  unsigned int v79; // eax
  __int64 v80; // rcx
  _QWORD *v81; // rdx
  _QWORD *v82; // rax
  __int64 v83; // r8
  __int64 v84; // rcx
  unsigned int v85; // ecx
  bool v86; // zf
  _IRP *v87; // r15
  void *v88; // rbx
  __int64 v89; // rcx
  NTSTATUS Status; // edx
  void *v92; // [rsp+40h] [rbp-278h]
  char v93; // [rsp+60h] [rbp-258h]
  char v94; // [rsp+61h] [rbp-257h]
  int v95; // [rsp+64h] [rbp-254h]
  bool v96[4]; // [rsp+68h] [rbp-250h] BYREF
  _DWORD v97[3]; // [rsp+6Ch] [rbp-24Ch] BYREF
  ULONG v98; // [rsp+78h] [rbp-240h] BYREF
  unsigned int v99; // [rsp+7Ch] [rbp-23Ch]
  unsigned int v100; // [rsp+80h] [rbp-238h]
  int v101[2]; // [rsp+88h] [rbp-230h]
  PMDL Mdl; // [rsp+90h] [rbp-228h] BYREF
  __int64 v103; // [rsp+98h] [rbp-220h]
  __int64 v104; // [rsp+A0h] [rbp-218h]
  int v105; // [rsp+A8h] [rbp-210h]
  __int64 v106; // [rsp+B0h] [rbp-208h]
  LONGLONG v107; // [rsp+B8h] [rbp-200h] BYREF
  LONGLONG v108; // [rsp+C0h] [rbp-1F8h] BYREF
  __int64 v109; // [rsp+C8h] [rbp-1F0h]
  __int64 v110; // [rsp+D0h] [rbp-1E8h]
  __int64 v111; // [rsp+D8h] [rbp-1E0h]
  __int64 v112; // [rsp+E0h] [rbp-1D8h]
  __int64 v113; // [rsp+E8h] [rbp-1D0h]
  __int64 v114; // [rsp+F0h] [rbp-1C8h]
  PVOID v115; // [rsp+F8h] [rbp-1C0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+100h] [rbp-1B8h] BYREF
  __int128 v117; // [rsp+110h] [rbp-1A8h] BYREF
  __int128 v118; // [rsp+120h] [rbp-198h]
  __int64 v119; // [rsp+130h] [rbp-188h]
  _QWORD v120[12]; // [rsp+140h] [rbp-178h] BYREF
  _OWORD v121[3]; // [rsp+1A0h] [rbp-118h] BYREF
  __int64 v122; // [rsp+1D0h] [rbp-E8h]
  _SLIST_ENTRY v123[6]; // [rsp+1E0h] [rbp-D8h] BYREF
  __int128 v124; // [rsp+240h] [rbp-78h] BYREF
  __int64 v125; // [rsp+250h] [rbp-68h]
  __int128 InputBuffer; // [rsp+258h] [rbp-60h] BYREF
  __int128 v127; // [rsp+268h] [rbp-50h]

  v109 = a4;
  *(_QWORD *)v101 = a2;
  v113 = a1;
  v114 = a2;
  v106 = a3;
  v103 = a5;
  v8 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v111 = v8;
  Mdl = 0LL;
  IoStatus = 0LL;
  *(_QWORD *)&v97[1] = 0LL;
  memset(v123, 0, 0x58uLL);
  v117 = 0LL;
  v118 = 0LL;
  v110 = 0LL;
  v115 = 0LL;
  v93 = 0;
  v9 = 9;
  if ( !a4 )
    v9 = 1;
  v94 = v9;
  memset(v120, 0, 0x58uLL);
  v11 = *(unsigned int *)(a5 + 24);
  if ( !(_DWORD)v11 )
  {
    Clusters = 0;
LABEL_5:
    v9 = v94;
    v13 = v93;
    goto LABEL_278;
  }
  v14 = *(unsigned int *)(a5 + 24);
  v104 = v14;
  v15 = *(_QWORD *)(a5 + 16);
  v16 = *(_QWORD *)(v8 + 296);
  if ( v15 + v11 > v16 )
  {
    v14 = v16 - v15;
    v104 = v16 - v15;
  }
  if ( !*(_BYTE *)(a3 + 444) || *(_DWORD *)(a3 + 240) != 128 )
  {
    v17 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488);
    v112 = v17;
    v18 = *(_QWORD *)(a5 + 8);
    if ( v18 >= v17 )
    {
      v104 = 0LL;
      v14 = 0LL;
    }
    else
    {
      v19 = v17 - v18;
      if ( v14 >= v19 )
        v14 = v19;
      v104 = v14;
    }
  }
  if ( v14 > 0 )
  {
    v97[0] = 0;
    v125 = 0LL;
    v124 = 0x100000002uLL;
    v20 = *(_QWORD *)(a3 + 176);
    *((_QWORD *)&v124 + 1) = v15 << *(_BYTE *)(v20 + 488);
    v125 = v14 << *(_BYTE *)(v20 + 488);
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4446744Eu);
    v115 = PoolWithTag;
    KeInitializeEvent(PoolWithTag, SynchronizationEvent, 0);
    v22 = *(_QWORD *)v101;
    v23 = *(_QWORD *)(*(_QWORD *)v101 + 184LL);
    *(_BYTE *)(v23 - 72) = 14;
    v119 = *(_QWORD *)(v22 + 184);
    *(_QWORD *)(v23 - 24) = *(_QWORD *)(v119 + 48);
    v24 = *(_QWORD *)(v22 + 184);
    *(_QWORD *)(v24 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v24 - 8) = PoolWithTag;
    *(_BYTE *)(v24 - 69) = 0;
    *(_BYTE *)(v24 - 69) = 64;
    *(_BYTE *)(v24 - 69) = -64;
    *(_BYTE *)(v24 - 69) = -32;
    v110 = *(_QWORD *)(v22 + 24);
    *(_QWORD *)(v22 + 24) = &v124;
    v25 = v9 | 4;
    *(_DWORD *)(v23 - 64) = 0;
    *(_DWORD *)(v23 - 56) = 24;
    *(_DWORD *)(v23 - 48) = 5685324;
    *(_QWORD *)(v23 - 40) = 0LL;
    v26 = NtfsCallStorageDriver(
            a1,
            *(_QWORD *)(*(_QWORD *)(a3 + 176) + 224LL),
            v22,
            *(_QWORD *)(a3 + 176),
            (_QWORD *)a3,
            0LL,
            v97);
    if ( v26 >= 0 )
      v26 = v97[0];
    if ( v26 == 259 )
      KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
    *(_QWORD *)(*(_QWORD *)v101 + 24LL) = v110;
    v9 = v25 & 0xFB;
    v94 = v9;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
  {
    v9 &= ~8u;
    v94 = v9;
    LOBYTE(v15) = 1;
    NtfsAcquireExclusiveVcb(a1, v8, v15);
    v93 = 32;
    v27 = *(_DWORD *)(v8 + 4);
    if ( (v27 & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_26:
        Clusters = -1073741202;
        goto LABEL_5;
      }
      v28 = 805430LL;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v28);
      goto LABEL_26;
    }
    if ( (v27 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_31:
        Clusters = -1073741431;
        goto LABEL_5;
      }
      v29 = 805440LL;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v29);
      goto LABEL_31;
    }
  }
  v30 = *(_QWORD *)(a3 + 16);
  if ( *(_DWORD *)(a3 + 240) != 160 && v30 || (v9 &= ~8u, v94 = v9, v30) )
  {
    if ( (v9 & 8) != 0 && (*(_DWORD *)(a4 + 8) & 0x100) != 0 )
    {
      NtfsAcquirePagingShared(a1, a3, *(_BYTE *)(a1 + 12) & 1, 0LL);
      v93 |= 0x10u;
    }
    else
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
      v93 |= 8u;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
  v13 = v93 | 4;
  v93 |= 4u;
  v10 = v109;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 && v109 && (*(_DWORD *)(v109 + 4) & 0x8000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 805491LL);
    Clusters = -1073741790;
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    v9 &= ~8u;
    v94 = v9;
  }
  if ( (v13 & 0x10) != 0 && ((v9 & 8) == 0 || (*(_DWORD *)(v109 + 8) & 0x100) == 0) )
  {
    v31 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v31 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v31 + 112));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v13 = v13 & 0xE3 | 0xC;
    v93 = v13;
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    {
      v9 &= ~8u;
      v94 = v9;
    }
  }
  if ( (v9 & 8) != 0 )
  {
    if ( (*(_DWORD *)(v109 + 8) & 0x100) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v109 + 8), 0x100u);
      ++*(_DWORD *)(a3 + 432);
      v9 = v94;
      v13 = v93;
    }
    if ( (v13 & 8) != 0 )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v13 = v13 & 0xE7 | 0x10;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    v13 &= ~4u;
    v93 = v13;
  }
  v32 = *(_DWORD *)(a3 + 496);
  if ( (v32 & 0x10000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_26;
    v28 = 805588LL;
    goto LABEL_25;
  }
  if ( (v32 & 0x4000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_31;
    v29 = 805598LL;
    goto LABEL_30;
  }
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    v33 = NtfsLookupInFileRecord(a1, *(_QWORD *)(a3 + 168), (PCUNICODE_STRING)(a3 + 248), 0LL, 0, 0LL, 0, (__int64)v120);
    v10 = 0LL;
    if ( !v33 )
    {
      Clusters = 0;
      goto LABEL_278;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v120[0]);
  }
  if ( *(_DWORD *)(a3 + 240) == 160 )
  {
    if ( !*(_DWORD *)(a3 + 704) )
    {
      NtfsCleanupAttributeContext(v10, v120);
      memset(v120, 0, 0x58uLL);
      LODWORD(v92) = 0;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a3 + 168),
                               (PCUNICODE_STRING)(a3 + 248),
                               0LL,
                               0,
                               0LL,
                               (size_t)v92,
                               (__int64)v120) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a3 + 168) + 8,
          805666,
          0,
          *(_QWORD *)(a3 + 168) + 8LL,
          *(_QWORD *)(a3 + 168),
          *(_DWORD *)(a3 + 240),
          *(_WORD *)(a3 + 248) >> 1,
          *(void **)(a3 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x77000C4B22LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 805666LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 805666LL);
      }
      NtfsUpdateIndexScbFromAttribute(a1);
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x2000) != 0 )
      NtfsPushIndexRoot(a1, a3);
    *(_DWORD *)(a1 + 4) |= 0x8000u;
  }
  NtfsCleanupAttributeContext(v10, v120);
  v10 = (unsigned int)*(char *)(v8 + 488);
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 && *(_QWORD *)(a3 + 24) >= *(_QWORD *)(a5 + 8) << *(_BYTE *)(v8 + 488) )
  {
    v34 = (unsigned __int64)*(unsigned int *)(a5 + 24) << *(_BYTE *)(v8 + 488);
    v35 = v34;
    if ( v34 > 0x100000 )
      v35 = 0x100000LL;
    if ( v35 <= *(unsigned int *)(v8 + 356) )
    {
      LODWORD(v34) = *(_DWORD *)(v8 + 356);
    }
    else if ( v34 > 0x100000 )
    {
      LODWORD(v34) = 0x100000;
    }
    v36 = v34;
    v98 = v34;
    v37 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v34, 0x4446744Eu);
    *(_QWORD *)&v97[1] = v37;
    if ( v37 )
    {
      v38 = IoAllocateMdl(v37, v36, 0, 0, 0LL);
      v39 = v38;
      Mdl = v38;
      if ( v38 )
      {
        MmBuildMdlForNonPagedPool(v38);
        MmMdlPageContentsState(v39, 1LL);
      }
      else
      {
        ExFreePoolWithTag(*(PVOID *)&v97[1], 0);
        *(_QWORD *)&v97[1] = 0LL;
      }
    }
    if ( !*(_QWORD *)&v97[1] )
    {
      v9 |= 2u;
      v94 = v9;
      if ( (*(_DWORD *)(a3 + 496) & 8) != 0 || (v13 & 1) != 0 )
        v40 = *(_DWORD *)(*(_QWORD *)(v8 + 5560) + 144LL);
      else
        v40 = dword_1C0097618;
      v98 = v40;
      if ( v40 < *(_DWORD *)(v8 + 356) )
        v40 = *(_DWORD *)(v8 + 356);
      v98 = v40;
    }
    NtfsInitializeIoContext(a1, v123, 0);
    v105 = 10;
    if ( (v13 & 0x18) != 0 )
    {
      v41 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v41 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v41 + 112));
      v13 &= 0xE7u;
      v93 = v13;
    }
    if ( (v13 & 4) != 0 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v13 &= ~4u;
      v93 = v13;
    }
    if ( (v13 & 0x20) != 0 )
    {
      NtfsReleaseVcb(a1, v8);
      v13 &= ~0x20u;
      v93 = v13;
    }
    v10 = 0LL;
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v9 = v94;
      v13 = v93;
      v10 = 0LL;
    }
    Clusters = 0;
    v95 = 0;
    while ( 1 )
    {
      if ( Clusters || !*(_DWORD *)(v103 + 24) )
        goto LABEL_278;
      v107 = 0LL;
      v108 = 0LL;
      NtfsPurgeFileRecordCache(a1);
      if ( v13 < 0 )
      {
        memset(v121, 0, sizeof(v121));
        v122 = 0LL;
        v96[0] = 0;
        v43 = v9 & 0xDF;
        NtfsAcquireCheckpointSynchronization(a1, v8, 18);
        LOBYTE(v44) = 1;
        NtfsAcquireSharedVcb(a1, v8, v44);
        v45 = v13 & 0x5F | 0x20;
        v46 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
        if ( (v46 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 805893LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 805893LL);
        }
        if ( (v46 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 805902LL);
          NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 805902LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 1064), 1u);
        *(_BYTE *)(v8 + 1281) = 1;
        LOWORD(v97[0]) = *(_WORD *)(*(_QWORD *)(v8 + 1272) + 4LL);
        if ( LOWORD(v97[0]) )
          KeClearEvent((PRKEVENT)(v8 + 5376));
        ExReleaseResourceLite((PERESOURCE)(v8 + 1064));
        if ( LOWORD(v97[0]) )
          KeWaitForSingleObject((PVOID)(v8 + 5376), Executive, 0, 0, 0LL);
        NtfsCheckpointVolume((PVOID)a1, 0, 0, *(_QWORD *)(a1 + 192));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_5a5e46ed263f3993e2ecf504dc30a84d_Traceguids,
            v8);
        }
        NtfsFreeRecentlyDeallocated(a1);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, v121);
        v9 = v43 | 0x20;
        v94 = v9;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_5a5e46ed263f3993e2ecf504dc30a84d_Traceguids,
            v8);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 1064), 1u);
        *(_BYTE *)(v8 + 1281) = 0;
        ExReleaseResourceLite((PERESOURCE)(v8 + 1064));
        NtfsReleaseCheckpointSynchronization(v47, v8, 18);
        v96[0] = (v45 & 0x20) != 0;
        NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, v121, v96);
        if ( v96[0] )
          NtfsReleaseVcb(a1, v8);
        v13 = v45 & 0xDF;
        v93 = v13;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
      {
        v9 &= ~8u;
        v94 = v9;
        LOBYTE(v42) = 1;
        NtfsAcquireExclusiveVcb(a1, v8, v42);
        v13 |= 0x20u;
        v93 = v13;
        v48 = *(_DWORD *)(v8 + 4);
        if ( (v48 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v49 = 806006LL;
            goto LABEL_135;
          }
          goto LABEL_136;
        }
        if ( (v48 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v50 = 806016LL;
            goto LABEL_141;
          }
          goto LABEL_142;
        }
      }
      v51 = *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
      if ( v51 <= 1 || v51 == 6 )
      {
        v9 &= ~8u;
        v94 = v9;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 2336), 1u);
        NtfsAcquireAllFiles(a1, v8, 7LL);
        v13 |= 3u;
        v93 = v13;
        v53 = *(_DWORD *)(a3 + 496);
      }
      else
      {
        while ( 1 )
        {
          if ( (*(_DWORD *)(a3 + 496) & 0x400000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 2336), 1u);
            v13 |= 2u;
            v93 = v13;
            v9 &= ~8u;
            v94 = v9;
          }
          if ( *(_QWORD *)(a3 + 16) )
          {
            v52 = *(_BYTE *)(a1 + 12) & 1;
            if ( (v9 & 8) != 0 )
            {
              NtfsAcquirePagingShared(a1, a3, v52, 0LL);
              v13 |= 0x10u;
            }
            else
            {
              NtfsAcquirePagingResourceExclusive(a1, a3, v52);
              v13 |= 8u;
            }
            v93 = v13;
          }
          else
          {
            v9 &= ~8u;
            v94 = v9;
          }
          if ( (v9 & 8) == 0 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
            v13 |= 4u;
            v93 = v13;
          }
          v53 = *(_DWORD *)(a3 + 496);
          if ( (v53 & 0x400000) == 0 || (v13 & 2) != 0 )
            break;
          if ( (v13 & 4) != 0 )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
            v13 &= ~4u;
            v93 = v13;
          }
          if ( (v13 & 0x18) != 0 )
          {
            v54 = a3;
            if ( *(_WORD *)a3 != 1794 )
              v54 = *(_QWORD *)(a3 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v54 + 112));
            v13 &= 0xE7u;
            v93 = v13;
          }
        }
        if ( (v53 & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v49 = 806155LL;
LABEL_135:
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v49);
          }
LABEL_136:
          Clusters = -1073741202;
          v95 = -1073741202;
LABEL_137:
          v9 = v94;
          v13 = v93;
          goto LABEL_234;
        }
        if ( (v53 & 0x4000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v50 = 806165LL;
LABEL_141:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v50);
          }
LABEL_142:
          Clusters = -1073741431;
LABEL_143:
          v95 = Clusters;
          goto LABEL_137;
        }
      }
      if ( (v53 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 806217LL);
        Clusters = -1073741533;
        goto LABEL_143;
      }
      v55 = v103;
      if ( *(_QWORD *)(v103 + 8) <= (__int64)(*(_QWORD *)(a3 + 24) + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488) )
      {
        if ( (v53 & 2) != 0 && v109 && (*(_DWORD *)(v109 + 4) & 0x8000000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 806240LL);
          Clusters = -1073741790;
          goto LABEL_143;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) != 0 || *(_DWORD *)(a3 + 240) != 128 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL, 0, &IoStatus);
          if ( IoStatus.Status < 0 )
          {
            Status = IoStatus.Status;
            if ( NtfsStatusDebugFlags
              && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
              && IoStatus.Status < 0xFFFFFFED
              && IoStatus.Status != -1073741802
              && (unsigned int)(IoStatus.Status + 2147483643) > 1
              && IoStatus.Status != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 806253LL);
              Status = IoStatus.Status;
            }
            NtfsRaiseStatusInternal(a1, Status, 0, 0, 806253LL);
          }
        }
        if ( (v9 & 8) != 0 )
        {
          NtfsAcquireRange(
            a1,
            a3,
            *(_QWORD *)(v55 + 8) << *(_BYTE *)(v8 + 488),
            (unsigned __int64)*(unsigned int *)(v55 + 24) << *(_BYTE *)(v8 + 488),
            0,
            (__int64)&v117);
          v9 |= 0x10u;
          v94 = v9;
        }
        v56 = NtfsLookupAllocation(a1, a3, *(_QWORD *)(v55 + 8), &v107, &v108);
        v57 = v55;
        v58 = *(unsigned int *)(v55 + 24);
        if ( v56 )
        {
          v59 = v108;
          while ( (_DWORD)v58 && v59 > 0 )
          {
            v60 = (unsigned int)v58;
            v61 = v59;
            if ( (unsigned int)v58 < v59 )
              v61 = (unsigned int)v58;
            v62 = *(_BYTE *)(v8 + 488);
            v63 = v98;
            if ( v98 >= (unsigned __int64)(v61 << v62) )
            {
              if ( v60 < v59 )
                v59 = v60;
              v63 = v59 << v62;
            }
            v64 = (__int64)v63 >> v62;
            v112 = v64;
            v104 = v64;
            v65 = *(_QWORD *)(v57 + 16) + v64;
            if ( v65 > *(_QWORD *)(v8 + 296) || v65 > *(_QWORD *)(v8 + 5416) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225505LL, 806304LL);
              NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 806304LL);
            }
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
            Clusters = NtfsPreAllocateClusters(a1, 0LL, (v9 & 8) != 0, *(_QWORD *)(v103 + 8), a3);
            v95 = Clusters;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 168LL), 0);
            v13 &= ~0x40u;
            v93 = v13;
            if ( Clusters < 0 )
            {
              if ( Clusters != -1073741267 || !v105 )
              {
                if ( Clusters == -1073741267 )
                  Clusters = -1073741791;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)(Clusters - 298) > 1
                  && (unsigned int)Clusters < 0xFFFFFFED
                  && Clusters != -1073741802
                  && (unsigned int)(Clusters + 2147483643) > 1
                  && Clusters != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Clusters, 806347LL);
                }
                NtfsRaiseStatusInternal(a1, Clusters, 0, 0, 806347LL);
              }
              --v105;
              v13 |= 0x80u;
              v93 = v13;
              Clusters = 0;
              v95 = 0;
              break;
            }
            if ( *(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 240) == 128 )
            {
              v66 = (unsigned int)((_DWORD)v64 << *(_DWORD *)(v8 + 488));
              v67 = v103;
            }
            else
            {
              v68 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488);
              v67 = v103;
              v69 = *(_QWORD *)(v103 + 8);
              if ( v69 >= v68 )
              {
                v66 = 0LL;
              }
              else
              {
                v70 = v68 - v69;
                if ( v112 < v70 )
                  LODWORD(v70) = v112;
                v66 = (unsigned int)((_DWORD)v70 << *(_DWORD *)(v8 + 488));
              }
            }
            v104 = v66;
            if ( (_DWORD)v66 )
            {
              v71 = v9 & 1;
              LOBYTE(v97[0]) = v9 & 1;
              if ( (v9 & 1) != 0 )
              {
                InputBuffer = 0LL;
                v127 = 0LL;
                v72 = *(_BYTE *)(v8 + 488);
                *(_QWORD *)&InputBuffer = v107 << v72;
                *((_QWORD *)&InputBuffer + 1) = *(_QWORD *)(v67 + 16) << v72;
                v127 = (unsigned int)v66;
                Clusters = NtfsDeviceIoControl(a1, *(_QWORD *)(v8 + 224), 0x7C064u, &InputBuffer, 0x20u, 0LL, 0, 0LL);
                v95 = Clusters;
                v71 = v97[0];
              }
              if ( !v71 || Clusters < 0 )
              {
                Clusters = 0;
                v95 = 0;
                v9 &= ~1u;
                v94 = v9;
                LOBYTE(v97[0]) = v9 & 2;
                if ( (v9 & 2) != 0 )
                {
                  if ( (*(_DWORD *)(a3 + 496) & 8) != 0 || (v13 & 1) != 0 )
                    v73 = 1;
                  else
                    v73 = 2;
                  NtfsCreateMdlAndBuffer(a1, v67, v73, (POOL_TYPE)516, &v98, &Mdl, &v97[1]);
                }
                v74 = *(_QWORD *)v101;
                *(_QWORD *)(*(_QWORD *)v101 + 8LL) = Mdl;
                NtfsSingleAsync(a1, *(_QWORD *)(v8 + 224), v8, a3, 0LL, v107 << *(_BYTE *)(v8 + 488), v66, v74, 3, 0, 4);
                v75 = *(_QWORD *)v101;
                NtfsWaitOnIo(a1, *(_IRP **)v101, a3);
                NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v75 + 48));
                *(_QWORD *)(v75 + 56) = 0LL;
                NtfsSingleAsync(
                  a1,
                  *(_QWORD *)(v8 + 224),
                  v8,
                  a3,
                  0LL,
                  *(_QWORD *)(v103 + 16) << *(_BYTE *)(v8 + 488),
                  v104,
                  v75,
                  4,
                  0,
                  4);
                NtfsWaitOnIo(a1, (_IRP *)v75, a3);
                NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v75 + 48));
                *(_QWORD *)(v75 + 56) = 0LL;
                if ( LOBYTE(v97[0]) )
                {
                  NtfsDeleteMdlAndBuffer(v8, (__int64)Mdl, *(void **)&v97[1]);
                  *(_QWORD *)&v97[1] = 0LL;
                  Mdl = 0LL;
                }
                *(_QWORD *)(v75 + 8) = 0LL;
              }
            }
            LfsSetDefragLsn(*(_QWORD *)(v8 + 232));
            if ( (v9 & 8) != 0 )
            {
              NtfsPurgeFileRecordCache(a1);
              LOBYTE(v76) = 1;
              NtfsPersistDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, v76);
              v77 = v112;
            }
            else
            {
              v77 = v112;
              NtfsReallocateRange(a1, *(_QWORD *)(v103 + 8), v112, v103 + 16, 1, 0);
              NtfsCheckpointCurrentTransaction(a1);
            }
            ++NtfsTrackDefragActivity;
            v57 = v103;
            *(_QWORD *)(v103 + 16) += v77;
            *(_QWORD *)(v57 + 8) += v77;
            LODWORD(v58) = *(_DWORD *)(v57 + 24) - v77;
            *(_DWORD *)(v57 + 24) = v58;
            v59 = v108 - v77;
            v108 -= v77;
            v107 += v77;
          }
        }
        else
        {
          v78 = v108;
          *(_QWORD *)(v55 + 8) += v108;
          if ( v78 <= v58 )
            *(_DWORD *)(v55 + 24) = v58 - v78;
          else
            *(_DWORD *)(v55 + 24) = 0;
        }
      }
      else
      {
        *(_DWORD *)(v103 + 24) = 0;
      }
LABEL_234:
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( (v13 & 0x40) != 0 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 168LL), 0);
      if ( *(_QWORD *)&v97[1] && (v9 & 2) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v8, (__int64)Mdl, *(void **)&v97[1]);
        *(_QWORD *)(*(_QWORD *)v101 + 8LL) = 0LL;
        *(_QWORD *)&v97[1] = 0LL;
        Mdl = 0LL;
      }
      if ( (v9 & 0x10) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          *(_OWORD *)(a1 + 64) = v117;
          *(_OWORD *)(a1 + 80) = v118;
        }
        else
        {
          NtfsReleaseRangeInternal((int *)&v117);
          if ( a1 )
            *(_QWORD *)(a1 + 72) = 0LL;
        }
        v9 &= ~0x10u;
        v94 = v9;
      }
      if ( (v13 & 0x18) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v79 = 0;
          v99 = 0;
          while ( v79 < 2 )
          {
            v80 = *(_QWORD *)(a1 + 8LL * v79 + 40);
            if ( !v80 || v80 == *(_QWORD *)(a3 + 168) )
            {
              *(_QWORD *)(a1 + 8LL * v79 + 40) = *(_QWORD *)(a3 + 168);
              break;
            }
            v99 = ++v79;
          }
        }
        else
        {
          v84 = *(_QWORD *)(a3 + 168);
          if ( *(_WORD *)v84 != 1794 )
            v84 = *(_QWORD *)(v84 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v84 + 112));
          if ( a1 )
          {
            v85 = 0;
            v100 = 0;
            while ( v85 < 2 )
            {
              if ( *(_QWORD *)(a1 + 8LL * v85 + 40) == *(_QWORD *)(a3 + 168) )
                *(_QWORD *)(a1 + 8LL * v85 + 40) = 0LL;
              v100 = ++v85;
            }
          }
        }
        v13 &= 0xE7u;
        v93 = v13;
      }
      if ( (v13 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
        v13 &= ~4u;
        v93 = v13;
      }
      if ( (v13 & 1) != 0 )
      {
        v81 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 80LL);
        if ( !*v81 )
        {
          v82 = (_QWORD *)(a1 + 144);
          v83 = *(_QWORD *)(a1 + 144);
          if ( *(_QWORD *)(v83 + 8) != a1 + 144 )
            __fastfail(3u);
          *v81 = v83;
          v81[1] = v82;
          *(_QWORD *)(v83 + 8) = v81;
          *v82 = v81;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 104LL) + 64LL));
        }
        NtfsReleaseAllFiles(a1, v8, 6LL);
        v13 = v93 & 0xFE;
        v93 &= ~1u;
        Clusters = v95;
        v9 = v94;
      }
      if ( (v13 & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v8 + 2336));
        v13 &= ~2u;
        v93 = v13;
      }
      if ( (v13 & 0x20) != 0 )
      {
        NtfsReleaseVcb(a1, v8);
        v13 &= ~0x20u;
        v93 = v13;
      }
      v10 = 0LL;
    }
  }
  Clusters = 0;
LABEL_278:
  v86 = (v9 & 4) == 0;
  v87 = *(_IRP **)v101;
  if ( !v86 )
    *(_QWORD *)(*(_QWORD *)v101 + 24LL) = v110;
  NtfsCleanupAttributeContext(v10, v120);
  NtfsFreeIoContext(a1);
  v88 = *(void **)&v97[1];
  if ( *(_QWORD *)&v97[1] )
  {
    *((_QWORD *)v87 + 1) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v88, 0);
  }
  if ( (v13 & 0x18) != 0 )
  {
    v89 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v89 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v89 + 112));
  }
  if ( (v13 & 4) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  if ( (v13 & 0x20) != 0 )
    NtfsReleaseVcb(a1, v8);
  if ( v115 )
    ExFreePoolWithTag(v115, 0);
  return (unsigned int)Clusters;
}
