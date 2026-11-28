/*
 * XREFs of NtfsWriteRawEncrypted @ 0x1C022B520
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C00030A0 (NtfsReleaseSharedResources.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000E64C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00101DC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0013104 (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0019B30 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C0019E04 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsWriteRawExceptionFilter @ 0x1C0049788 (NtfsWriteRawExceptionFilter.c)
 *     NtfsAddSparseAllocation @ 0x1C00D26A4 (NtfsAddSparseAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAllocation @ 0x1C01158A4 (NtfsAddAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142888 (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C015D2AC (NtfsIsRangeAllocated.c)
 *     NtfsPurgeCacheSection @ 0x1C015D4CC (NtfsPurgeCacheSection.c)
 */

__int64 __fastcall NtfsWriteRawEncrypted(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r13
  signed __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  SIZE_T v14; // r8
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r9
  char v17; // dl
  __int16 v18; // r11
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // r14
  BOOLEAN v24; // r13
  unsigned int i; // eax
  __int64 v26; // rdx
  __int64 v27; // rdi
  __int64 v28; // r14
  __int16 v29; // ax
  int v30; // edx
  unsigned __int16 j; // r8
  int v32; // ecx
  LONGLONG QuadPart; // r8
  unsigned int v34; // edi
  __int64 v35; // rcx
  unsigned __int64 v36; // r13
  unsigned int v37; // ecx
  __int64 v38; // r9
  unsigned __int64 v39; // r8
  ULONG v40; // ebx
  __int64 v41; // r8
  unsigned __int64 PoolWithTag; // r9
  const void *v43; // rdx
  PIRP v44; // rax
  PIRP v45; // rbx
  __int64 v46; // r8
  struct _MDL *Mdl; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  NTSTATUS Status; // eax
  __int64 v51; // rbx
  int v52; // ecx
  __int16 v53; // ax
  unsigned int v54; // ebx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // r13
  LONGLONG *v59; // rdi
  LONGLONG v60; // rbx
  int v61; // edx
  signed __int64 *v62; // r10
  LONGLONG v63; // rcx
  LONGLONG *v64; // r11
  signed __int64 v65; // r9
  bool v66; // zf
  signed __int64 v67; // r8
  LONGLONG *v68; // r10
  int v69; // ecx
  signed __int64 *v70; // r9
  LONGLONG v71; // r8
  bool v72; // zf
  signed __int64 v73; // rdx
  _FILE_OBJECT *v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rax
  LONGLONG v77; // r9
  LARGE_INTEGER v78; // rdi
  __int64 v79; // rax
  __int64 v80; // rdx
  char v81; // cl
  LONGLONG v82; // rbx
  __int64 v83; // r13
  LONGLONG v84; // rdi
  _QWORD *v85; // r13
  int v86; // edx
  signed __int64 *v87; // r10
  signed __int64 v88; // rcx
  signed __int64 *v89; // r11
  signed __int64 v90; // r9
  bool v91; // zf
  signed __int64 v92; // r8
  _FILE_OBJECT *v93; // rcx
  __int64 v94; // r13
  LARGE_INTEGER v95; // rdi
  signed __int64 v96; // rbx
  int *v97; // r11
  int v98; // edx
  signed __int64 v99; // rcx
  signed __int64 *v100; // r8
  signed __int64 *v101; // rdi
  signed __int64 v102; // r10
  bool v103; // zf
  signed __int64 v104; // r9
  signed __int64 *v105; // rdi
  int v106; // ecx
  signed __int64 *v107; // rdx
  signed __int64 v108; // r8
  bool v109; // zf
  signed __int64 v110; // r9
  _FILE_OBJECT *v111; // rcx
  PVOID v112; // r9
  char v113; // [rsp+41h] [rbp-157h]
  unsigned __int32 v114; // [rsp+44h] [rbp-154h] BYREF
  char v115; // [rsp+48h] [rbp-150h]
  __int64 v116; // [rsp+50h] [rbp-148h] BYREF
  BOOLEAN v117; // [rsp+58h] [rbp-140h]
  bool v118; // [rsp+59h] [rbp-13Fh]
  unsigned int v119; // [rsp+5Ch] [rbp-13Ch]
  unsigned __int16 v120; // [rsp+60h] [rbp-138h]
  LARGE_INTEGER StartingOffset; // [rsp+68h] [rbp-130h] BYREF
  int v122; // [rsp+70h] [rbp-128h]
  __int64 v123; // [rsp+78h] [rbp-120h] BYREF
  unsigned int v124; // [rsp+80h] [rbp-118h]
  __int64 v125; // [rsp+88h] [rbp-110h]
  void *v126; // [rsp+90h] [rbp-108h]
  char v127; // [rsp+98h] [rbp-100h]
  unsigned int v128; // [rsp+9Ch] [rbp-FCh]
  unsigned int v129; // [rsp+A0h] [rbp-F8h]
  unsigned int v130; // [rsp+A4h] [rbp-F4h]
  __int64 v131; // [rsp+A8h] [rbp-F0h] BYREF
  unsigned int v132; // [rsp+B0h] [rbp-E8h]
  unsigned int v133; // [rsp+B4h] [rbp-E4h]
  int v134; // [rsp+B8h] [rbp-E0h]
  ULONG v135; // [rsp+BCh] [rbp-DCh]
  __int64 v136; // [rsp+C0h] [rbp-D8h]
  PVOID P; // [rsp+C8h] [rbp-D0h]
  __int64 v138; // [rsp+D0h] [rbp-C8h] BYREF
  LARGE_INTEGER v139; // [rsp+D8h] [rbp-C0h]
  __int64 v140; // [rsp+E0h] [rbp-B8h]
  __int16 v141; // [rsp+E8h] [rbp-B0h]
  _FILE_OBJECT *v142; // [rsp+F0h] [rbp-A8h]
  PIRP Irp; // [rsp+F8h] [rbp-A0h]
  __int64 v144; // [rsp+100h] [rbp-98h]
  LONGLONG v145; // [rsp+108h] [rbp-90h] BYREF
  LONGLONG v146; // [rsp+110h] [rbp-88h]
  struct _CC_FILE_SIZES *v147; // [rsp+118h] [rbp-80h]
  __int64 v148; // [rsp+120h] [rbp-78h]
  unsigned __int64 v149; // [rsp+128h] [rbp-70h]
  struct _KEVENT Object; // [rsp+130h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+148h] [rbp-50h] BYREF
  __int64 v152; // [rsp+158h] [rbp-40h]
  char Length; // [rsp+1B0h] [rbp+18h]
  ULONG Lengtha; // [rsp+1B0h] [rbp+18h]
  __int64 Lengthb; // [rsp+1B0h] [rbp+18h]
  struct _CC_FILE_SIZES *Lengthc; // [rsp+1B0h] [rbp+18h]
  signed __int64 v158; // [rsp+1B8h] [rbp+20h]
  unsigned __int16 v159; // [rsp+1B8h] [rbp+20h]

  v2 = a2;
  v149 = a2;
  StartingOffset.QuadPart = 0LL;
  v125 = 0LL;
  v139.QuadPart = 0LL;
  v119 = 0;
  v130 = 0;
  v123 = 0LL;
  v131 = 0LL;
  v116 = 0LL;
  v138 = 0LL;
  v124 = 0;
  v120 = 0;
  v126 = 0LL;
  P = 0LL;
  v135 = 0;
  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  v118 = 0;
  v114 = 0;
  v115 = 0;
  v4 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v5 = *(_QWORD *)(v2 + 184);
  v142 = *(_FILE_OBJECT **)(v5 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v142, (__int64)&v123, &v131, (__int64)&v116, (__int64)&v138, 1) != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1197269LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1197270LL;
    goto LABEL_6;
  }
  v10 = v123;
  if ( (*(_DWORD *)(v123 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1197279LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1197280LL;
    goto LABEL_6;
  }
  v11 = v138;
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v138 + 100);
  v12 = v116;
  v140 = v116;
  if ( (*(_WORD *)(v116 + 444) & 0x4000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226663LL, 1197296LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740633, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226663LL, 1197297LL);
    return 3221226663LL;
  }
  if ( (*(_BYTE *)(v11 + 104) & 0x12) == 0 )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1197306LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1197307LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v10 + 24) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1197316LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1197317LL;
    goto LABEL_6;
  }
  v13 = *(_QWORD *)(v5 + 32);
  v136 = v13;
  v148 = v13;
  v14 = *(unsigned int *)(v5 + 16);
  v128 = v14;
  v134 = v14;
  if ( (unsigned int)v14 < 0x20 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1197333LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1197334LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v5 - 64) == -1 )
  {
    Length = 0;
    *(_DWORD *)(v5 - 64) = 0;
    *(_DWORD *)(v5 - 56) = *(_DWORD *)(v12 + 40);
    *(_DWORD *)(v5 - 48) = *(_DWORD *)(v12 + 44);
  }
  else
  {
    Length = 1;
    LODWORD(v158) = *(_DWORD *)(v5 - 56);
    HIDWORD(v158) = *(_DWORD *)(v5 - 48);
    v4 = v158;
  }
  v15 = v14;
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead((volatile void *)v13, v14, 1u);
    v13 = v136;
    LODWORD(v14) = v15;
  }
  v16 = *(unsigned int *)(v13 + 8);
  v124 = v16;
  v129 = *(_DWORD *)(v13 + 16);
  v119 = v129;
  v133 = *(_DWORD *)(v13 + 12);
  v130 = v133;
  v120 = *(_WORD *)(v13 + 26);
  v17 = *(_BYTE *)(v13 + 25);
  v127 = v17;
  StartingOffset = *(LARGE_INTEGER *)v13;
  v139 = StartingOffset;
  v113 = *(_BYTE *)(v13 + 22);
  v18 = *(_WORD *)(v13 + 20);
  v141 = v18;
  v19 = 4 * (unsigned int)v120 + 28;
  LODWORD(v144) = v19;
  if ( (unsigned int)v19 > (unsigned int)v16 || (unsigned int)v19 > (unsigned int)v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226666LL, 1197412LL);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740630, v16, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, 1197413LL);
    return 3221226666LL;
  }
  if ( v19 + 16 <= v16 && v19 + 16 <= v15 )
  {
    v20 = (unsigned int)v19 + v136;
    v152 = v20;
    if ( *(_DWORD *)v20 == ExtendedEncryptedDataInfoSignature )
    {
      if ( *(_DWORD *)(v20 + 4) < 0x10u )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226666LL, 1197438LL);
        LOBYTE(v16) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v2, -1073740630, v16, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, 1197439LL);
        return 3221226666LL;
      }
      v118 = (*(_BYTE *)(v20 + 8) & 1) != 0;
    }
  }
  if ( (unsigned __int8)(v17 - 1) > 1u )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1197475LL);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741637, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1197476LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v129 > v133 || v18 || !v120 || (unsigned int)v16 > (unsigned int)v15 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226666LL, 1197484LL);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740630, v16, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, 1197485LL);
    return 3221226666LL;
  }
  v21 = v131;
  v22 = *(_QWORD *)(v131 + 320);
  if ( v22 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 136), 1u);
    v115 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v21 + 320) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v11) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863934LL, 1197524LL);
      v114 = -1072103362;
      goto LABEL_314;
    }
  }
  v23 = 0LL;
  v24 = 0;
  v117 = 0;
  if ( *(_WORD *)v21 == 1794 )
  {
    v23 = v21;
  }
  else if ( *(_QWORD *)(v21 + 16) )
  {
    v23 = *(_QWORD *)(v21 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v23 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v23 + 96) + 2168LL)) )
    {
      if ( v24 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v23 + 112));
        v117 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v23 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_74;
    }
    if ( v24 )
      break;
LABEL_74:
    v24 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 112), 1u);
    v117 = v24;
    if ( !v24 )
      goto LABEL_82;
  }
  v132 = 0;
  for ( i = 0; ; ++i )
  {
    v132 = i;
    if ( i >= 2 )
      break;
    v26 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v26 || v26 == v21 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v21;
      break;
    }
  }
LABEL_82:
  v27 = v140;
  NtfsAcquireExclusiveScbEx(a1, v140, 0);
  if ( (*(_DWORD *)(v27 + 184) & 0x1000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v27 + 184), 0x1000000u);
  v28 = v116;
  v29 = *(_WORD *)(v116 + 444);
  if ( (v29 & 0x4000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226663LL, 1197556LL);
    v114 = -1073740633;
    goto LABEL_313;
  }
  if ( v118 && v29 >= 0 )
    NtfsChangeAttributeCompression(a1, v116, v123, v138, v29 | 0x8000);
  v2 = a2;
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v28 + 272) + 16LL), 0LL, 0, (PIO_STATUS_BLOCK)(a2 + 48));
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
  if ( !NtfsPurgeCacheSection(a1, (_QWORD *)v28, 0LL, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1197579LL);
    v114 = -1073741797;
    goto LABEL_314;
  }
  if ( StartingOffset.QuadPart > *(_QWORD *)(v28 + 32) || StartingOffset.QuadPart < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226664LL, 1197592LL);
    v114 = -1073740632;
    goto LABEL_314;
  }
  v30 = 0;
  v122 = 0;
  for ( j = 0; j < v120; ++j )
  {
    v32 = *(_DWORD *)(v136 + 4LL * j + 28);
    if ( v32 )
      v30 += v32;
    else
      v30 += 1 << v113;
    v122 = v30;
  }
  if ( v119 == v30 )
  {
    v140 = v129;
  }
  else
  {
    if ( !Length )
      v4 = *(_QWORD *)(v28 + 40);
    v140 = v119;
    if ( v119 + v139.QuadPart < v4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226665LL, 1197639LL);
      v114 = -1073740631;
      goto LABEL_314;
    }
  }
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, v131);
  v159 = 0;
  QuadPart = StartingOffset.QuadPart;
  while ( 2 )
  {
    if ( v159 >= v120 )
    {
      if ( (v114 & 0x80000000) != 0 )
        goto LABEL_313;
      v94 = v130;
      if ( v130 == v125 && v119 >= v125 )
        goto LABEL_313;
      v95 = v139;
      v96 = v139.QuadPart + v140;
      NtfsSnapshotScb(a1, v28);
      v97 = (int *)(v28 + 184);
      v98 = *(_DWORD *)(v28 + 184);
      if ( (v98 & 0x20000) == 0 )
        goto LABEL_285;
      v99 = v95.QuadPart + v94;
      if ( *(_QWORD *)(v28 + 32) >= v95.QuadPart + v94 )
        goto LABEL_285;
      v100 = (signed __int64 *)(v28 + 448);
      if ( v99 >= *(_QWORD *)(v28 + 448) )
        v99 = *(_QWORD *)(v28 + 448);
      v101 = (signed __int64 *)(v28 + 40);
      if ( v99 <= *(_QWORD *)(v28 + 40) )
      {
LABEL_285:
        *(_QWORD *)(v28 + 32) = v94 + v139.QuadPart;
        v105 = (signed __int64 *)(v28 + 40);
        if ( v96 >= *(_QWORD *)(v28 + 40) )
          goto LABEL_304;
        v106 = *v97;
        if ( (*v97 & 0x200) != 0 )
        {
          v106 = *v97;
          v28 = v116;
        }
        if ( (v106 & 0x20000) != 0 )
        {
          v107 = (signed __int64 *)(v28 + 448);
          v108 = *(_QWORD *)(v28 + 448);
          if ( v108 < v96 )
          {
            v109 = (v106 & 0x200) == 0;
            goto LABEL_300;
          }
          if ( *v105 > v96 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v28 + 272) + 16LL) && v96 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v110 = (v96 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v110 < v108 )
              {
                if ( (v106 & 0x200) != 0 )
                  v28 = v116;
                *v107 = v110;
              }
              goto LABEL_303;
            }
            if ( (v106 & 0x200) == 0 )
              goto LABEL_302;
            v109 = v108 == v96;
LABEL_300:
            if ( !v109 )
              v28 = v116;
LABEL_302:
            *v107 = v96;
          }
        }
LABEL_303:
        *v105 = v96;
LABEL_304:
        NtfsWriteFileSizes(a1, v28, 0LL, 0, 1, 1);
        if ( *(_QWORD *)(v28 + 448) > *v105 && (*(_BYTE *)(v28 + 444) || (*(_DWORD *)(v28 + 496) & 1) != 0) )
          *(_QWORD *)(v28 + 448) = *v105;
        v111 = *(_FILE_OBJECT **)(v28 + 264);
        if ( v111 )
          NtfsSetCcFileSizes(v111, v28, (struct _CC_FILE_SIZES *)(v28 + 24));
        goto LABEL_313;
      }
      if ( (v98 & 0x200) != 0 )
      {
        v98 = *v97;
        v28 = v116;
      }
      if ( (v98 & 0x20000) != 0 )
      {
        v102 = *v100;
        if ( *v100 < v99 )
        {
          v103 = (v98 & 0x200) == 0;
          goto LABEL_281;
        }
        if ( *v101 > v99 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v28 + 272) + 16LL) && v99 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v104 = (v99 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v104 < v102 )
            {
              if ( (v98 & 0x200) != 0 )
                v28 = v116;
              *v100 = v104;
            }
            goto LABEL_284;
          }
          if ( (v98 & 0x200) == 0 )
            goto LABEL_283;
          v103 = v102 == v99;
LABEL_281:
          if ( !v103 )
            v28 = v116;
LABEL_283:
          *v100 = v99;
        }
      }
LABEL_284:
      *v101 = v99;
      goto LABEL_285;
    }
    if ( v119 || *(_DWORD *)(v28 + 436) > (unsigned int)(1 << v113) || *(__int16 *)(v28 + 444) >= 0 )
    {
      v35 = v136;
      v34 = *(_DWORD *)(v136 + 4LL * v159 + 28);
      v122 = v34;
    }
    else
    {
      v34 = 0;
      v122 = 0;
      v35 = v136;
    }
    if ( !v34 )
    {
      v53 = *(_WORD *)(v28 + 444);
      if ( v53 >= 0 )
      {
        NtfsChangeAttributeCompression(a1, v28, v123, v138, v53 | 0x8000);
        QuadPart = StartingOffset.QuadPart;
      }
      v54 = 1 << v113;
      v122 = 1 << v113;
      v55 = *(unsigned int *)(v28 + 436);
      if ( (1 << v113) % (unsigned int)v55 || QuadPart % v55 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v41 = 1197991LL;
LABEL_127:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226666LL, v41);
        }
LABEL_128:
        v114 = -1073740630;
        goto LABEL_313;
      }
      Lengthc = (struct _CC_FILE_SIZES *)(v28 + 24);
      v56 = *(_QWORD *)(v28 + 24);
      if ( v56 )
      {
        v57 = *(_QWORD *)(v28 + 32);
        if ( v57 != v56 )
          NtfsDeleteAllocation(
            a1,
            v142,
            (struct _CC_FILE_SIZES *)v28,
            (v57 + *(unsigned int *)(*(_QWORD *)(v28 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v28 + 176) + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            1);
      }
      v58 = v54;
      v59 = (LONGLONG *)(v28 + 32);
      NtfsAddSparseAllocation(a1, 0LL, v28, *(_QWORD *)(v28 + 32), v54);
      v60 = v54 + StartingOffset.QuadPart;
      NtfsSnapshotScb(a1, v28);
      if ( v60 <= *(_QWORD *)(v28 + 32) )
      {
LABEL_193:
        if ( !v119 )
          goto LABEL_213;
        v68 = (LONGLONG *)(v28 + 40);
        if ( v60 <= *(_QWORD *)(v28 + 40) )
          goto LABEL_213;
        v69 = *(_DWORD *)(v28 + 184);
        if ( (v69 & 0x200) != 0 )
        {
          v69 = *(_DWORD *)(v28 + 184);
          v28 = v116;
        }
        if ( (v69 & 0x20000) != 0 )
        {
          v70 = (signed __int64 *)(v28 + 448);
          v71 = *(_QWORD *)(v28 + 448);
          if ( v71 < v60 )
          {
            v72 = (v69 & 0x200) == 0;
            goto LABEL_209;
          }
          if ( *v68 > v60 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v28 + 272) + 16LL) && v60 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v73 = (v60 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v73 < v71 )
              {
                if ( (v69 & 0x200) != 0 )
                  v28 = v116;
                *v70 = v73;
              }
              goto LABEL_212;
            }
            if ( (v69 & 0x200) == 0 )
              goto LABEL_211;
            v72 = v71 == v60;
LABEL_209:
            if ( !v72 )
              v28 = v116;
LABEL_211:
            *v70 = v60;
          }
        }
LABEL_212:
        *v68 = v60;
LABEL_213:
        NtfsWriteFileSizes(a1, v28, 0LL, 0, 1, 1);
        v74 = *(_FILE_OBJECT **)(v28 + 264);
        if ( v74 )
          NtfsSetCcFileSizes(v74, v28, Lengthc);
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseSharedResources(a1);
        NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, v131);
        v125 += v58;
        QuadPart = v58 + StartingOffset.QuadPart;
        StartingOffset.QuadPart += v58;
        goto LABEL_216;
      }
      v61 = *(_DWORD *)(v28 + 184);
      if ( (v61 & 0x20000) == 0 )
        goto LABEL_192;
      v62 = (signed __int64 *)(v28 + 448);
      v63 = v60;
      if ( v60 >= *(_QWORD *)(v28 + 448) )
        v63 = *(_QWORD *)(v28 + 448);
      v64 = (LONGLONG *)(v28 + 40);
      if ( v63 <= *(_QWORD *)(v28 + 40) )
      {
LABEL_192:
        *v59 = v60;
        goto LABEL_193;
      }
      if ( (v61 & 0x200) != 0 )
      {
        v61 = *(_DWORD *)(v28 + 184);
        v28 = v116;
      }
      if ( (v61 & 0x20000) != 0 )
      {
        v65 = *v62;
        if ( *v62 < v63 )
        {
          v66 = (v61 & 0x200) == 0;
          goto LABEL_188;
        }
        if ( *v64 > v63 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v28 + 272) + 16LL) && v63 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v67 = (v63 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v67 < v65 )
            {
              if ( (v61 & 0x200) != 0 )
                v28 = v116;
              *v62 = v67;
            }
            goto LABEL_191;
          }
          if ( (v61 & 0x200) == 0 )
            goto LABEL_190;
          v66 = v65 == v63;
LABEL_188:
          if ( !v66 )
            v28 = v116;
LABEL_190:
          *v62 = v63;
        }
      }
LABEL_191:
      *v64 = v63;
      goto LABEL_192;
    }
    if ( !v119 )
      goto LABEL_155;
    Lengtha = v34;
    v36 = v35 + v124;
    v37 = v124 + v34;
    if ( v124 + v34 < v124 )
    {
      v124 = -1;
LABEL_159:
      if ( NtfsStatusDebugFlags )
      {
        v41 = 1197709LL;
        goto LABEL_127;
      }
      goto LABEL_128;
    }
    v124 += v34;
    if ( v37 > v128 )
      goto LABEL_159;
    v38 = v123;
    v39 = *(unsigned int *)(v123 + 364);
    if ( v34 % (unsigned int)v39 || v36 % v39 )
    {
      v40 = -(int)v39 & (v34 + v39 - 1);
      Lengtha = v40;
      if ( v40 < v34 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v41 = 1197741LL;
          goto LABEL_127;
        }
        goto LABEL_128;
      }
      if ( !v126 )
        goto LABEL_133;
      if ( v135 < v40 )
      {
        ExFreePoolWithTag(P, 0);
        v126 = 0LL;
        P = 0LL;
        v38 = v123;
      }
      if ( !v126 )
      {
LABEL_133:
        PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag(
                                          (POOL_TYPE)(PoolType | 0x10),
                                          v40 + *(_DWORD *)(v38 + 364) - 1,
                                          0x6646744Eu);
        P = (PVOID)PoolWithTag;
        v126 = (void *)PoolWithTag;
        v135 = v40;
        if ( PoolWithTag % *(unsigned int *)(v123 + 364) )
          v126 = (void *)(-*(_DWORD *)(v123 + 364) & (PoolWithTag + *(_DWORD *)(v123 + 364) - 1));
      }
      v43 = (const void *)v36;
      v36 = (unsigned __int64)v126;
      memmove(v126, v43, v34);
      memset((void *)(v34 + v36), 0, v40 - v34);
    }
    v44 = IoBuildSynchronousFsdRequest(
            4u,
            *(PDEVICE_OBJECT *)(*(_QWORD *)(v123 + 248) + 8LL),
            (PVOID)v36,
            Lengtha,
            &StartingOffset,
            &Object,
            &IoStatusBlock);
    v45 = v44;
    Irp = v44;
    if ( !v44 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v46 = 1197779LL;
        goto LABEL_139;
      }
      goto LABEL_140;
    }
    if ( (void *)v36 != v126 )
    {
      *((_QWORD *)v44 + 14) = v36;
      *((_BYTE *)v44 + 64) = *(_BYTE *)(a2 + 64);
LABEL_147:
      *((_DWORD *)v45 + 4) |= 5u;
      v48 = *((_QWORD *)v45 + 23);
      v49 = v123;
      *(_QWORD *)(v48 - 32) = *(_QWORD *)(*(_QWORD *)(v123 + 248) + 8LL);
      *(LARGE_INTEGER *)(v48 - 48) = StartingOffset;
      *(_DWORD *)(v48 - 64) = v34;
      *(_QWORD *)(v48 - 24) = v142;
      v114 = IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(v49 + 248) + 8LL), v45);
      if ( v114 == 259 )
      {
        Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        v114 = Status;
        if ( !Status )
          Status = IoStatusBlock.Status;
        v114 = Status;
      }
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v114);
      v125 += v34;
      QuadPart = v34 + StartingOffset.QuadPart;
      StartingOffset.QuadPart = QuadPart;
      if ( v34 < 1 << v113 && v130 > v119 )
      {
        v34 = (1 << v113) - v34;
        if ( *(__int16 *)(v28 + 444) >= 0 )
          v34 = v133 - v129;
LABEL_155:
        v51 = v34;
        Lengthb = v34;
        if ( !v34 )
        {
LABEL_258:
          QuadPart += v51;
          StartingOffset.QuadPart = QuadPart;
          ++v159;
          continue;
        }
        v145 = 0LL;
        v146 = 0LL;
        if ( *(__int16 *)(v28 + 444) >= 0 )
          v52 = *(_DWORD *)(v123 + 356);
        else
          v52 = *(_DWORD *)(v28 + 436);
        v75 = v52 - 1;
        v76 = -v52;
        v77 = v76 & (v75 + QuadPart);
        v78.QuadPart = v76 & (QuadPart + v75 + v34);
        v79 = *(_QWORD *)(v28 + 176);
        v80 = *(unsigned int *)(v79 + 480);
        v147 = (struct _CC_FILE_SIZES *)(v28 + 24);
        v81 = *(_BYTE *)(v79 + 488);
        v144 = (v80 + *(_QWORD *)(v28 + 24)) >> v81;
        v82 = (v80 + v77) >> v81;
        v146 = v82;
        v83 = (v80 + v78.QuadPart) >> v81;
        NtfsPreloadAllocationInternal(a1, v28, 0, v82, v83 - 1, 0LL);
        if ( *(__int16 *)(v28 + 444) < 0 )
        {
          if ( NtfsIsRangeAllocated(v28, v82, v83, 0, &v145)
            && v145 == (Lengthb + *(unsigned int *)(*(_QWORD *)(v28 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v28 + 176)
                                                                                                 + 488LL) )
          {
            goto LABEL_231;
          }
        }
        else if ( v147->AllocationSize.QuadPart >= v78.QuadPart )
        {
          goto LABEL_231;
        }
        if ( *(__int16 *)(v28 + 444) >= 0 )
        {
          if ( v144 > v82 )
            v82 = v144;
          v146 = v82;
        }
        if ( v82 <= v83 )
        {
          NtfsDeleteAllocation(a1, v142, (struct _CC_FILE_SIZES *)v28, v82, v83, 1u, 1);
          NtfsAddAllocation(a1, v142, v28, v82, v83 - v82 + 1, 0, 0LL);
        }
LABEL_231:
        v51 = Lengthb;
        v84 = Lengthb + StartingOffset.QuadPart;
        NtfsSnapshotScb(a1, v28);
        v85 = (_QWORD *)(v28 + 32);
        if ( v84 <= *(_QWORD *)(v28 + 32) )
        {
LABEL_255:
          NtfsWriteFileSizes(a1, v28, 0LL, 0, 1, 1);
          v93 = *(_FILE_OBJECT **)(v28 + 264);
          if ( v93 )
            NtfsSetCcFileSizes(v93, v28, v147);
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseSharedResources(a1);
          NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, v131);
          v125 += Lengthb;
          QuadPart = StartingOffset.QuadPart;
          goto LABEL_258;
        }
        v86 = *(_DWORD *)(v28 + 184);
        if ( (v86 & 0x20000) == 0 )
          goto LABEL_254;
        v87 = (signed __int64 *)(v28 + 448);
        v88 = v84;
        if ( v84 >= *(_QWORD *)(v28 + 448) )
          v88 = *(_QWORD *)(v28 + 448);
        v89 = (signed __int64 *)(v28 + 40);
        if ( v88 <= *(_QWORD *)(v28 + 40) )
        {
LABEL_254:
          *v85 = v84;
          goto LABEL_255;
        }
        if ( (v86 & 0x200) != 0 )
        {
          v86 = *(_DWORD *)(v28 + 184);
          v28 = v116;
        }
        if ( (v86 & 0x20000) != 0 )
        {
          v90 = *v87;
          if ( *v87 < v88 )
          {
            v91 = (v86 & 0x200) == 0;
            goto LABEL_250;
          }
          if ( *v89 > v88 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v28 + 272) + 16LL) && v88 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v92 = (v88 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v92 < v90 )
              {
                if ( (v86 & 0x200) != 0 )
                  v28 = v116;
                *v87 = v92;
              }
              goto LABEL_253;
            }
            if ( (v86 & 0x200) == 0 )
              goto LABEL_252;
            v91 = v90 == v88;
LABEL_250:
            if ( !v91 )
              v28 = v116;
LABEL_252:
            *v87 = v88;
          }
        }
LABEL_253:
        *v89 = v88;
        goto LABEL_254;
      }
LABEL_216:
      v34 = 0;
      goto LABEL_155;
    }
    break;
  }
  Mdl = IoAllocateMdl((PVOID)v36, Lengtha, 0, 0, 0LL);
  *((_QWORD *)v45 + 1) = Mdl;
  if ( Mdl )
  {
    MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
    MmMdlPageContentsState(*((_QWORD *)v45 + 1), 1LL);
    *((_QWORD *)v45 + 14) = 0LL;
    *((_BYTE *)v45 + 64) = 0;
    goto LABEL_147;
  }
  IoFreeIrp(v45);
  Irp = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    v46 = 1197792LL;
LABEL_139:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v46);
  }
LABEL_140:
  v114 = -1073741670;
LABEL_313:
  v2 = a2;
LABEL_314:
  if ( v115 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v131 + 320) + 136LL));
  v112 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  v7 = v114;
  if ( NtfsStatusDebugFlags
    && v114 != 294
    && v114
    && v114 - 298 > 1
    && v114 < 0xFFFFFFED
    && v114 != -1073741608
    && v114 != -1073741802
    && v114 + 2147483643 > 1
    && v114 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v114, 1198330LL);
  }
  LOBYTE(v112) = v149 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, v7, (__int64)v112, (v7 & 0x80000000) == 0);
  return v7;
}
