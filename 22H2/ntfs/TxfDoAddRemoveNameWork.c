/*
 * XREFs of TxfDoAddRemoveNameWork @ 0x1C0268F04
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0266E98 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C0272F60 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C00101A4 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00117D4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsFindMatchingLcbPair @ 0x1C00299DC (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     TxfPrimaryLinkConflict @ 0x1C005CA3C (TxfPrimaryLinkConflict.c)
 *     TxfShortNameConflict @ 0x1C005CB50 (TxfShortNameConflict.c)
 *     NtfsCreateLcb @ 0x1C00D8A10 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsRemoveLink @ 0x1C0100574 (NtfsRemoveLink.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0107164 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddLink @ 0x1C013110C (NtfsAddLink.c)
 *     NtfsRemoveHashEntry @ 0x1C0132CA0 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0133000 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 *     TxfLookupIsoName @ 0x1C016E620 (TxfLookupIsoName.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017DC38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196A74 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfInsertReparseIsoEntry @ 0x1C02620B4 (TxfInsertReparseIsoEntry.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0262308 (TxfReportDirNotifyOnAbort.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C026C0E4 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026D90C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C02754F4 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C027563C (TxfResolveShortNameConflict.c)
 */

void __fastcall TxfDoAddRemoveNameWork(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 *a5,
        int a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        void *a11)
{
  __int64 v13; // r12
  __int64 v14; // rbx
  __int64 v15; // r13
  __int64 v16; // r15
  _QWORD *v17; // r14
  char v18; // al
  __int64 v19; // rcx
  __int64 v20; // r9
  unsigned __int8 *v21; // r12
  __int16 *v22; // r12
  __int64 v23; // rdx
  char v24; // si
  char v25; // cl
  bool v26; // zf
  unsigned __int16 v27; // ax
  void *v28; // rcx
  __int16 v29; // r12
  unsigned __int16 v30; // r12
  void *v31; // rcx
  _BYTE *PoolWithTag; // rsi
  void *v33; // rcx
  char *v34; // rax
  __int64 v35; // rax
  __int64 v36; // rsi
  _SLIST_ENTRY *v37; // r8
  PSLIST_ENTRY v38; // rax
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // eax
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 *v44; // r13
  __int64 v45; // rdx
  int v46; // eax
  __int64 v47; // r8
  __int64 v48; // r9
  int v49; // eax
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rdx
  int v53; // eax
  __int64 v54; // r13
  char v55; // al
  __int64 v56; // rcx
  volatile signed __int32 *v57; // rsi
  volatile signed __int32 *v58; // r15
  volatile signed __int32 *v59; // rax
  __int64 v60; // rsi
  __int64 v61; // r15
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rcx
  int v65; // eax
  __int64 v66; // r13
  __int16 *v67; // rax
  __int64 v68; // rdx
  __int16 *v69; // rax
  __int64 v70; // rax
  __int64 v71; // r15
  __int16 *v72; // rax
  __int64 v73; // r14
  __int16 v74; // dx
  __int64 v75; // r13
  __int64 v76; // rcx
  __int64 v77; // r9
  int v78; // r8d
  __int64 v79; // rcx
  struct _ERESOURCE *v80; // rcx
  __int16 *v81; // rax
  _OWORD *v82; // rdi
  __int64 v83; // rax
  _QWORD *v84; // rdx
  PVOID v85; // rcx
  __int64 v86; // [rsp+20h] [rbp-2F8h]
  __int64 v87; // [rsp+20h] [rbp-2F8h]
  __int64 v88; // [rsp+20h] [rbp-2F8h]
  __int64 v89; // [rsp+20h] [rbp-2F8h]
  size_t v90; // [rsp+38h] [rbp-2E0h]
  unsigned __int8 v91; // [rsp+70h] [rbp-2A8h]
  char v92; // [rsp+71h] [rbp-2A7h]
  bool v93; // [rsp+74h] [rbp-2A4h]
  char v94[3]; // [rsp+75h] [rbp-2A3h] BYREF
  __int16 *v95; // [rsp+78h] [rbp-2A0h] BYREF
  __int128 v96; // [rsp+80h] [rbp-298h] BYREF
  unsigned __int16 v97; // [rsp+92h] [rbp-286h]
  int v98; // [rsp+94h] [rbp-284h]
  __int64 v99; // [rsp+98h] [rbp-280h]
  __int64 v100; // [rsp+A0h] [rbp-278h]
  __int64 v101; // [rsp+A8h] [rbp-270h]
  __int64 v102; // [rsp+B0h] [rbp-268h]
  __int64 v103; // [rsp+B8h] [rbp-260h]
  __int64 v104; // [rsp+C0h] [rbp-258h]
  volatile signed __int32 *MatchingLcbPair; // [rsp+C8h] [rbp-250h]
  PVOID v106; // [rsp+D0h] [rbp-248h]
  __int64 v107; // [rsp+D8h] [rbp-240h] BYREF
  char *v108; // [rsp+E0h] [rbp-238h]
  __int64 v109; // [rsp+E8h] [rbp-230h]
  __int64 *v110; // [rsp+F0h] [rbp-228h]
  int v111; // [rsp+F8h] [rbp-220h]
  int v112; // [rsp+FCh] [rbp-21Ch]
  __int64 v113; // [rsp+100h] [rbp-218h]
  void *v114; // [rsp+108h] [rbp-210h]
  __int64 v115; // [rsp+110h] [rbp-208h] BYREF
  PVOID P; // [rsp+118h] [rbp-200h]
  _QWORD *Lcb; // [rsp+120h] [rbp-1F8h]
  __int128 v118; // [rsp+128h] [rbp-1F0h] BYREF
  __int64 v119; // [rsp+138h] [rbp-1E0h]
  size_t Size; // [rsp+140h] [rbp-1D8h]
  __int64 v121; // [rsp+148h] [rbp-1D0h] BYREF
  PVOID v122; // [rsp+150h] [rbp-1C8h]
  void *Src; // [rsp+158h] [rbp-1C0h]
  __int128 v124; // [rsp+160h] [rbp-1B8h]
  __int64 v125; // [rsp+170h] [rbp-1A8h]
  _QWORD *v126; // [rsp+178h] [rbp-1A0h]
  __int64 v127; // [rsp+180h] [rbp-198h]
  unsigned __int8 *v128; // [rsp+188h] [rbp-190h]
  _QWORD v129[12]; // [rsp+190h] [rbp-188h] BYREF
  _OWORD v130[7]; // [rsp+1F0h] [rbp-128h] BYREF
  _QWORD v131[14]; // [rsp+260h] [rbp-B8h] BYREF

  *(_QWORD *)&v96 = a4;
  v101 = a3;
  v100 = a2;
  v127 = a1;
  v95 = a5;
  v110 = a7;
  v125 = a8;
  v104 = a9;
  v114 = a11;
  v13 = *(_QWORD *)(a10 + 24);
  v119 = v13;
  v14 = *(_QWORD *)(v13 + 168);
  if ( a8 )
  {
    v15 = *(_QWORD *)(a8 + 24);
    v109 = v15;
  }
  else
  {
    v15 = 0LL;
    v109 = 0LL;
  }
  if ( a9 )
  {
    v16 = *(_QWORD *)(a9 + 24);
    v103 = v16;
  }
  else
  {
    v16 = 0LL;
    v103 = 0LL;
  }
  v99 = *(_QWORD *)(a2 + 208);
  v107 = 0LL;
  v108 = 0LL;
  LOWORD(v111) = 0;
  v112 = 0;
  v113 = 0LL;
  v118 = 0LL;
  v124 = 0LL;
  v126 = *(_QWORD **)(*(_QWORD *)(a10 + 32) + 72LL);
  v17 = v126;
  v102 = 0LL;
  v121 = 0LL;
  v122 = 0LL;
  memset(v131, 0, 0x64uLL);
  Lcb = 0LL;
  v91 = 0;
  v98 = 0;
  memset(v130, 0, sizeof(v130));
  v94[0] = 0;
  v106 = 0LL;
  v93 = 0;
  P = 0LL;
  v115 = 0LL;
  memset(v129, 0, 0x58uLL);
  MatchingLcbPair = (volatile signed __int32 *)NtfsFindMatchingLcbPair(v126);
  if ( *(_DWORD *)(v14 + 276) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 2149122097LL, 3236044LL);
    NtfsRaiseStatusInternal(a1, -2145845199, v14 + 8, v14, 3236044LL);
  }
  if ( !*(_QWORD *)(v14 + 320) )
    TxfRebuildTxfStructuresForRecovery(a1, v13, a2, 0LL);
  v18 = NtfsLookupInFileRecord(a1, v14, (_DWORD *)(v14 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v129);
  while ( v18 )
  {
    v21 = (unsigned __int8 *)(v129[0] + *(unsigned __int16 *)(v129[0] + 20LL));
    v128 = v21;
    if ( *(_DWORD *)v21 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v99 + 80) + 168LL) + 8LL) )
    {
      if ( v98 || *(_WORD *)(v14 + 188) != 1 || *(_WORD *)(v14 + 190) != 1 || v91 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236101, v20, (int *)(v14 + 8), v14, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D00316105LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236101LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v14 + 8, v14, 3236101LL);
      }
      v91 = 1;
    }
    if ( v16 )
    {
      if ( (v95[32] & 1) != 0 && (v21[65] & 1) != 0 )
      {
        v93 = TxfPrimaryLinkConflict((__int64)v95, v101, (__int64)v95, v21);
        if ( v93 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v21[64] + 66, 0x4B667854u);
          memmove(P, v21, 2LL * v21[64] + 66);
        }
      }
    }
    ++v98;
    if ( v129[5] )
    {
      LODWORD(v90) = 0;
      v18 = NtfsLookupExternalAttribute(a1, v14, 0x30u, 0LL, 0LL, 0, 0LL, v90, (__int64)v129);
    }
    else
    {
      v18 = NtfsLookupInFileRecord(a1, v14, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v129);
    }
    if ( v91 && v18 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236158, v20, (int *)(v14 + 8), v14, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E0031613ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236158LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v14 + 8, v14, 3236158LL);
    }
  }
  NtfsCleanupAttributeContext(v19, v129);
  memset(v129, 0, 0x58uLL);
  v22 = v95;
  if ( v16 && v95[2] && TxfShortNameConflict(a1, v101, (__int64)v95, v16, &v115) )
    TxfResolveShortNameConflict(a1);
  if ( v93 )
    TxfResolvePrimaryLinkConflict(a1, v99, v14, v16, (__int64)P);
  v23 = v91;
  if ( !v91 && (*(_DWORD *)(*(_QWORD *)(v14 + 320) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3236246, 0LL, (int *)(v14 + 8), v14, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F00316196LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3236246LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v14 + 8, v14, 3236246LL);
  }
  if ( v15 && *(_WORD *)(v14 + 188) == 1 )
  {
    v24 = 1;
    v92 = 1;
  }
  else
  {
    v24 = 0;
    v92 = 0;
  }
  if ( v114 )
  {
    v25 = v24;
    if ( !v15 )
      v25 = v91;
    *(_BYTE *)v114 = v25;
  }
  if ( !v91 )
  {
    if ( !v24 )
      goto LABEL_61;
    if ( v16 )
    {
LABEL_62:
      v26 = 2 * *v22 == 0;
      v27 = 2 * *v22;
      v97 = v27;
      WORD1(v118) = v27;
      LOWORD(v118) = v27;
      if ( v26 )
        v28 = 0LL;
      else
        v28 = (void *)(v101 + (unsigned __int16)v22[1]);
      v114 = v28;
      *((_QWORD *)&v118 + 1) = v28;
      v29 = v22[2];
      v26 = 2 * v29 == 0;
      v30 = 2 * v29;
      WORD1(v124) = v30;
      LOWORD(v124) = v30;
      if ( v26 )
        v31 = 0LL;
      else
        v31 = (void *)(v101 + (unsigned __int16)v95[3]);
      Src = v31;
      *((_QWORD *)&v124 + 1) = v31;
      Size = v27;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v27 + 68LL + v30, 0x4B667854u);
      v106 = PoolWithTag;
      *(_QWORD *)PoolWithTag = *(_QWORD *)(*(_QWORD *)(v16 + 168) + 8LL);
      v33 = PoolWithTag + 66;
      if ( v30 )
      {
        memmove(v33, Src, v30);
        PoolWithTag[64] = v30 >> 1;
        PoolWithTag[65] = 2;
      }
      else
      {
        memmove(v33, v114, Size);
        PoolWithTag[64] = v97 >> 1;
        PoolWithTag[65] = *((_BYTE *)v95 + 64);
      }
      v130[0] = v124;
      v130[1] = v118;
      goto LABEL_74;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v99 + 80), 0);
  LOWORD(v131[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)(v14 + 304), (__int64)&v131[8] + 2);
  v131[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 312) + 80LL) + 168LL) + 8LL);
LABEL_61:
  if ( v16 )
    goto LABEL_62;
  if ( v24 )
  {
    LODWORD(v130[0]) = 0;
    *((_QWORD *)&v130[0] + 1) = 0LL;
    LOWORD(v130[1]) = 2 * LOBYTE(v131[8]);
    WORD1(v130[1]) = v130[1];
    *((_QWORD *)&v130[1] + 1) = (char *)&v131[8] + 2;
    v118 = v130[1];
    v124 = *(unsigned __int64 *)&v130[0];
    v106 = v131;
    v16 = *(_QWORD *)(*(_QWORD *)(v14 + 312) + 80LL);
    v103 = v16;
  }
LABEL_74:
  Size = v16;
  if ( v15 )
  {
    WORD1(v107) = 2 * *(_WORD *)v96;
    LOWORD(v107) = WORD1(v107);
    v23 = v101;
    if ( WORD1(v107) )
      v34 = (char *)(v101 + *(unsigned __int16 *)(v96 + 2));
    else
      v34 = 0LL;
    v108 = v34;
    HIWORD(v111) = 2 * *(_WORD *)(v96 + 4);
    LOWORD(v111) = HIWORD(v111);
    if ( HIWORD(v111) )
      v35 = v101 + *(unsigned __int16 *)(v96 + 6);
    else
      v35 = 0LL;
    v113 = v35;
  }
  else if ( v91 )
  {
    v15 = *(_QWORD *)(v99 + 80);
    v109 = v15;
    LOWORD(v107) = 2 * LOBYTE(v131[8]);
    WORD1(v107) = v107;
    v108 = (char *)&v131[8] + 2;
    v111 = 0;
    v113 = 0LL;
  }
  v36 = v15;
  if ( v15 )
  {
    if ( (*((_DWORD *)v17 + 1) & 1) != 0 )
    {
      ++*(_WORD *)(v14 + 188);
      v37 = *(_SLIST_ENTRY **)(v14 + 320);
      if ( v37 )
      {
        v38 = NtfsAddStructToRollbackList(a1, 1828, v37, 1);
        ++*((_DWORD *)&v38[2].Next + 2);
        HIDWORD(v38->Next) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v14 + 320) + 20LL);
      }
      if ( (*((_DWORD *)v17 + 1) & 1) != 0 )
        _InterlockedAnd((volatile signed __int32 *)v17 + 1, 0xFFFFFFFE);
      v16 = v103;
      v15 = v109;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0
      && (*(_DWORD *)(v100 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v14 + 320) + 152LL) )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v100, v14, v15, (__int64)&v107, (__int64)v17);
    }
    NtfsRemoveLink(a1, v14, v15, (const void **)&v107, 0LL, 0LL);
    if ( !v110 || (v41 = 1, (*(_DWORD *)(v14 + 4) & 0x100000) != 0) )
      v41 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v14, v39, v40, v86, 0, v41, v110, 0LL, 0LL, 0LL, 0LL, 0LL);
    v26 = v15 == *(_QWORD *)(v99 + 80);
    v44 = v110;
    if ( !v26 )
    {
      v45 = *(_QWORD *)(v36 + 168);
      if ( !v110 || (v46 = 2, (*(_DWORD *)(v45 + 4) & 0x200000) != 0) )
        v46 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, v45, v42, v43, v87, 0, v46, 0LL, 0LL, v110, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v44 = v110;
  }
  if ( v16 )
  {
    LOBYTE(v23) = *((_BYTE *)v106 + 65) != 0;
    NtfsAddLink(a1, v23, 1, v16, v14, (__int64)v106, 0LL, v94, 0LL, 0LL, (__int64)v130, 0LL);
    if ( !v44 || (v49 = 1, (*(_DWORD *)(v14 + 4) & 0x100000) != 0) )
      v49 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v14, v47, v48, v88, 0, v49, v44, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v16 != *(_QWORD *)(v99 + 80) )
    {
      v52 = *(_QWORD *)(Size + 168);
      if ( !v44 || (v53 = 2, (*(_DWORD *)(v52 + 4) & 0x200000) != 0) )
        v53 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, v52, v50, v51, v89, 0, v53, 0LL, 0LL, v44, 0LL, 0LL, 0LL);
    }
    v54 = v119;
    if ( (*(_DWORD *)(v14 + 176) & 0x10000000) != 0 )
      TxfPrepareToRenameDirectoryOnRollback(a1, v119, v16, (unsigned int)&v118, 1, (__int64)&v121);
    if ( (*((_DWORD *)v17 + 1) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)v17 + 1, 2u);
    if ( MatchingLcbPair && (MatchingLcbPair[1] & 2) == 0 )
      _InterlockedOr(MatchingLcbPair + 1, 2u);
    v55 = v94[0];
    if ( v94[0] == 2 )
      v55 = 1;
    Lcb = NtfsCreateLcb(a1, v103, *(_QWORD *)(v54 + 168), (const void **)&v118, v55, 0LL);
  }
  else
  {
    LODWORD(v54) = v119;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v106 && (*((_BYTE *)v106 + 65) & 3) != 0 )
    *(_DWORD *)(v14 + 4) &= ~0x20u;
  Lcb = 0LL;
  if ( (*((_DWORD *)v17 + 1) & 2) != 0 )
    _InterlockedAnd((volatile signed __int32 *)v17 + 1, 0xFFFFFFFD);
  v57 = MatchingLcbPair;
  if ( MatchingLcbPair )
  {
    if ( (MatchingLcbPair[1] & 2) != 0 )
      _InterlockedAnd(MatchingLcbPair + 1, 0xFFFFFFFD);
    v58 = MatchingLcbPair;
    NtfsRemovePrefix(v56, (__int64)MatchingLcbPair);
    if ( (v57[1] & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        a1,
        (_DWORD *)(*(_QWORD *)(*((_QWORD *)v58 + 6) + 96LL) + 4976LL),
        *((_DWORD *)v58 + 46),
        (__int64)v58);
      *((_DWORD *)v58 + 46) = 0;
      if ( (v57[1] & 0x20) != 0 )
        _InterlockedAnd(v57 + 1, 0xFFFFFFDF);
    }
    if ( (v57[1] & 2) == 0 )
      _InterlockedOr(v57 + 1, 2u);
    v59 = MatchingLcbPair;
    *((_DWORD *)MatchingLcbPair + 45) = 0;
    *((_DWORD *)v59 + 39) = 0;
  }
  NtfsRemovePrefix(v56, (__int64)v17);
  if ( (*((_DWORD *)v17 + 1) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(v17[6] + 96LL) + 4976LL), *((_DWORD *)v17 + 46), (__int64)v17);
    *((_DWORD *)v17 + 46) = 0;
    if ( (*((_DWORD *)v17 + 1) & 0x20) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v17 + 1, 0xFFFFFFDF);
  }
  if ( (*((_DWORD *)v17 + 1) & 2) == 0 )
    _InterlockedOr((volatile signed __int32 *)v17 + 1, 2u);
  *((_DWORD *)v17 + 45) = 0;
  *((_DWORD *)v17 + 39) = 0;
  v60 = v103;
  if ( v103 && (*(_DWORD *)(v14 + 176) & 0x10000000) != 0 )
    TxfPrepareToRenameDirectoryOnRollback(a1, v54, v103, (unsigned int)&v118, 0, (__int64)&v121);
  v61 = v109;
  if ( v109 )
  {
    if ( !v60 )
    {
      --*(_WORD *)(v14 + 188);
      --*(_WORD *)(v14 + 190);
      goto LABEL_149;
    }
  }
  else if ( !v60 )
  {
    goto LABEL_149;
  }
  if ( !v109 )
  {
    ++*(_WORD *)(v14 + 188);
    ++*(_WORD *)(v14 + 190);
  }
LABEL_149:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL), 1u);
  v62 = *(_QWORD *)(v14 + 320);
  v63 = v104;
  if ( !*(_QWORD *)(v62 + 24) )
    goto LABEL_155;
  *(_DWORD *)(v62 + 4) |= 4u;
  if ( !v92 )
    goto LABEL_155;
  if ( !v63 )
  {
    *(_DWORD *)(*(_QWORD *)(v14 + 320) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(v100 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v14 + 320) + 4LL) |= 0x800000u;
LABEL_155:
    if ( !v63 )
      goto LABEL_158;
  }
  v64 = *(_QWORD *)(v14 + 320);
  v65 = *(_DWORD *)(v64 + 4);
  if ( (v65 & 0x200000) != 0 )
    *(_DWORD *)(v64 + 4) = v65 & 0xFF5FFFFF;
LABEL_158:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL));
  if ( (*(_DWORD *)(a1 + 428) & 0x40) == 0 )
  {
    v75 = v100;
LABEL_188:
    v70 = v104;
    goto LABEL_189;
  }
  v96 = 0LL;
  v95 = 0LL;
  if ( v125 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v14 + 320) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v61 + 512) + 64LL) + 136LL), 1u);
    v66 = *(_QWORD *)(*(_QWORD *)(v61 + 512) + 64LL);
    v102 = v66;
    LOWORD(v96) = 0;
    WORD1(v96) = (unsigned __int8)((unsigned __int16)v107 >> 1);
    *((_QWORD *)&v96 + 1) = v108;
    v67 = TxfLookupIsoName(*(_QWORD *)(v61 + 512), &v96, 0, 0LL, &v95);
    v68 = v100;
    if ( (*(_DWORD *)(v100 + 16) & 8) == 0 )
      *v67 &= ~0x10u;
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v61 + 512),
      v68,
      (__int64)v67,
      ((*((_DWORD *)v95 + 23) & 0x10000000) != 0) + 1,
      2);
    if ( (_WORD)v111 && (*(_DWORD *)(v100 + 16) & 8) == 0 )
    {
      LOWORD(v96) = 0;
      WORD1(v96) = (unsigned __int8)((unsigned __int16)v111 >> 1);
      *((_QWORD *)&v96 + 1) = v113;
      v69 = TxfLookupIsoName(*(_QWORD *)(v61 + 512), &v96, 0, 0LL, &v95);
      *v69 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v66 + 136));
    v102 = 0LL;
  }
  v102 = 0LL;
  v70 = v104;
  if ( v104 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL), 1u);
    ++*(_DWORD *)(*(_QWORD *)(v14 + 320) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v60 + 512) + 64LL) + 136LL), 1u);
    v71 = *(_QWORD *)(*(_QWORD *)(v60 + 512) + 64LL);
    v102 = v71;
    LOWORD(v96) = 0;
    WORD1(v96) = (unsigned __int8)(LOWORD(v130[1]) >> 1);
    *((_QWORD *)&v96 + 1) = *((_QWORD *)&v130[1] + 1);
    v72 = TxfLookupIsoName(*(_QWORD *)(v60 + 512), &v96, 0, 0LL, &v95);
    v73 = (__int64)v72;
    v74 = *v72;
    v75 = v100;
    v76 = *(unsigned int *)(v100 + 16);
    if ( (v76 & 8) == 0 )
    {
      v74 |= 0x10u;
      *v72 = v74;
    }
    if ( (v74 & 0x60) == 0x60 )
    {
      v77 = *(_QWORD *)(v14 + 320);
      v78 = *(_DWORD *)(v77 + 4);
      if ( (v78 & 0x80000) != 0 )
      {
        v76 = *(unsigned int *)(v14 + 8);
        if ( *((_DWORD *)v95 + 4) == (_DWORD)v76 )
        {
          v76 = *(unsigned int *)(*(_QWORD *)(v60 + 168) + 8LL);
          if ( *(_DWORD *)(*(_QWORD *)(v77 + 48) + 48LL) == (_DWORD)v76 )
          {
            *(_DWORD *)(v77 + 4) = v78 & 0xFFF7FFFF;
            v76 = *(_QWORD *)(*(_QWORD *)(v14 + 320) + 48LL);
            *(_QWORD *)(v76 + 48) = 0LL;
          }
        }
      }
    }
    LOBYTE(v76) = (*(_BYTE *)(v75 + 16) & 8) == 0 && (*(_DWORD *)(v14 + 176) & 0x400) != 0;
    if ( ((unsigned __int8)v76 & ((*(_BYTE *)(a1 + 428) & 0x40) != 0)) != 0 )
    {
      NtfsAcquireResourceExclusive(v76, *(_QWORD *)(*(_QWORD *)(v14 + 96) + 152LL), 1u);
      TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v14 + 96), 1, v75, *(_DWORD *)(v14 + 180), *(_QWORD *)(v14 + 8), 0);
      v79 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 152LL);
      if ( *(_WORD *)v79 == 1794 )
        v80 = (struct _ERESOURCE *)(*(_QWORD *)(v79 + 104) + 64LL);
      else
        v80 = *(struct _ERESOURCE **)(v79 + 8);
      ExReleaseResourceLite(v80);
    }
    TxfReportDirNotifyOnAbort(*(_QWORD *)(v60 + 512), v75, v73, ((*((_DWORD *)v95 + 23) & 0x10000000) != 0) + 1, 1);
    if ( LOWORD(v130[0]) && (*(_DWORD *)(v75 + 16) & 8) == 0 )
    {
      LOWORD(v96) = 0;
      WORD1(v96) = (unsigned __int8)(LOWORD(v130[0]) >> 1);
      *((_QWORD *)&v96 + 1) = *((_QWORD *)&v130[0] + 1);
      v81 = TxfLookupIsoName(*(_QWORD *)(v60 + 512), &v96, 0, 0LL, &v95);
      *v81 |= 0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v71 + 136));
    v102 = 0LL;
    goto LABEL_188;
  }
  v75 = v100;
LABEL_189:
  if ( v92 && !v70 )
  {
    v82 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
    *v82 = 0LL;
    v82[1] = 0LL;
    *((_QWORD *)v82 + 4) = 0LL;
    *((_QWORD *)v82 + 3) = *(_QWORD *)(v14 + 304);
    v83 = *(_QWORD *)(v14 + 320);
    if ( v83 )
    {
      *((_QWORD *)v82 + 4) = v83;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v83 + 40) + 16LL) + 6224LL));
      ++*(_WORD *)(*((_QWORD *)v82 + 4) + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v82 + 4) + 40LL) + 16LL) + 6224LL));
    }
    if ( *(_DWORD *)(v101 + 4) == 3 && (*(_BYTE *)v101 & 1) != 0 )
      *((_QWORD *)v82 + 2) = *v110;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v75 + 24) + 80LL), 1u);
    v84 = *(_QWORD **)(v75 + 184);
    if ( *v84 != v75 + 176 )
      __fastfail(3u);
    *(_QWORD *)v82 = v75 + 176;
    *((_QWORD *)v82 + 1) = v84;
    *v84 = v82;
    *(_QWORD *)(v75 + 184) = v82;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v75 + 24) + 80LL));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v85 = v122;
  if ( v122 )
    ExFreePoolWithTag(v122, 0);
  NtfsCleanupAttributeContext((__int64)v85, v129);
  if ( v106 && v106 != v131 )
    ExFreePoolWithTag(v106, 0);
  if ( v102 )
    ExReleaseResourceLite(*(PERESOURCE *)(v102 + 136));
}
