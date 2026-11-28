/*
 * XREFs of NtfsCommonRead @ 0x1C00078B0
 * Callers:
 *     NtfsFsdRead @ 0x1C0007480 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsCommonReadCallout @ 0x1C004FB90 (NtfsCommonReadCallout.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C000295C (NtfsFillIrpBuffer.c)
 *     NtfsLockUserBuffer @ 0x1C00039FC (NtfsLockUserBuffer.c)
 *     NtfsNonCachedResidentRead @ 0x1C0007168 (NtfsNonCachedResidentRead.c)
 *     NtfsCachedRead @ 0x1C0009F34 (NtfsCachedRead.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReserveClusters @ 0x1C000AE7C (NtfsReserveClusters.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsNonCachedIo @ 0x1C00152D0 (NtfsNonCachedIo.c)
 *     NtfsSetIoContextAsync @ 0x1C0017A84 (NtfsSetIoContextAsync.c)
 *     NtfsFreeIoContext @ 0x1C001F238 (NtfsFreeIoContext.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C002200C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C002214C (NtfsLockFsRtlHeader.c)
 *     NtfsAcquireResourceShared @ 0x1C0022F08 (NtfsAcquireResourceShared.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0026EC8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsCompleteReadRequest @ 0x1C002A47C (NtfsCompleteReadRequest.c)
 *     NtfsVolumeDasdIo @ 0x1C002E168 (NtfsVolumeDasdIo.c)
 *     NtfsReleasePaging @ 0x1C00359BC (NtfsReleasePaging.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042FC4 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_q @ 0x1C0044CF0 (WPP_SF_q.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0046B38 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0047A18 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsDetermineTransactionType @ 0x1C004FF40 (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x1C0050274 (NtfsHeatLogIo.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C00503B0 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     NtfsAcquirePagingShared @ 0x1C00CBC50 (NtfsAcquirePagingShared.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00F982C (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012D270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0140488 (NtfsCacheCoherencyFlush.c)
 *     TxfDereferenceTxfVscb @ 0x1C017B510 (TxfDereferenceTxfVscb.c)
 *     TxfReadVersion @ 0x1C026A2AC (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(void *a1, _IRP *a2)
{
  __int64 v2; // r15
  __int64 v3; // r14
  __int64 v4; // rsi
  _FILE_OBJECT *QuadPart; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r9
  int v10; // eax
  int v11; // ecx
  int v12; // edx
  _DWORD *v14; // r12
  unsigned int v15; // ebx
  __int64 v16; // r8
  int v17; // r10d
  char v18; // si
  int v19; // r8d
  __int64 v20; // r8
  int v21; // eax
  char v22; // r11
  LARGE_INTEGER v23; // r10
  __int64 LowPart; // r13
  char v25; // al
  _DWORD *v26; // rdx
  __int64 v27; // rax
  unsigned int *v28; // r8
  int v29; // edx
  int v30; // ebx
  LARGE_INTEGER **v31; // rcx
  unsigned int v32; // edx
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v34; // rdi
  unsigned __int64 v35; // rbx
  PSLIST_ENTRY v36; // rax
  __int64 v37; // rbx
  LARGE_INTEGER *v38; // rax
  __int64 v39; // r11
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER **v41; // rdx
  __int64 v42; // r8
  char v43; // al
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  unsigned int v48; // ecx
  __int64 v49; // rax
  _QWORD *v50; // r11
  _QWORD *v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned __int8 v54; // bl
  char v55; // si
  struct _ERESOURCE *v56; // rcx
  PIRP TopLevelIrp; // rax
  unsigned __int8 v58; // si
  bool v59; // r12
  bool v60; // bl
  bool v61; // cl
  unsigned __int8 *v62; // r9
  unsigned __int8 v63; // al
  int v64; // ecx
  _BOOL8 v65; // r8
  char v66; // al
  int v67; // ebx
  __int64 v68; // rcx
  __int64 v69; // r8
  NTSTATUS v70; // ebx
  unsigned int v71; // eax
  __int64 v72; // rcx
  int v73; // ebx
  __int64 v74; // r9
  __int64 v75; // rbx
  __int64 v76; // rax
  char v77; // al
  FILE_LOCK *v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r13
  unsigned __int8 v81; // al
  char v82; // bl
  int *v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // r12
  __int64 v86; // r8
  __int64 v87; // rbx
  char v88; // dl
  int v89; // ebx
  __int64 v90; // rax
  __int64 v91; // rcx
  int v92; // eax
  struct _ERESOURCE *v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rax
  struct _ERESOURCE *v96; // rcx
  char v97; // al
  unsigned int v98; // ebx
  unsigned int v99; // ebx
  struct _ERESOURCE *v100; // rcx
  signed __int64 v101; // rbx
  ULONG v102; // ebx
  ULONG v103; // ebx
  int v104; // ebx
  int v105; // eax
  bool v106; // r8
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v108; // rdx
  int v109; // eax
  NTSTATUS v110; // eax
  int v111; // ecx
  NTSTATUS v112; // ebx
  NTSTATUS v113; // eax
  unsigned int v114; // r8d
  unsigned int v115; // eax
  int v116; // edx
  __int64 v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // r15
  int v120; // edx
  int v121; // edx
  struct _ERESOURCE *v122; // rcx
  bool v123; // sf
  NTSTATUS v124; // ebx
  NTSTATUS v125; // ebx
  signed __int32 v126[8]; // [rsp+0h] [rbp-208h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-1E8h]
  __int64 v128; // [rsp+28h] [rbp-1E0h]
  unsigned __int8 v129; // [rsp+40h] [rbp-1C8h]
  int v130; // [rsp+44h] [rbp-1C4h] BYREF
  char v131; // [rsp+48h] [rbp-1C0h]
  int v132; // [rsp+4Ch] [rbp-1BCh]
  NTSTATUS Exception; // [rsp+50h] [rbp-1B8h]
  unsigned int v134; // [rsp+54h] [rbp-1B4h]
  int v135; // [rsp+58h] [rbp-1B0h]
  __int64 v136; // [rsp+60h] [rbp-1A8h]
  int v137[2]; // [rsp+68h] [rbp-1A0h] BYREF
  ULONG v138; // [rsp+70h] [rbp-198h]
  __int64 v139; // [rsp+78h] [rbp-190h]
  char v140; // [rsp+80h] [rbp-188h]
  int v141[2]; // [rsp+88h] [rbp-180h]
  int v142; // [rsp+90h] [rbp-178h]
  _QWORD *v143; // [rsp+98h] [rbp-170h] BYREF
  int v144; // [rsp+A0h] [rbp-168h]
  int *v145; // [rsp+A8h] [rbp-160h]
  int v146; // [rsp+B4h] [rbp-154h]
  LONGLONG v147; // [rsp+B8h] [rbp-150h]
  __int64 v148; // [rsp+C0h] [rbp-148h]
  __int64 v149; // [rsp+C8h] [rbp-140h]
  _FILE_OBJECT *v150; // [rsp+D0h] [rbp-138h]
  __int64 v151; // [rsp+D8h] [rbp-130h]
  __int64 v152; // [rsp+E0h] [rbp-128h]
  LARGE_INTEGER **v153; // [rsp+E8h] [rbp-120h]
  _DWORD *v154; // [rsp+F0h] [rbp-118h]
  LARGE_INTEGER *v155; // [rsp+F8h] [rbp-110h]
  _DWORD *v156; // [rsp+100h] [rbp-108h]
  __int64 v157; // [rsp+108h] [rbp-100h]
  __int64 v158; // [rsp+110h] [rbp-F8h]
  __int64 v159; // [rsp+118h] [rbp-F0h]
  __int64 v160; // [rsp+120h] [rbp-E8h]
  LARGE_INTEGER *v161; // [rsp+128h] [rbp-E0h]
  __int64 v162; // [rsp+130h] [rbp-D8h]
  __int64 v163; // [rsp+138h] [rbp-D0h]
  LARGE_INTEGER *v164; // [rsp+140h] [rbp-C8h]
  __int64 v165; // [rsp+148h] [rbp-C0h]
  __int64 v166; // [rsp+150h] [rbp-B8h]
  __int64 v167; // [rsp+158h] [rbp-B0h]
  PIRP v168; // [rsp+160h] [rbp-A8h]
  _OWORD v169[5]; // [rsp+170h] [rbp-98h] BYREF
  __int64 v170; // [rsp+1C0h] [rbp-48h]
  PVOID Context; // [rsp+210h] [rbp+8h]
  PIRP Irp; // [rsp+218h] [rbp+10h]
  int v173; // [rsp+220h] [rbp+18h]
  bool v174; // [rsp+220h] [rbp+18h]
  __int64 v175; // [rsp+220h] [rbp+18h]
  __int64 v176; // [rsp+220h] [rbp+18h]
  __int64 v177; // [rsp+220h] [rbp+18h]
  char v178; // [rsp+220h] [rbp+18h]
  unsigned __int8 v179; // [rsp+228h] [rbp+20h] BYREF

  Irp = a2;
  Context = a1;
  v2 = (__int64)a2;
  v3 = (__int64)a1;
  v4 = 0LL;
  v151 = 0LL;
  v148 = 0LL;
  v143 = 0LL;
  memset(v169, 0, sizeof(v169));
  v170 = 0LL;
  v130 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(v2);
  v155 = *(LARGE_INTEGER **)(v2 + 184);
  QuadPart = (_FILE_OBJECT *)v155[6].QuadPart;
  v150 = QuadPart;
  v6 = *((_QWORD *)QuadPart + 3);
  v163 = v6;
  v7 = v6;
  *(_QWORD *)v141 = v6;
  v157 = v6;
  if ( v6 )
  {
    v4 = *(_QWORD *)(v6 + 176);
    v151 = v4;
    v8 = *((_QWORD *)QuadPart + 4);
    v136 = v8;
    v139 = v8;
    v9 = *(_QWORD *)(v6 + 168);
    v148 = v9;
    v10 = *(_DWORD *)(v4 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(v3, -1073741202, 0, 0, 0LL);
    if ( v8 )
      v11 = *(unsigned __int8 *)(v8 + 88);
    else
      v11 = 5;
  }
  else
  {
    v8 = 0LL;
    v136 = 0LL;
    v139 = 0LL;
    v11 = 1;
    v9 = v148;
  }
  v144 = v11;
  v160 = v8;
  v154 = (_DWORD *)(v7 + 496);
  v12 = *(_DWORD *)(v7 + 496);
  if ( (v12 & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 3221225480LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835977LL);
    return 3221225480LL;
  }
  v14 = (_DWORD *)(v4 + 4);
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 && v11 != 4 )
  {
    v15 = -1073741202;
    NtfsCompleteReadRequest(v3, v2, 3221226094LL);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 1835990LL;
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
    return v15;
  }
  v145 = (int *)(v3 + 12);
  v19 = *(_DWORD *)(v2 + 16);
  v17 = v19 & 2;
  v134 = v17;
  v18 = v17 != 0;
  v142 = *((_DWORD *)v150 + 20) & 2;
  LOBYTE(v19) = v19 & 1;
  v132 = v19;
  if ( (_BYTE)v19 && (*(_DWORD *)(v7 + 184) & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 3221227536LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1836013LL);
    return 3221227536LL;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 && !v17 )
  {
    v15 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 3221225485LL);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 1836025LL;
    goto LABEL_20;
  }
  if ( *(_DWORD *)(v7 + 500) != 3 || *(_DWORD *)(v7 + 240) != 128 )
  {
    v162 = v7 + 176;
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) & 0x100) == 0
      && (v12 & 0x20) == 0
      && ((*(_WORD *)(v7 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v7 + 184) & 8) != 0)
      && *(_DWORD *)(v7 + 240) == 128
      && !*(_DWORD *)(v7 + 432) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1836065LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221226650LL;
      v20 = 1836066LL;
LABEL_133:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, v20);
      return 3221226650LL;
    }
    v156 = (_DWORD *)(v7 + 184);
    v129 = v19;
    if ( (*(_DWORD *)(v7 + 184) & 0x20000) != 0 )
    {
      if ( v17 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*(_DWORD *)(v3 + 16) & 0x100000) == 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_68c61da86c8f3757affc9433bc201a3e_Traceguids, v7);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1836108LL);
        LOBYTE(v9) = 1;
        NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v9, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v20 = 1836109LL;
        goto LABEL_133;
      }
      v21 = (unsigned __int8)v19;
      if ( (_BYTE)v19 )
        v21 = 0;
      v132 = v21;
      v129 = v21;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v9, 0LL);
    v23 = v155[3];
    *(LARGE_INTEGER *)v137 = v23;
    LowPart = v155[1].LowPart;
    v135 = v155[1].LowPart;
    if ( (_BYTE)v132 )
    {
      v25 = BYTE1(v130);
      if ( ((*(_DWORD *)(*(_QWORD *)(v148 + 96) + 364LL) - 1) & ((unsigned int)LowPart | v23.LowPart)) != 0 )
        v25 = 4;
      BYTE1(v130) = v25;
    }
    if ( v8 && (*(_DWORD *)(v8 + 8) & 0x80u) != 0 )
    {
      *(_DWORD *)(v3 + 16) |= 0x40u;
      *(_DWORD *)(v3 + 452) = *(_DWORD *)(v8 + 120);
      v23 = *(LARGE_INTEGER *)v137;
    }
    v152 = LowPart;
    if ( 0x7FFFFFFFFFFFFFFFLL - v23.QuadPart < LowPart )
    {
      v15 = -1073741811;
      NtfsCompleteReadRequest(v3, v2, 3221225485LL);
      if ( !NtfsStatusDebugFlags )
        return v15;
      v16 = 1836187LL;
      goto LABEL_20;
    }
    v147 = v23.QuadPart + LowPart;
    v138 = LowPart;
    if ( !(_DWORD)LowPart )
    {
      NtfsCompleteReadRequest(v3, v2, 0LL);
      return 0LL;
    }
    if ( v22 || !v134 )
    {
      v26 = v156;
    }
    else
    {
      if ( (*v154 & 8) != 0 )
        goto LABEL_87;
      v26 = v156;
      if ( (*v156 & 0x20000) != 0 || *(_DWORD *)(v7 + 436) || *(_QWORD *)(v7 + 488) && (int)*v156 >= 0 )
        goto LABEL_87;
      if ( (*(_DWORD *)(*(_QWORD *)(v3 + 136) + 12LL) & 0x40) != 0 )
        goto LABEL_87;
    }
    if ( (*v26 & 0x20) != 0 )
    {
      v131 = v22;
      goto LABEL_89;
    }
LABEL_87:
    v131 = 1;
    *v145 |= 1u;
LABEL_89:
    v149 = v7 + 512;
    v27 = *(_QWORD *)(v7 + 512);
    if ( v27 )
    {
      if ( *(_DWORD *)(v27 + 4) == 128 )
      {
        v15 = NtfsDetermineTransactionType(v3, (_DWORD)v150, v7, v8, v18, (__int64)&v143, (__int64)&v130);
        Exception = v15;
        if ( (v15 & 0x80000000) != 0 )
          goto LABEL_151;
      }
    }
    v28 = (unsigned int *)v145;
    v29 = *v145;
    v30 = *v145 & 1;
    if ( (*v145 & 0x80000010) != 0 && *(_QWORD *)(*(_QWORD *)(v3 + 200) + 32LL) )
    {
      NtfsCleanupAlignedMdlContext();
      v28 = (unsigned int *)v145;
      v29 = *v145;
    }
    v31 = (LARGE_INTEGER **)(v3 + 200);
    v153 = (LARGE_INTEGER **)(v3 + 200);
    if ( *(_QWORD *)(v3 + 200) && (v29 & 0x10) != 0 )
    {
      v32 = v134;
    }
    else
    {
      if ( !v30 || (v32 = v134) == 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( LockArray_high >= NtfsNumberProcessors )
          LockArray_high %= (unsigned int)NtfsNumberProcessors;
        v34 = (_SLIST_ENTRY *)LockArray_high;
        v35 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
        ++*(_DWORD *)(v35 + 20);
        v36 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v35);
        if ( v36
          || (++*(_DWORD *)(v35 + 24),
              (v36 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v35 + 48))(
                                     *(unsigned int *)(v35 + 36),
                                     *(unsigned int *)(v35 + 44),
                                     *(unsigned int *)(v35 + 40))) != 0LL) )
        {
          v36->Next = v34;
          v36 = (PSLIST_ENTRY)((char *)v36 + 8);
        }
        v31 = v153;
        *v153 = (LARGE_INTEGER *)v36;
        v28 = (unsigned int *)v145;
        *v145 = *v145 & 0x7FFFFFEF | 0x10;
        v2 = (__int64)Irp;
        v3 = (__int64)Context;
        v7 = *(_QWORD *)v141;
        v37 = v139;
        v136 = v139;
        LODWORD(LowPart) = v135;
        v132 = v129;
        v32 = v134;
LABEL_108:
        v38 = *v31;
        *(_OWORD *)&v38->LowPart = 0LL;
        *(_OWORD *)&v38[2].LowPart = 0LL;
        *(_OWORD *)&v38[4].LowPart = 0LL;
        *(_OWORD *)&v38[6].LowPart = 0LL;
        *(_OWORD *)&v38[8].LowPart = 0LL;
        v38[10].QuadPart = 0LL;
        if ( (*v28 & 0x10) != 0 )
          (*v31)->LowPart |= 1u;
        if ( v32 )
          (*v31)->LowPart |= 2u;
        KeInitializeEvent((PRKEVENT)&(*v31)[1], NotificationEvent, 0);
        v161 = *v153;
        v164 = v161;
        v39 = v151;
        if ( *(_QWORD *)(v151 + 8496) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v41 = v153;
          (*v153)[10] = PerformanceCounter;
          v173 = 0;
          v42 = v134;
          if ( v134 || (_BYTE)v132 )
            v43 = 0;
          else
            v43 = 2;
          HIBYTE(v173) = v131 | v43 | (4 * (v18 | 4));
          (*v41)->LowPart |= v173;
          v39 = v151;
        }
        else
        {
          v42 = v134;
        }
        if ( v144 == 4 )
        {
          if ( (*v14 & 2) != 0 || (*(_DWORD *)(v39 + 24) & 0x40000) == 0 )
          {
            v47 = *(_QWORD *)v137;
          }
          else
          {
            v44 = 3LL << *(_BYTE *)(v39 + 492);
            v45 = v44 + (*(_QWORD *)(v39 + 408) << *(_BYTE *)(v39 + 488));
            v46 = v44 + (*(_QWORD *)(v39 + 416) << *(_BYTE *)(v39 + 488));
            v47 = *(_QWORD *)v137;
            if ( *(_QWORD *)v137
              && *(_QWORD *)v137 != *(_QWORD *)(v39 + 424) * *(unsigned int *)(v39 + 364)
              && *(_QWORD *)v137 != v45
              && *(_QWORD *)v137 != v46 )
            {
              goto LABEL_129;
            }
            v48 = *(_DWORD *)(v39 + 360);
            if ( v48 <= *(_DWORD *)(v39 + 364) )
              v48 = *(_DWORD *)(v39 + 364);
            if ( (unsigned int)LowPart > v48 )
            {
LABEL_129:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1836353LL);
              LOBYTE(v46) = 1;
              NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v46, 0);
              if ( !NtfsStatusDebugFlags )
                return 3221226650LL;
              v20 = 1836354LL;
              goto LABEL_133;
            }
          }
          if ( (*(_DWORD *)(v37 + 4) & 0x100) == 0 )
          {
            v49 = *(_QWORD *)(v7 + 32);
            if ( v49 <= v47 )
            {
              v15 = -1073741807;
              NtfsCompleteReadRequest(v3, v2, 3221225489LL);
              if ( !NtfsStatusDebugFlags )
                return v15;
              v16 = 1836372LL;
              goto LABEL_20;
            }
            if ( v49 < v147 )
              LODWORD(LowPart) = v49 - v47;
          }
          if ( !v131 )
          {
            NtfsSetIoContextAsync(v3, v7, LowPart, v37, 0LL, 0);
            v47 = *(_QWORD *)v137;
          }
          v15 = NtfsVolumeDasdIo(v3, v2, v7, v37, v47, LowPart);
          if ( (v15 & 0x80000000) == 0 )
            NtfsUpdateFileTimestampsForAccess(v150, v148, v136);
          if ( v142 && !v134 && (v15 & 0x80000000) == 0 )
            *(_QWORD *)(v155[6].QuadPart + 104) = *(_QWORD *)(v2 + 56) + *(_QWORD *)v137;
          if ( !v131 )
            return v15;
LABEL_151:
          NtfsCompleteReadRequest(v3, v2, v15);
          return v15;
        }
        if ( (_DWORD)v42 )
        {
          v50 = (_QWORD *)v151;
          v51 = (_QWORD *)(*(_QWORD *)(v151 + 808) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
          v52 = v148;
          v7 = *(_QWORD *)v141;
          v53 = v152;
          if ( (*(_DWORD *)(v148 + 4) & 0x100) != 0 )
          {
            if ( *(_QWORD *)v141 == *(_QWORD *)(v151 + 64) )
            {
              ++v51[52];
              v51[53] += v53;
            }
            else
            {
              ++v51[7];
              v51[8] += v53;
            }
            v2 = (__int64)Irp;
            v3 = (__int64)Context;
            LODWORD(LowPart) = v135;
            v54 = v129;
            v132 = v129;
            if ( v7 == v50[6] )
            {
              ++v51[14];
              v51[15] += v53;
              v136 = v139;
            }
            else if ( v7 == v50[4] )
            {
              ++v51[28];
              v51[29] += v53;
              v136 = v139;
            }
            else if ( v7 == v50[9] )
            {
              ++v51[32];
              v51[33] += v53;
              v136 = v139;
            }
            else
            {
              if ( v7 == v50[26] )
              {
                ++v51[40];
                v51[41] += v53;
              }
              v136 = v139;
            }
          }
          else
          {
            v2 = (__int64)Irp;
            v3 = (__int64)Context;
            LODWORD(LowPart) = v135;
            if ( *(_DWORD *)(*(_QWORD *)v141 + 240LL) == 128 )
            {
              ++v51[1];
              v51[2] += v53;
            }
            else
            {
              ++v51[48];
              v51[49] += v53;
            }
            v136 = v139;
            v54 = v129;
            v132 = v129;
          }
        }
        else
        {
          v54 = v132;
          v52 = v148;
        }
        if ( (_DWORD)v42 || !v54 )
          *(_DWORD *)(v7 + 208) = 0;
        if ( v54 && *(_DWORD *)(v52 + 8) <= 3u )
        {
          if ( v3 == *(_QWORD *)(v3 + 136) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225488LL, 1836954LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741808, 0, 0, 1836954LL);
          }
          v55 = v130;
          goto LABEL_178;
        }
        TopLevelIrp = IoGetTopLevelIrp();
        v168 = TopLevelIrp;
        if ( *((_BYTE *)TopLevelIrp + 1)
          && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) == 0 )
        {
          *(_BYTE *)TopLevelIrp = 0;
        }
        if ( !v134 )
        {
          v146 = 0;
          v58 = 0;
          v179 = 0;
          v59 = *(_BYTE *)(v7 + 444) || (v130 & 0x200) != 0;
          v60 = !v54 || v59;
          v61 = v131 || !v142 && (_BYTE)v132 && IoGetIoPriorityHint((PIRP)v2) < IoPriorityNormal;
          v174 = v61;
          if ( (*v145 & 0x100) != 0
            || v60 && !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 24LL)
            || (_BYTE)v132 && *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) && !*(_DWORD *)(v7 + 528)
            || *(_QWORD *)v149 && (*(_DWORD *)(*(_QWORD *)v149 + 24LL) & 0x1000) != 0
            || ((_BYTE)v132 && v59 || v143) && !*(_QWORD *)(v7 + 264) )
          {
            v65 = v61;
          }
          else
          {
            if ( !(_BYTE)v132
              || v59
              || (*(_WORD *)(v7 + 444) & 0x4000) != 0
              || IoGetIoPriorityHint((PIRP)v2) < IoPriorityNormal )
            {
              v62 = 0LL;
            }
            else
            {
              v62 = &v179;
            }
            v63 = NtfsAcquirePagingShared(v3, v7, v174, v62);
            v64 = v63;
            v146 = v63;
            if ( !v63
              || (!v60 || *(_QWORD *)(*(_QWORD *)(v7 + 272) + 24LL))
              && (!(_BYTE)v132 || !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || *(_DWORD *)(v7 + 528))
              && (!*(_QWORD *)v149 || (*(_DWORD *)(*(_QWORD *)v149 + 24LL) & 0x1000) == 0)
              && ((!(_BYTE)v132 || !v59) && !v143 || *(_QWORD *)(v7 + 264)) )
            {
              v66 = v130;
              v58 = v179;
LABEL_236:
              if ( !v64 )
                NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836635LL);
              v55 = (v66 | 1) ^ ((v66 | 1) ^ (2 * v58)) & 2;
              LOBYTE(v130) = v55;
              if ( (unsigned __int8)*(_WORD *)(v7 + 444) && (*(_DWORD *)(v3 + 16) & 0x40) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, 3221226619LL, 1836653LL);
                NtfsRaiseStatusInternal((__int64)Context, -1073740677, 0, 0, 1836653LL);
              }
              if ( (_BYTE)v132 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) )
                {
                  if ( !*(_DWORD *)(v7 + 528) && !(unsigned __int8)*(_WORD *)(v7 + 444) )
                  {
                    Exception = NtfsCacheCoherencyFlush(v3, v132, v7, v137[0], v152, 0, *(_DWORD *)(v7 + 204) == 0);
                    if ( Exception < 0 )
                    {
                      v124 = Exception;
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)Exception < 0xFFFFFFED
                        && Exception != -1073741802
                        && (unsigned int)(Exception + 2147483643) > 1
                        && Exception != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836687LL);
                      }
                      NtfsRaiseStatusInternal((__int64)Context, v124, 0, 0, 1836687LL);
                    }
                  }
                }
              }
              if ( *(_QWORD *)v149 && (*(_DWORD *)(*(_QWORD *)v149 + 24LL) & 0x1000) != 0 )
                TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v3);
              v67 = v136;
              if ( v136 && (*(_DWORD *)(v136 + 4) & 0x8000) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, 3221225768LL, 1836730LL);
                NtfsRaiseStatusInternal((__int64)Context, -1073741528, 0, 0, 1836730LL);
              }
              if ( (*v154 & 0x1000000) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, 3221225480LL, 1836738LL);
                NtfsRaiseStatusInternal((__int64)Context, -1073741816, 0, 0, 1836738LL);
              }
              if ( (_BYTE)v132 && (*(_BYTE *)(v7 + 444) || (v130 & 0x200) != 0) )
              {
                LOBYTE(v67) = 0;
                v132 = v67;
                v129 = 0;
                BYTE3((*v153)->QuadPart) |= 2u;
                if ( !*(_QWORD *)(v7 + 264) )
                {
                  NtfsLockFsRtlHeader(v3, v7);
                  NtfsCreateInternalAttributeStream(v3, 0LL, 0LL);
                  NtfsUnlockFsRtlHeader(v3, v7);
                }
                if ( (v130 & 0x100) == 0 && (v130 & 0x200) == 0 )
                  v150 = *(_FILE_OBJECT **)(v7 + 264);
              }
              goto LABEL_270;
            }
            NtfsReleasePaging(v63, v161, v7, v179);
            v179 = 0;
            v65 = v174;
          }
          v64 = (unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, v7, v65);
          v66 = v130 | 4;
          LOBYTE(v130) = v130 | 4;
          v146 = v64;
          goto LABEL_236;
        }
        if ( *(_QWORD *)(v7 + 16) && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 168) + 112LL)) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) & 0x100) != 0 )
          {
            LOBYTE(v42) = 1;
            if ( !(unsigned __int8)NtfsAcquireResourceShared(v68, v7, v42) )
              NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836890LL);
            v55 = v130 | 0x10;
            LOBYTE(v130) = v130 | 0x10;
LABEL_270:
            v52 = (unsigned int)*v154;
            if ( (v52 & 0x10000) != 0 )
              v70 = -1073741202;
            else
              v70 = (v52 & 0x1000000) != 0 ? 0xC0000008 : 0;
            Exception = v70;
            if ( (v52 & 0x40) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1836932LL);
              Exception = -1073741533;
            }
            else if ( v70 >= 0 )
            {
LABEL_178:
              if ( (*v156 & 0x20) == 0 )
              {
                if ( (v55 & 0x10) == 0 )
                {
                  LOBYTE(v42) = 1;
                  NtfsAcquireResourceShared(v52, v7, v42);
                  v55 |= 0x18u;
                  LOBYTE(v130) = v55;
                }
                NtfsUpdateScbFromAttribute(v3, v7, 0LL);
                if ( (v55 & 8) != 0 )
                {
                  if ( *(_WORD *)v7 == 1794 )
                    v56 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                  else
                    v56 = *(struct _ERESOURCE **)(v7 + 8);
                  ExReleaseResourceLite(v56);
                  v55 &= 0xE7u;
                  LOBYTE(v130) = v55;
                }
              }
              if ( *(_DWORD *)(v7 + 240) == 128 && (unsigned __int8)*(_WORD *)(v7 + 444) >= 2u )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 1836984LL);
                NtfsRaiseStatusInternal((__int64)Context, -1073741637, 0, 0, 1836984LL);
              }
              if ( v144 == 2 )
              {
                v71 = v134;
                if ( !v134 )
                {
                  if ( (v130 & 0x100) == 0 )
                  {
                    v73 = FsRtlCheckOplock((POPLOCK)(v7 + 88), (PIRP)v2, (PVOID)v3, NtfsOplockComplete, NtfsPrePostIrp);
                    Exception = v73;
                    if ( v73 )
                    {
                      v2 = 0LL;
                      Irp = 0LL;
                      v3 = 0LL;
                      Context = 0LL;
LABEL_497:
                      v81 = v132;
                      v80 = v136;
LABEL_498:
                      if ( v2 )
                      {
                        if ( v73 >= 0 && (v130 & 0x100) != 0 && (v55 & 0x40) == 0 )
                        {
                          TxfReadVersion(v3, v2, (_DWORD)v150, (_DWORD)v143, (__int64)v137, v138, v81);
                          v73 = *(_DWORD *)(v2 + 48);
                          Exception = v73;
                        }
                        v115 = v134;
                        v116 = v142;
                        if ( v134 || !v142 )
                        {
                          v72 = (__int64)v155;
                        }
                        else
                        {
                          if ( (v73 & 0xC0000000) == 0xC0000000 )
                            v117 = 0LL;
                          else
                            v117 = *(_QWORD *)(v2 + 56);
                          v118 = v117 + *(_QWORD *)v137;
                          v72 = (__int64)v155;
                          *(_QWORD *)(v155[6].QuadPart + 104) = v118;
                          v115 = v134;
                          v116 = v142;
                        }
                        if ( v73 >= 0 && v116 && !v115 )
                          NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v72 + 48), *(_QWORD *)(v7 + 168), v80);
                        v119 = *(_QWORD *)(v3 + 136);
                        if ( v3 != v119 && *(_BYTE *)(v3 + 28) == 3 )
                          v119 = v3;
                        v120 = *(_DWORD *)(v119 + 20);
                        if ( v120 < 0 )
                          NtfsRaiseStatusInternal(v3, v120, 0, 0, 0LL);
                        if ( v73 < 0 && *(_DWORD *)(v119 + 24) )
                          NtfsRaiseStatusInternal(v3, v73, 0, 0, 0LL);
                        if ( *(_DWORD *)(v3 + 248) || *(_DWORD *)(v3 + 252) )
                        {
                          NtfsWriteUsnJournalChanges(v3);
                          NtfsCommitCurrentTransaction(v3);
                          v121 = *(_DWORD *)(v119 + 20);
                          if ( v121 < 0 )
                            NtfsRaiseStatusInternal(v3, v121, 0, 0, 0LL);
                        }
                      }
LABEL_523:
                      if ( (v130 & 0x100) != 0 )
                      {
                        v72 = v143[2];
                        _InterlockedDecrement((volatile signed __int32 *)(v72 + 44));
                        v7 = *(_QWORD *)v141;
                        v55 = v130;
                      }
                      if ( (v55 & 0x20) != 0 )
                        TxfDereferenceTxfVscb(v143);
                      if ( (v55 & 1) != 0 )
                        NtfsReleasePaging(v72, v161, v7, (v55 & 2) != 0);
                      if ( (v55 & 0x10) != 0 )
                      {
                        if ( *(_WORD *)v7 == 1794 )
                          v122 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                        else
                          v122 = *(struct _ERESOURCE **)(v7 + 8);
                        ExReleaseResourceLite(v122);
                      }
                      v15 = Exception;
                      if ( NtfsStatusDebugFlags )
                      {
                        v123 = Exception < 0;
                        if ( !Exception )
                        {
LABEL_545:
                          LOBYTE(v74) = Irp != 0LL;
                          NtfsExtendedCompleteRequestInternal(Context, Irp, v15, v74, !v123);
                          return v15;
                        }
                        if ( Exception != 294
                          && (unsigned int)(Exception - 298) > 1
                          && (unsigned int)Exception < 0xFFFFFFED
                          && Exception != -1073741802
                          && (unsigned int)(Exception + 2147483643) > 1
                          && Exception != 259
                          && Exception != -1073741608 )
                        {
                          NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1835205LL);
                        }
                      }
                      v123 = (v15 & 0x80000000) != 0;
                      goto LABEL_545;
                    }
                    if ( !*(_BYTE *)(v7 + 5) )
                    {
                      v75 = v162;
                      if ( (*(_DWORD *)(*(_QWORD *)v162 + 4LL) & 0x4000005) == 1
                        && *(_WORD *)v7 == 1797
                        && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
                      {
                        if ( *(_DWORD *)(v7 + 436)
                          || (v76 = *(_QWORD *)(v7 + 552)) != 0 && *(_BYTE *)(v76 + 16)
                          || (*(_DWORD *)(*(_QWORD *)v75 + 4LL) & 0x2000000) != 0
                          || (*v154 & 0x4000000) != 0
                          || *(_QWORD *)v149
                          || *(_QWORD *)(*(_QWORD *)v75 + 40LL) )
                        {
                          v77 = 2;
                        }
                        else
                        {
                          v77 = 1;
                        }
                      }
                      else
                      {
                        v77 = 0;
                      }
                      *(_BYTE *)(v7 + 5) = v77;
                    }
                    v71 = v134;
                  }
                  if ( !v71 )
                  {
                    v78 = *(FILE_LOCK **)(v7 + 552);
                    if ( v78 )
                    {
                      if ( !FsRtlCheckLockForReadAccess(v78, (PIRP)v2) )
                      {
                        v73 = -1073741740;
                        if ( !NtfsStatusDebugFlags )
                        {
LABEL_310:
                          Exception = v73;
                          v2 = (__int64)Irp;
                          v3 = (__int64)Context;
                          v7 = *(_QWORD *)v141;
                          v80 = v139;
                          v81 = v129;
                          v55 = v130;
                          goto LABEL_498;
                        }
                        v79 = 1837033LL;
LABEL_309:
                        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v73, v79);
                        goto LABEL_310;
                      }
                    }
                  }
                }
              }
              v82 = BYTE1(v130) & 1;
              if ( (v130 & 0x100) != 0 || (v130 & 0x200) != 0 )
              {
                v83 = v145;
                if ( !v131 )
                {
                  v131 = 1;
                  *v145 |= 1u;
                  BYTE3((*v153)->QuadPart) |= 1u;
                }
              }
              else
              {
                v83 = v145;
              }
              if ( (*v154 & 0x10000000) != 0 )
              {
                *v83 |= 0x10000000u;
                NtfsLockUserBuffer(v3, v2, IoWriteAccess, LowPart);
              }
              v72 = v157 + 144;
              v149 = v157 + 144;
              if ( v82 )
              {
                FsRtlAcquireHeaderMutex(v7 + 104, v157 + 144);
                v84 = v143[33];
                v85 = *(_QWORD *)(v84 + 8);
                v158 = v85;
                v159 = *(_QWORD *)(v84 + 16);
                v175 = v159;
                FsRtlReleaseHeaderMutex(v7 + 104, v149);
                v87 = v175;
              }
              else
              {
                v88 = 0;
                v140 = 0;
                v74 = v7;
                v157 = v7;
                v89 = *(_DWORD *)v72;
                v86 = v7 + 104;
                while ( 1 )
                {
                  v176 = v86;
                  if ( (v89 & 1) != 0 )
                  {
                    FsRtlAcquireHeaderMutex(v86, v72);
                    v88 = 1;
                    v140 = 1;
                    v72 = v149;
                    v86 = v176;
                    v74 = v157;
                  }
                  else
                  {
                    _InterlockedOr(v126, 0);
                    v2 = (__int64)Irp;
                    v3 = (__int64)Context;
                    v7 = *(_QWORD *)v141;
                    v136 = v139;
                    LODWORD(LowPart) = v135;
                    v132 = v129;
                    v55 = v130;
                  }
                  v165 = *(_QWORD *)(v74 + 456);
                  v85 = *(_QWORD *)(v74 + 32);
                  v166 = v85;
                  v177 = *(_QWORD *)(v74 + 40);
                  v167 = v177;
                  if ( v88 )
                    break;
                  _InterlockedOr(v126, 0);
                  if ( v89 == *(_DWORD *)v72 )
                  {
                    v2 = (__int64)Irp;
                    v3 = (__int64)Context;
                    v7 = *(_QWORD *)v141;
                    v136 = v139;
                    LODWORD(LowPart) = v135;
                    v132 = v129;
                    v55 = v130;
                    v87 = v167;
                    v85 = v166;
                    goto LABEL_329;
                  }
                  v89 = 1;
                  v2 = (__int64)Irp;
                  v3 = (__int64)Context;
                  v7 = *(_QWORD *)v141;
                  v136 = v139;
                  LODWORD(LowPart) = v135;
                  v132 = v129;
                  v55 = v130;
                }
                FsRtlReleaseHeaderMutex(v86, v72);
                v87 = v177;
LABEL_329:
                v158 = v85;
                v159 = v87;
              }
              if ( v134 )
              {
                if ( *(_DWORD *)(v7 + 240) == 128
                  && *(_BYTE *)(v7 + 444)
                  && (*(_DWORD *)(v7 + 184) & 8) == 0
                  && (v130 & 0x100) == 0 )
                {
                  v85 = -*(_DWORD *)(v7 + 436) & (unsigned __int64)(*(_DWORD *)(v7 + 436) - 1 + v85);
                  v158 = v85;
                }
                if ( (*(_DWORD *)(v7 + 496) & 1) != 0 )
                {
                  *(_QWORD *)v137 += *(_QWORD *)(v151 + 1952);
                  v147 = *(_QWORD *)v137 + v138;
                }
                if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                  *(_DWORD *)(v3 + 12) |= 0x800u;
              }
              if ( *(__int64 *)v137 >= v85 )
              {
                v73 = -1073741807;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_310;
                v79 = 1837180LL;
                goto LABEL_309;
              }
              if ( v147 > v85 )
              {
                v90 = *(_QWORD *)(v7 + 512);
                if ( v90 && (*(_DWORD *)(v90 + 24) & 0x40) != 0 && v134 )
                  NtfsFillIrpBuffer(v3, v2, v147 - v85, v85 - v137[0], 0);
                LODWORD(LowPart) = v85 - v137[0];
                v135 = v85 - v137[0];
                v147 = *(_QWORD *)v137 + (unsigned int)(v85 - v137[0]);
                v138 = v85 - v137[0];
              }
              v72 = *(unsigned int *)(v7 + 184);
              if ( ((v72 & 8) != 0 || (*(_DWORD *)(v7 + 496) & 0x4000) != 0) && (_BYTE)v132 )
              {
                if ( (v55 & 0x10) == 0 )
                {
                  v91 = v7;
                  if ( *(_WORD *)v7 != 1794 )
                    v91 = *(_QWORD *)(v7 + 168);
                  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v91 + 104) + 64LL), 1u);
                  v55 |= 0x18u;
                  LOBYTE(v130) = v55;
                  v72 = *(unsigned int *)(v163 + 184);
                }
                if ( (v72 & 8) != 0 )
                {
                  if ( (v130 & 0x100) == 0 || *(_QWORD *)(v7 + 32) >= v85 )
                  {
                    *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 15LL;
                    v92 = LowPart;
                    if ( (unsigned int)LowPart >= (__int64)(*(_QWORD *)(v7 + 32) - *(_QWORD *)v137) )
                      v92 = *(_DWORD *)(v7 + 32) - v137[0];
                    LODWORD(PostIrpRoutine) = v92;
                    NtfsNonCachedResidentRead(v3, v2, v7, v137[0], (size_t)PostIrpRoutine);
                  }
                  v73 = 0;
                  Exception = 0;
                  goto LABEL_497;
                }
                if ( (v55 & 8) != 0 )
                {
                  if ( *(_WORD *)v7 == 1794 )
                    v93 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                  else
                    v93 = *(struct _ERESOURCE **)(v7 + 8);
                  ExReleaseResourceLite(v93);
                  v55 &= 0xE7u;
                  LOBYTE(v130) = v55;
                }
              }
              if ( !(_BYTE)v132 )
              {
                v73 = NtfsCachedRead(v3, v150, *(LARGE_INTEGER *)v137, LowPart, (__int64)&v130, (__int64)v143);
                Exception = v73;
                if ( v73 == 259 )
                {
                  v2 = 0LL;
                  Irp = 0LL;
                  v3 = 0LL;
                  Context = 0LL;
                }
                v55 = v130;
                goto LABEL_497;
              }
              v94 = BYTE1(v130);
              LOBYTE(v94) = BYTE1(v130) & 1;
              v178 = BYTE1(v130) & 1;
              if ( (v130 & 0x100) == 0 && (*(_BYTE *)(v7 + 4) & 0x20) != 0 && *(_BYTE *)(v7 + 444) )
              {
                if ( !(unsigned __int8)NtfsReserveClusters(v3, v7, v137[0], LowPart, 0) )
                {
                  NtfsAllocateDiskFullContext(v3, (unsigned int)LowPart);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837329LL);
                  NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837329LL);
                }
                v94 = 0LL;
              }
              if ( *(_QWORD *)(v7 + 488)
                && *(int *)(v7 + 184) >= 0
                && !v131
                && qword_1C00973D0
                && *(_DWORD *)(v7 + 240) == 128 )
              {
                v131 = 1;
                *(_DWORD *)(v3 + 12) |= 1u;
                *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
              }
              if ( !(_BYTE)v94
                && (*(_DWORD *)(v7 + 496) & 0x40000) == 0
                && *(_BYTE *)(v7 + 444)
                && *(_DWORD *)(v7 + 240) == 128 )
              {
                if ( (v55 & 0x10) == 0 )
                {
                  LOBYTE(v86) = 1;
                  NtfsAcquireResourceShared(v94, v7, v86);
                  v55 |= 0x18u;
                  LOBYTE(v130) = v55;
                }
                v95 = *(_QWORD *)(v7 + 448);
                if ( v147 > v95 )
                {
                  if ( v95 <= *(__int64 *)v137 )
                  {
LABEL_388:
                    *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 1LL;
                    NtfsFillIrpBuffer(v3, v2, LowPart, 0, 0);
                    *(_QWORD *)(v2 + 56) = (unsigned int)LowPart;
                    v73 = 0;
                    Exception = 0;
                    goto LABEL_497;
                  }
                  LODWORD(LowPart) = v95 - v137[0];
                  v135 = v95 - v137[0];
                  if ( !v131 )
                  {
                    v131 = 1;
                    *(_DWORD *)(v3 + 12) |= 1u;
                  }
                }
                if ( (v55 & 8) != 0 )
                {
                  if ( *(_WORD *)v7 == 1794 )
                    v96 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                  else
                    v96 = *(struct _ERESOURCE **)(v7 + 8);
                  ExReleaseResourceLite(v96);
                  v55 &= 0xE7u;
                  LOBYTE(v130) = v55;
                }
              }
              if ( v147 > v87 )
              {
                v97 = v178;
                if ( !v178 && *(_BYTE *)(v7 + 444) )
                {
                  if ( (v55 & 0x10) == 0 )
                  {
                    LOBYTE(v86) = 1;
                    NtfsAcquireResourceShared(v94, v7, v86);
                    v55 |= 0x18u;
                    LOBYTE(v130) = v55;
                  }
                  if ( v87 < *(_QWORD *)(v7 + 448) )
                    v87 = *(_QWORD *)(v7 + 448);
                  v159 = v87;
                  v97 = 0;
                }
                if ( v147 > v87 )
                {
                  if ( *(__int64 *)v137 >= v87 )
                  {
                    if ( !v97
                      && v134
                      && (*(_BYTE *)(v7 + 4) & 0x20) != 0
                      && (*(_WORD *)(v7 + 444) & 0x80FF) == 0x8000
                      && !(unsigned __int8)NtfsReserveClusters(v3, v7, v137[0], LowPart, 0) )
                    {
                      NtfsAllocateDiskFullContext(v3, (unsigned int)LowPart);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837602LL);
                      NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837602LL);
                    }
                    goto LABEL_388;
                  }
                  v98 = v87 - v137[0];
                  if ( (unsigned int)LowPart >= v98 )
                    LODWORD(LowPart) = v98;
                  v135 = LowPart;
                  if ( !v131 )
                  {
                    v131 = 1;
                    *(_DWORD *)(v3 + 12) |= 1u;
                  }
                  if ( !v97 )
                  {
                    if ( v134 )
                    {
                      if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0 && (*(_WORD *)(v7 + 444) & 0x80FF) == 0x8000 )
                      {
                        v99 = v138 - LowPart;
                        if ( !(unsigned __int8)NtfsReserveClusters(
                                                 v3,
                                                 v7,
                                                 v137[0] + (int)LowPart,
                                                 v138 - (unsigned int)LowPart,
                                                 0) )
                        {
                          NtfsAllocateDiskFullContext(v3, v99);
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837577LL);
                          NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837577LL);
                        }
                      }
                    }
                  }
                }
                if ( (v55 & 8) != 0 )
                {
                  if ( *(_WORD *)v7 == 1794 )
                    v100 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
                  else
                    v100 = *(struct _ERESOURCE **)(v7 + 8);
                  ExReleaseResourceLite(v100);
                  v55 &= 0xE7u;
                  LOBYTE(v130) = v55;
                }
              }
              if ( v178 )
              {
                v101 = *(_QWORD *)(v7 + 40);
                if ( *(__int64 *)v137 < v101 )
                {
                  if ( *(_QWORD *)v137 + (unsigned int)LowPart <= v101 )
                    v102 = LowPart;
                  else
                    v102 = v101 - v137[0];
                }
                else
                {
                  v102 = 0;
                }
                v72 = *(unsigned int *)(*(_QWORD *)(v3 + 96) + 364LL);
                if ( (((_DWORD)v72 - 1) & v137[0]) != 0 )
                {
LABEL_437:
                  if ( v102 )
                  {
                    if ( (*(_DWORD *)(v151 + 8244) & 1) != 0
                      && (*(_DWORD *)(v7 + 184) & 0x20000) == 0
                      && IoGetIoPriorityHint((PIRP)v2) > IoPriorityLow )
                    {
                      if ( (v105 = *(_DWORD *)(v7 + 240), v105 == 128) && !*(_WORD *)(v7 + 248) || v105 == 160 )
                      {
                        v72 = v148;
                        if ( ((*(_DWORD *)(v148 + 8) - 2) & 0xFFFFFFFB) != 0 )
                          NtfsHeatLogIo(v2, v148);
                      }
                    }
                    if ( !v131 )
                    {
                      if ( v134 )
                      {
                        if ( (v55 & 1) != 0 )
                        {
                          LOBYTE(v128) = (v55 & 2) != 0;
                          PostIrpRoutine = *(POPLOCK_FS_PREPOST_IRP *)(v7 + 16);
                        }
                        else
                        {
                          LOBYTE(v128) = 0;
                          if ( (v55 & 0x10) != 0 )
                            PostIrpRoutine = *(POPLOCK_FS_PREPOST_IRP *)(v7 + 8);
                          else
                            PostIrpRoutine = 0LL;
                        }
                        NtfsSetIoContextAsync(v3, v7, v138, v136, (__int64)PostIrpRoutine, v128);
                      }
                      else
                      {
                        v106 = (v55 & 2) != 0;
                        CurrentThread = *(struct _KTHREAD **)(v7 + 16);
                        v108 = v3 + 200;
                        *(_QWORD *)(*(_QWORD *)(v3 + 200) + 40LL) = CurrentThread;
                        if ( (v55 & 2) != 0 )
                        {
                          v74 = v136;
                        }
                        else
                        {
                          CurrentThread = KeGetCurrentThread();
                          v2 = (__int64)Irp;
                          v3 = (__int64)Context;
                          v7 = *(_QWORD *)v141;
                          v74 = v139;
                          v136 = v139;
                          LODWORD(LowPart) = v135;
                          v132 = v129;
                          v55 = v130;
                        }
                        *(_QWORD *)(*(_QWORD *)v108 + 48LL) = CurrentThread;
                        *(_DWORD *)(*(_QWORD *)v108 + 56LL) = v138;
                        *(_QWORD *)(*(_QWORD *)v108 + 64LL) = 0LL;
                        v72 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL);
                        *(_QWORD *)(*(_QWORD *)v108 + 72LL) = v72;
                        **(_DWORD **)v108 |= 4u;
                        if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 )
                          **(_DWORD **)v108 |= 0x20u;
                        if ( v106 )
                          **(_DWORD **)v108 |= 0x10000u;
                        if ( v74 )
                        {
                          v109 = *(_DWORD *)(v74 + 4);
                          v72 = v160;
                          if ( (v109 & 0x10) == 0 )
                          {
                            **(_DWORD **)v108 |= 0x200u;
                            v109 = *(_DWORD *)(v72 + 4);
                          }
                          if ( (v109 & 0x20) == 0 )
                          {
                            **(_DWORD **)v108 |= 0x400u;
                            v109 = *(_DWORD *)(v72 + 4);
                          }
                          if ( (v109 & 0x40) == 0 )
                            **(_DWORD **)v108 |= 0x800u;
                        }
                      }
                    }
                    if ( (v130 & 0x400) == 0 || *(_BYTE *)(v7 + 444) )
                    {
                      v111 = LowPart;
                      if ( !*(_BYTE *)(v7 + 444) )
                        v111 = v102;
                      v110 = NtfsNonCachedIo(v3, (PIRP)v2, v111, 0);
                    }
                    else
                    {
                      if ( (*(_DWORD *)(v3 + 16) & 0x40) != 0 )
                      {
                        v73 = -1073741811;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_310;
                        v79 = 1837822LL;
                        goto LABEL_309;
                      }
                      if ( !v178 || v102 > v138 )
                        v102 = LowPart;
                      v110 = NtfsNonCachedNonAlignedIo(v3, (PIRP)v2, v102);
                    }
                    Exception = v110;
                    if ( v110 == 259 )
                    {
                      v55 &= 0xEEu;
                      LOBYTE(v130) = v55;
                      *(_QWORD *)(v3 + 200) = 0LL;
                      Irp = 0LL;
                      goto LABEL_523;
                    }
                    if ( v110 >= 0 )
                      *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
                  }
                  v73 = *(_DWORD *)(v2 + 48);
                  Exception = v73;
                  if ( v73 < 0 )
                  {
                    *(_DWORD *)(v3 + 20) = v73;
                    v112 = Exception;
                    if ( NtfsStatusDebugFlags
                      && (unsigned int)Exception < 0xFFFFFFED
                      && Exception != -1073741802
                      && (unsigned int)(Exception + 2147483643) > 1
                      && Exception != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1837960LL);
                    }
                    v113 = FsRtlNormalizeNtstatus(v112, -1073741591);
                    ExRaiseStatus(v113);
                  }
                  v114 = v138;
                  *(_QWORD *)(v2 + 56) = v138;
                  if ( v114 > (unsigned int)LowPart )
                    NtfsFillIrpBuffer(v3, v2, v114 - LowPart, LowPart, 0);
                  goto LABEL_497;
                }
                v103 = v102 - 1;
              }
              else
              {
                LODWORD(v72) = *(_DWORD *)(*(_QWORD *)(v3 + 96) + 364LL);
                v103 = LowPart - 1;
              }
              v104 = v72 + v103;
              v72 = (unsigned int)-(int)v72;
              v102 = v72 & v104;
              goto LABEL_437;
            }
            v125 = Exception;
            if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
              NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836940LL);
            NtfsRaiseStatusInternal((__int64)Context, v125, 0, 0, 1836940LL);
          }
          if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
          {
            LOBYTE(v69) = 1;
            if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v3, v7, v69) )
              NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836868LL);
LABEL_263:
            v55 = v130 | 1;
            LOBYTE(v130) = v130 | 1;
            goto LABEL_270;
          }
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 64LL)) )
          {
            LOBYTE(v42) = 1;
            if ( !(unsigned __int8)NtfsAcquirePagingShared(v3, v7, v42, 0LL) )
              NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836881LL);
            goto LABEL_263;
          }
        }
        v55 = v130;
        goto LABEL_270;
      }
      *v31 = (LARGE_INTEGER *)v169;
      *v28 = *v28 & 0x7FFFFFEF | 0x80000000;
    }
    v37 = v136;
    goto LABEL_108;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(Context, 3221226659LL, 1836034LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226659LL, v9, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 1836035LL);
  return 3221226659LL;
}
