/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C0122130
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0120E90 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000BAA0 (NtfsFindRollbackStructByType.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000D780 (NtfsUpdateScbFromFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     NtfsBuildZeroMdl @ 0x1C0014878 (NtfsBuildZeroMdl.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0019E04 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0021448 (NtfsSetBothCacheSizes.c)
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C0029F44 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0034432 (_local_unwind_0.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C00555D4 (TxfOverwriteAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C00D26A4 (NtfsAddSparseAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00E3444 (NtfsUpdateFileDupInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00F5BB0 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddAllocation @ 0x1C01158A4 (NtfsAddAllocation.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011A420 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C011E5FC (NtfsPrepareToShrinkFileSize.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C0144014 (NtfsConvertToNonresident.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148C20 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01614AC (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0161864 (NtfsPrepareForCriticalIo.c)
 *     NtfsPostSpecial @ 0x1C01A2BAC (NtfsPostSpecial.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F2A58 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C02214A0 (NtfsRollBackPageFileSize.c)
 *     TxfSetAttrSize @ 0x1C025AE9C (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v9; // r15
  char v10; // r12
  signed __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rdx
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // r8d
  int v20; // r9d
  __int64 v21; // r8
  __int64 v22; // r8
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // edx
  __int64 v27; // r12
  int v28; // ecx
  int v29; // r8d
  char v30; // al
  int v31; // ecx
  __int64 v32; // rcx
  _DWORD *v33; // r11
  __int64 v34; // r9
  __int16 v35; // r8
  int v36; // eax
  char v37; // di
  __int64 v38; // rsi
  int v39; // edx
  _QWORD *v40; // rdi
  int v41; // eax
  _QWORD *i; // rdi
  int v43; // ecx
  int v44; // edx
  _QWORD *PoolWithTag; // rsi
  __int64 v46; // rdi
  PVOID v47; // r15
  __int64 v48; // rsi
  __int64 v49; // rax
  int v50; // ecx
  int v51; // eax
  LONGLONG v52; // r9
  int v53; // ecx
  __int64 v54; // rax
  __int64 v55; // rdx
  signed __int64 v56; // r8
  signed __int64 v57; // r9
  signed __int64 v58; // r8
  signed __int64 v59; // rcx
  void *v60; // rcx
  __int64 v61; // r9
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rax
  bool v65; // al
  int v66; // eax
  int v67; // ebx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  signed __int64 v72; // r8
  signed __int64 v73; // rdx
  signed __int64 v74; // r8
  signed __int64 v75; // rdx
  __int64 v76; // rdx
  signed __int64 v77; // r9
  signed __int64 v78; // r8
  signed __int64 v79; // r12
  signed __int64 v80; // rdi
  ULONG v81; // r12d
  PMDL v82; // rax
  __int64 v83; // r9
  PMDL v84; // rdi
  PVOID MappedSystemVa; // rcx
  _QWORD *v86; // r12
  __int64 v87; // rcx
  _QWORD *v88; // rax
  __int64 v89; // rax
  unsigned int v90; // ecx
  __int64 v91; // rcx
  _QWORD *v92; // rax
  __int64 v94; // [rsp+0h] [rbp-1F8h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-1D8h]
  ULONG Priority[2]; // [rsp+28h] [rbp-1D0h]
  __int64 v97; // [rsp+30h] [rbp-1C8h]
  __int64 v98; // [rsp+38h] [rbp-1C0h]
  __int64 v99; // [rsp+40h] [rbp-1B8h]
  __int64 v100; // [rsp+48h] [rbp-1B0h]
  int v101; // [rsp+50h] [rbp-1A8h]
  int v102; // [rsp+58h] [rbp-1A0h]
  char v103; // [rsp+60h] [rbp-198h]
  char v104; // [rsp+61h] [rbp-197h]
  _BYTE v105[14]; // [rsp+62h] [rbp-196h] BYREF
  char v106; // [rsp+70h] [rbp-188h]
  char v107; // [rsp+71h] [rbp-187h]
  char v108; // [rsp+72h] [rbp-186h]
  PVOID Object; // [rsp+78h] [rbp-180h]
  unsigned int v110; // [rsp+80h] [rbp-178h]
  int v111; // [rsp+84h] [rbp-174h]
  __int64 v112; // [rsp+88h] [rbp-170h]
  int v113[2]; // [rsp+90h] [rbp-168h]
  __int64 v114; // [rsp+98h] [rbp-160h]
  __int64 v115; // [rsp+A0h] [rbp-158h]
  __int64 *v116; // [rsp+A8h] [rbp-150h]
  __int64 v117; // [rsp+B0h] [rbp-148h]
  signed __int64 v118; // [rsp+B8h] [rbp-140h]
  __int64 v119; // [rsp+C0h] [rbp-138h]
  __int64 v120; // [rsp+C8h] [rbp-130h]
  signed __int64 v121; // [rsp+D0h] [rbp-128h] BYREF
  PMDL v122; // [rsp+D8h] [rbp-120h]
  __int64 v123; // [rsp+E0h] [rbp-118h]
  __int64 v124; // [rsp+E8h] [rbp-110h]
  __int64 v125; // [rsp+F0h] [rbp-108h]
  __int64 v126; // [rsp+F8h] [rbp-100h]
  __int64 v127; // [rsp+100h] [rbp-F8h]
  __int64 v128; // [rsp+108h] [rbp-F0h]
  PVOID v129; // [rsp+110h] [rbp-E8h]
  __int64 v130; // [rsp+118h] [rbp-E0h]
  __int64 v131; // [rsp+120h] [rbp-D8h]
  _QWORD v132[13]; // [rsp+130h] [rbp-C8h] BYREF
  __int64 v133; // [rsp+198h] [rbp-60h]
  __int128 v134; // [rsp+1A0h] [rbp-58h] BYREF
  __int64 v135; // [rsp+1B0h] [rbp-48h]

  v116 = &v94;
  *(_QWORD *)v113 = a3;
  Object = a2;
  v125 = a1;
  v126 = a4;
  v9 = *(_QWORD *)(a4 + 168);
  v10 = 1;
  v106 = 1;
  v107 = 0;
  v103 = 0;
  v120 = 0LL;
  v117 = 0LL;
  v111 = 0;
  *(_DWORD *)v105 = 0;
  v119 = 0LL;
  v115 = 0LL;
  v104 = 0;
  v108 = 0;
  v112 = 0LL;
  v123 = 0LL;
  v11 = *(_QWORD *)(a3 + 184);
  v124 = *(_QWORD *)(v11 - 64);
  if ( v124 == -1 )
  {
    v124 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(v11 - 64) = MEMORY[0xFFFFF78000000014];
    v11 = *(_QWORD *)(a3 + 184);
    v10 = v106;
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v12 = *(_QWORD *)(a3 + 24);
  v132[12] = v12;
  v13 = *(_QWORD *)v12;
  *(_QWORD *)&v105[6] = v13;
  v14 = *(_QWORD *)(a4 + 32);
  v131 = v14;
  v130 = v13;
  if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
  {
    if ( *(_DWORD *)(v11 + 8) >= 0x20u )
    {
      v120 = *(_QWORD *)(v12 + 8);
      v117 = *(_QWORD *)(v12 + 16);
      v111 = *(_DWORD *)(v12 + 24);
    }
    if ( (v111 & 2) != 0 && v13 < v14 )
    {
      local_unwind_0();
      goto LABEL_220;
    }
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x200040) != 0 )
  {
LABEL_220:
    local_unwind_0();
    goto LABEL_221;
  }
  NtfsSnapshotScb(a1, a4);
  v16 = *(_QWORD *)(a4 + 24);
  v115 = v16;
  v133 = *(_QWORD *)(*(_QWORD *)v113 + 184LL);
  if ( !*(_BYTE *)(v133 + 33) )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    if ( v13 > *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7824LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 998706LL);
      local_unwind_0();
    }
    else if ( !*(_QWORD *)(a1 + 392) )
    {
      goto LABEL_12;
    }
    v69 = *(_QWORD *)(a4 + 32);
    if ( v13 != v69 && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( v13 )
      {
        v11 = 0LL;
        LOBYTE(v15) = 1;
        v110 = TxfSetAttrSize(a1, a4, (_DWORD)Object, v15, v13, v13 < v69);
        if ( v110 )
          local_unwind_0();
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
        v11 = 0LL;
      }
      if ( v13 == *(_QWORD *)(a4 + 32) )
      {
        v105[3] = 1;
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
      }
LABEL_13:
      v17 = *(_QWORD *)(a4 + 32);
      if ( v17 == v13 && !v105[3] )
      {
        v33 = Object;
LABEL_45:
        v118 = v11;
        if ( !a5 || (*(_BYTE *)(a5 + 4) & 0x70) == 0x70 )
        {
          NtfsUpdateFileTimestampsFromNonpagedFcb(v9, 0LL);
        }
        else
        {
          v34 = MEMORY[0xFFFFF78000000014];
          v118 = MEMORY[0xFFFFF78000000014];
          v35 = *(_WORD *)(*(_QWORD *)(v9 + 104) + 4LL);
          if ( (v35 & 7) != 0 )
          {
            _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v9 + 104) + 4LL), 0xFFF8u);
            v34 = v118;
            if ( (v35 & 2) != 0 )
              *(_QWORD *)(v9 + 136) = v118;
            if ( (v35 & 4) != 0 )
              *(_QWORD *)(v9 + 144) = v34;
            if ( (v35 & 1) != 0 && ((dword_1C0095154 & 1) == 0 || (v35 & 6) != 0 || (*(_BYTE *)(v9 + 4) & 0x10) != 0) )
              *(_QWORD *)(v9 + 192) = v34;
          }
          v36 = *(_DWORD *)(a5 + 4);
          if ( (v36 & 0x10) == 0 && (v35 & 2) == 0 )
          {
            *(_QWORD *)(v9 + 136) = v34;
            v36 = *(_DWORD *)(a5 + 4);
          }
          if ( (v35 & 4) == 0 && (v36 & 0x20) == 0 )
          {
            *(_QWORD *)(v9 + 144) = v34;
            v36 = *(_DWORD *)(a5 + 4);
          }
          if ( !_bittest16(&v35, v11)
            && (v36 & 0x40) == 0
            && ((dword_1C0095154 & 1) == 0 || (v36 & 0x30) != 0x30 || (v35 & 6) != 0 || (*(_BYTE *)(v9 + 4) & 0x10) != 0) )
          {
            *(_QWORD *)(v9 + 192) = v34;
          }
        }
        v33[20] |= 0x1000u;
        v37 = a6;
        NtfsUpdateScbFromFileObject((__int64)v33, a4, a6);
        if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
          NtfsUpdateStandardInformation(a1, v9, 0LL);
        if ( (v107 || v105[3]) && (*(_DWORD *)(a4 + 184) & 4) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
        v38 = *(_QWORD *)(a1 + 96);
        v39 = *(_DWORD *)(a1 + 16);
        if ( (v39 & 0x80000) == 0 )
        {
          if ( *(_QWORD *)(a1 + 248) )
          {
            NtfsWriteUsnJournalChanges(a1);
            v39 = *(_DWORD *)(a1 + 16);
          }
          if ( (v39 & 4) != 0 )
            NtfsUpdateStandardInformationForExclusiveFcbs(a1);
          NtfsCommitCurrentTransaction(a1);
          while ( 1 )
          {
            v40 = *(_QWORD **)(a1 + 160);
            if ( v40 == (_QWORD *)(a1 + 160) )
              break;
            v86 = v40 - 2;
            NtfsAcquireExclusiveScbEx(a1, v40[2], 4);
            v87 = *(v40 - 2);
            v88 = (_QWORD *)*(v40 - 1);
            if ( *(_QWORD **)(*v86 + 8LL) != v86 || (_QWORD *)*v88 != v86 )
              goto LABEL_362;
            *v88 = v87;
            *(_QWORD *)(v87 + 8) = v88;
            v89 = v86[4];
            v90 = *(_DWORD *)(v89 + 604);
            if ( *(_DWORD *)(v89 + 600) > v90 )
            {
              *(_DWORD *)(v89 + 600) = v90;
              v89 = v86[4];
            }
            *(_DWORD *)(v89 + 604) = -1;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v86[4] + 168LL), 0);
            v91 = *v40;
            v92 = (_QWORD *)v40[1];
            if ( *(_QWORD **)(*v40 + 8LL) != v40 || (_QWORD *)*v92 != v40 )
LABEL_362:
              __fastfail(3u);
            *v92 = v91;
            *(_QWORD *)(v91 + 8) = v92;
            if ( *((_DWORD *)v86 + 10) == 32 )
              ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v40 - 2);
            else
              ExFreePoolWithTag(v40 - 2, 0);
          }
          *(_QWORD *)(a1 + 176) = 0LL;
          if ( !*(_DWORD *)(v38 + 4856) )
          {
            v41 = *(_DWORD *)(a1 + 4);
            if ( (v41 & 0x2000) != 0 )
            {
              *(_DWORD *)(a1 + 4) = v41 & 0xFFFFDFFF;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v38 + 40) + 168LL), 0);
            }
          }
          *(_DWORD *)(a1 + 4) &= ~0x2000u;
          for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
                i;
                i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)i) )
          {
            v48 = i[10];
            if ( v48 )
            {
              i[3] = *(_QWORD *)(v48 + 24);
              v49 = *(_QWORD *)(v48 + 176);
              if ( v48 == *(_QWORD *)(v49 + 48) || v48 == *(_QWORD *)(v49 + 208) )
              {
                FsRtlTruncateLargeMcb((PLARGE_MCB)(v48 + 608), 0LL);
                FsRtlTruncateLargeMcb((PLARGE_MCB)(v48 + 640), 0LL);
              }
              i[4] = *(_QWORD *)(v48 + 32);
              i[5] = *(_QWORD *)(v48 + 40);
              i[6] = *(_QWORD *)(v48 + 448);
              i[7] = *(_QWORD *)(v48 + 456);
              if ( (*(_DWORD *)(*(_QWORD *)(v48 + 168) + 4LL) & 4) != 0 )
              {
                i[8] = 0x7FFFFFFFFFFFFFFFLL;
                i[9] = 0LL;
              }
              *((_DWORD *)i + 22) = *(_DWORD *)(v48 + 184) & 0x208;
            }
          }
          v37 = a6;
        }
        if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
        {
          NtfsTagFileForStorageNotification(a1, v113[0], a4, v119, (__int64)v105);
          if ( v105[0] )
            v105[1] = 0;
        }
        if ( v103 )
          NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)Object, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
        if ( v37 )
          NtfsUpdateFileDupInfo((_SLIST_ENTRY *)a1, v9, (_QWORD *)a5);
        if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
        {
          NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
          v104 = 0;
        }
        v43 = 1;
        v44 = 2;
        goto LABEL_81;
      }
      v107 = 1;
      if ( v13 < v17 )
      {
        v110 = NtfsPrepareToShrinkFileSize(a1, (__int64)Object, a4, v13);
        if ( v110 )
        {
          local_unwind_0();
LABEL_190:
          CcUnpinData(v60);
          v132[5] = 0LL;
LABEL_175:
          if ( v132[9] )
          {
            CcUnpinData((PVOID)v132[9]);
            v132[9] = 0LL;
          }
          goto LABEL_177;
        }
      }
      v18 = *(_QWORD *)(a4 + 32);
      v97 = 0LL;
      if ( v13 <= v18 )
      {
        *(_QWORD *)Priority = v18 - v13;
        *(_QWORD *)BugCheckOnFailure = v13;
        v19 = 4;
      }
      else
      {
        *(_QWORD *)Priority = v13 - v18;
        *(_QWORD *)BugCheckOnFailure = v18;
        v19 = 2;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a4, v19, 0, *(__int64 *)BugCheckOnFailure, *(__int64 *)Priority, v97);
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        v64 = *((_QWORD *)Object + 5);
        v65 = v64 && *(_QWORD *)(v64 + 8);
        v103 = v65;
        if ( !v65 && (*(_DWORD *)(v9 + 4) & 4) == 0 && (*(_DWORD *)(*(_QWORD *)v113 + 16LL) & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
          v103 = 1;
          v104 = 1;
        }
      }
      if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
      {
LABEL_177:
        if ( !v10 )
        {
LABEL_44:
          v33 = Object;
          *((_DWORD *)Object + 20) |= 0x2000u;
          goto LABEL_45;
        }
        v61 = *(_QWORD *)(a4 + 24);
        if ( v13 > v61 )
        {
          if ( *(__int16 *)(a4 + 444) < 0 )
          {
            NtfsAddSparseAllocation(a1, (_FILE_OBJECT *)Object, a4, v61, v13 - v61);
            v29 = *(_DWORD *)(v9 + 4);
          }
          else
          {
            v27 = v13;
            v127 = v13;
            if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
            {
              v28 = *(_DWORD *)(a4 + 436);
              if ( v28 )
              {
                v27 = -v28 & (unsigned __int64)(v13 + v28 - 1);
                v127 = v27;
              }
            }
            NtfsAddAllocation(
              a1,
              (_FILE_OBJECT *)Object,
              a4,
              (*(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL) + v61) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
              (v27 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL) - v61) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
              0,
              0LL);
            v29 = *(_DWORD *)(v9 + 4);
            if ( (v29 & 4) == 0 )
              goto LABEL_36;
            if ( (v111 & 1) != 0 && v27 < v117 )
            {
              v70 = v13 - v120;
              v123 = v13 - v120;
              if ( v13 - v120 < 0x40000000 )
              {
                if ( v70 < 0x20000000 )
                {
                  v112 = v13 - v120;
                }
                else
                {
                  v70 = 3 * v70 / 4;
                  v112 = v70;
                }
              }
              else
              {
                v70 /= 2LL;
                v112 = v70;
              }
              if ( v70 )
              {
                v71 = v13 + v70;
                v112 = v71;
                if ( v71 > v117 )
                  v71 = v117;
                v112 = v71;
                v108 = 1;
              }
            }
          }
          if ( (v29 & 4) == 0 )
            goto LABEL_36;
          v54 = *(_QWORD *)(a4 + 24) - v115;
          goto LABEL_186;
        }
        if ( (*(_DWORD *)(v9 + 4) & 4) == 0 )
        {
LABEL_180:
          if ( *(__int16 *)(a4 + 444) < 0 && v13 < *(_QWORD *)(a4 + 32) )
          {
            v68 = *(_QWORD *)(a4 + 24);
            if ( v13 + *(unsigned int *)(a4 + 436) - 1LL < v68 )
              NtfsDeleteAllocation(a1, (v68 >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL)) - 1, 1, 1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0
            && v13 < *(_QWORD *)(a4 + 32)
            && (*(int *)(*(_QWORD *)(a4 + 176) + 484LL) & (v13 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL))) < *(_QWORD *)(a4 + 24) )
          {
            NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
          v29 = *(_DWORD *)(v9 + 4);
          v13 = *(_QWORD *)&v105[6];
          if ( (v29 & 4) != 0 )
          {
            v54 = *(_QWORD *)(a4 + 24);
LABEL_186:
            v119 = v54;
          }
LABEL_36:
          v114 = *(_QWORD *)(a4 + 40);
          v128 = *(_QWORD *)(a4 + 448);
          v30 = v105[2];
          if ( v13 < v114 )
            v30 = 1;
          v105[2] = v30;
          if ( (v29 & 4) == 0 )
          {
LABEL_39:
            if ( v13 >= v114 )
            {
LABEL_40:
              if ( *(_BYTE *)(a4 + 444) && v13 < *(_QWORD *)(a4 + 448) )
                *(_QWORD *)(a4 + 448) = v13;
              v31 = *(_DWORD *)(a4 + 184);
              if ( (v31 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v13 )
                goto LABEL_42;
              v76 = *(_QWORD *)(a4 + 448);
              if ( v13 < v76 )
                v76 = v13;
              if ( v76 <= *(_QWORD *)(a4 + 40) )
                goto LABEL_42;
              if ( (v31 & 0x200) != 0 )
              {
                v31 = *(_DWORD *)(a4 + 184);
                v13 = *(_QWORD *)&v105[6];
              }
              if ( (v31 & 0x20000) != 0 )
              {
                v77 = *(_QWORD *)(a4 + 448);
                if ( v77 < v76 )
                {
                  if ( (v31 & 0x200) == 0 )
                    goto LABEL_316;
                  goto LABEL_315;
                }
                if ( *(_QWORD *)(a4 + 40) > v76 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
                  {
                    if ( v76 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v78 = (v76 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v78 < v77 )
                      {
                        if ( (v31 & 0x200) != 0 )
                          v13 = *(_QWORD *)&v105[6];
                        *(_QWORD *)(a4 + 448) = v78;
                      }
                      goto LABEL_317;
                    }
                    if ( (v31 & 0x200) == 0 || v77 == 0x7FFFFFFFFFFFFFFFLL )
                      goto LABEL_316;
                  }
                  else if ( (v31 & 0x200) == 0 || v77 == v76 )
                  {
                    goto LABEL_316;
                  }
LABEL_315:
                  v13 = *(_QWORD *)&v105[6];
LABEL_316:
                  *(_QWORD *)(a4 + 448) = v76;
                }
              }
LABEL_317:
              *(_QWORD *)(a4 + 40) = v76;
LABEL_42:
              *(_QWORD *)(a4 + 32) = v13;
              v32 = *(unsigned int *)(a4 + 184);
              if ( (v32 & 0x20000) != 0 )
              {
                if ( v103 )
                {
                  if ( v105[2] )
                  {
                    if ( v128 > v13 )
                    {
                      v121 = v11;
                      v79 = *(int *)(*(_QWORD *)(a4 + 176) + 484LL) & (v13
                                                                     + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL));
                      v80 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      v122 = (PMDL)v11;
                      if ( v80 < v79 )
                      {
                        *(_QWORD *)(a4 + 448) = v79;
                        v121 = v80;
                        v81 = v79 - v80;
                        v82 = NtfsBuildZeroMdl(v32, v81);
                        v84 = v82;
                        v122 = v82;
                        if ( !v82 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999327LL);
                          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999327LL);
                        }
                        if ( v82->ByteCount < v81 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999339LL);
                          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999339LL);
                        }
                        if ( (v82->MdlFlags & 5) != 0 )
                          MappedSystemVa = v82->MappedSystemVa;
                        else
                          MappedSystemVa = MmMapLockedPagesSpecifyCache(v82, 0, MmCached, 0LL, v11, 0x40000010u);
                        v129 = MappedSystemVa;
                        if ( !MappedSystemVa )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999346LL);
                          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999346LL);
                        }
                        LOBYTE(v83) = 1;
                        if ( !(unsigned __int8)CcCopyWriteEx(
                                                 Object,
                                                 &v121,
                                                 v81,
                                                 v83,
                                                 MappedSystemVa,
                                                 *(_QWORD *)(*(_QWORD *)v113 + 152LL)) )
                          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 999358LL);
                        if ( (v84->MdlFlags & 5) == 1 )
                          MmUnmapLockedPages(v84->MappedSystemVa, v84);
                        IoFreeMdl(v84);
                      }
                    }
                  }
                }
              }
              NtfsWriteFileSizes(a1, a4, 0LL, (*(_DWORD *)(v9 + 4) & 4) != 0, 1, 1);
              goto LABEL_44;
            }
            v114 = v13;
            v50 = *(_DWORD *)(a4 + 184);
            if ( (v50 & 0x200) != 0 )
            {
              v50 = *(_DWORD *)(a4 + 184);
              v13 = *(_QWORD *)&v105[6];
            }
            if ( (v50 & 0x20000) == 0 )
            {
LABEL_98:
              *(_QWORD *)(a4 + 40) = v13;
              goto LABEL_40;
            }
            v74 = *(_QWORD *)(a4 + 448);
            if ( v74 >= v13 )
            {
              if ( *(_QWORD *)(a4 + 40) <= v13 )
                goto LABEL_98;
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
              {
                if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v75 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v75 < v74 )
                  {
                    if ( (v50 & 0x200) != 0 )
                      v13 = *(_QWORD *)&v105[6];
                    *(_QWORD *)(a4 + 448) = v75;
                  }
                  goto LABEL_98;
                }
                if ( (v50 & 0x200) == 0 || v74 == 0x7FFFFFFFFFFFFFFFLL )
                  goto LABEL_292;
              }
              else if ( (v50 & 0x200) == 0 || v74 == v13 )
              {
                goto LABEL_292;
              }
            }
            else if ( (v50 & 0x200) == 0 )
            {
              goto LABEL_292;
            }
            v13 = *(_QWORD *)&v105[6];
LABEL_292:
            *(_QWORD *)(a4 + 448) = v13;
            goto LABEL_98;
          }
          v52 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 176) + 488LL);
          v114 = v13;
          v53 = *(_DWORD *)(a4 + 184);
          if ( (v53 & 0x200) != 0 )
          {
            v53 = *(_DWORD *)(a4 + 184);
            v13 = *(_QWORD *)&v105[6];
          }
          if ( (v53 & 0x20000) == 0 )
          {
LABEL_112:
            *(_QWORD *)(a4 + 40) = v13;
            NtfsPreloadAllocationInternal(a1, a4, 0, 0LL, v52, (_QWORD *)v11);
            NtfsPrepareForCriticalIo(
              a1,
              *(_QWORD *)v113,
              a4,
              0LL,
              *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7824LL),
              3,
              v97,
              v98);
            goto LABEL_39;
          }
          v72 = *(_QWORD *)(a4 + 448);
          if ( v72 >= v13 )
          {
            if ( *(_QWORD *)(a4 + 40) <= v13 )
              goto LABEL_112;
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
            {
              if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v73 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v73 < v72 )
                {
                  if ( (v53 & 0x200) != 0 )
                    v13 = *(_QWORD *)&v105[6];
                  *(_QWORD *)(a4 + 448) = v73;
                }
                goto LABEL_112;
              }
              if ( (v53 & 0x200) == 0 || v72 == 0x7FFFFFFFFFFFFFFFLL )
                goto LABEL_275;
            }
            else if ( (v53 & 0x200) == 0 || v72 == v13 )
            {
              goto LABEL_275;
            }
          }
          else if ( (v53 & 0x200) == 0 )
          {
            goto LABEL_275;
          }
          v13 = *(_QWORD *)&v105[6];
LABEL_275:
          *(_QWORD *)(a4 + 448) = v13;
          goto LABEL_112;
        }
LABEL_221:
        v66 = NtfsTagFileForStorageNotification(a1, v113[0], a4, v115, (__int64)v105);
        v110 = v66;
        if ( v105[0] )
          v105[1] = 1;
        if ( v66 < 0 )
        {
          v67 = v110;
          if ( NtfsStatusDebugFlags
            && v110 < 0xFFFFFFED
            && v110 != -1073741802
            && v110 + 2147483643 > 1
            && v110 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v110, 999122LL);
          }
          NtfsRaiseStatusInternal(a1, v67, 0, 0, 999122LL);
        }
        goto LABEL_180;
      }
      memset(v132, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 168),
              (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
              *(_DWORD *)(a4 + 240),
              (PCUNICODE_STRING)(a4 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v132)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 998892, v20, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3DECLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 998892LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 998892LL);
      }
      v21 = *(_QWORD *)(a4 + 32);
      if ( (__int64)(((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(v132[1] + 24LL) - v21) >= *(unsigned int *)(*(_QWORD *)(a4 + 176) + 360LL) )
      {
        NtfsConvertToNonresident(a1, v9, v132);
LABEL_172:
        if ( v132[2] )
        {
          CcUnpinData((PVOID)v132[2]);
          v132[2] = 0LL;
        }
        v60 = (void *)v132[5];
        if ( !v132[5] )
          goto LABEL_175;
        goto LABEL_190;
      }
      if ( (unsigned int)v13 <= (unsigned int)v21 )
        v22 = (unsigned int)v13;
      else
        v22 = *(unsigned int *)(a4 + 40);
      LOBYTE(v99) = 0;
      LOBYTE(v98) = v103 == 0;
      LOBYTE(v97) = 0;
      LOBYTE(Priority[0]) = 1;
      NtfsChangeAttributeValue(a1, v9, v22, 0LL, v13 - v22, Priority[0], v97, v98, v99, v132);
      v23 = *(_DWORD *)(a4 + 184);
      if ( (v23 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v13 )
        goto LABEL_24;
      v55 = *(_QWORD *)(a4 + 448);
      if ( v13 < v55 )
        v55 = v13;
      if ( v55 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_24:
        *(_QWORD *)(a4 + 32) = v13;
        v24 = *(_DWORD *)(a4 + 184);
        if ( (v24 & 8) == 0 )
        {
LABEL_30:
          v10 = 0;
          v106 = 0;
          goto LABEL_172;
        }
        v25 = ((_DWORD)v13 + 7) & 0xFFFFFFF8;
        v26 = *(_DWORD *)(a4 + 184);
        if ( (v24 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v25 && *(_QWORD *)(a4 + 448) > v25 )
        {
          if ( (v24 & 0x200) != 0 )
          {
            v26 = *(_DWORD *)(a4 + 184);
            v13 = *(_QWORD *)&v105[6];
          }
          *(_QWORD *)(a4 + 448) = v25;
        }
        *(_QWORD *)(a4 + 24) = v25;
        if ( (v26 & 0x200) != 0 )
        {
          v26 = *(_DWORD *)(a4 + 184);
          v13 = *(_QWORD *)&v105[6];
        }
        if ( (v26 & 0x20000) == 0 )
        {
LABEL_29:
          *(_QWORD *)(a4 + 40) = v13;
          *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
          goto LABEL_30;
        }
        v58 = *(_QWORD *)(a4 + 448);
        if ( v58 >= v13 )
        {
          if ( *(_QWORD *)(a4 + 40) <= v13 )
            goto LABEL_29;
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
          {
            if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v59 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v59 < v58 )
              {
                if ( (v26 & 0x200) != 0 )
                  v13 = *(_QWORD *)&v105[6];
                *(_QWORD *)(a4 + 448) = v59;
              }
              goto LABEL_29;
            }
            if ( (v26 & 0x200) == 0 || v58 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_171;
          }
          else if ( (v26 & 0x200) == 0 || v58 == v13 )
          {
            goto LABEL_171;
          }
        }
        else if ( (v26 & 0x200) == 0 )
        {
          goto LABEL_171;
        }
        v13 = *(_QWORD *)&v105[6];
LABEL_171:
        *(_QWORD *)(a4 + 448) = v13;
        goto LABEL_29;
      }
      if ( (v23 & 0x200) != 0 )
      {
        v23 = *(_DWORD *)(a4 + 184);
        v13 = *(_QWORD *)&v105[6];
      }
      if ( (v23 & 0x20000) != 0 )
      {
        v56 = *(_QWORD *)(a4 + 448);
        if ( v56 < v55 )
        {
          if ( (v23 & 0x200) == 0 )
            goto LABEL_148;
          goto LABEL_147;
        }
        if ( *(_QWORD *)(a4 + 40) > v55 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
          {
            if ( v55 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v23 & 0x200) != 0 && v56 != 0x7FFFFFFFFFFFFFFFLL )
                v13 = *(_QWORD *)&v105[6];
              *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v57 = (v55 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v57 < v56 )
              {
                if ( (v23 & 0x200) != 0 )
                  v13 = *(_QWORD *)&v105[6];
                *(_QWORD *)(a4 + 448) = v57;
              }
            }
            goto LABEL_149;
          }
          if ( (v23 & 0x200) == 0 || v56 == v55 )
            goto LABEL_148;
LABEL_147:
          v13 = *(_QWORD *)&v105[6];
LABEL_148:
          *(_QWORD *)(a4 + 448) = v55;
        }
      }
LABEL_149:
      *(_QWORD *)(a4 + 40) = v55;
      goto LABEL_24;
    }
LABEL_12:
    v11 = 0LL;
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
  {
    v134 = 0LL;
    v135 = 0LL;
    v114 = v13;
    v62 = *(_QWORD *)(a4 + 32);
    *(_QWORD *)&v105[6] = v62;
    v63 = *(_QWORD *)(a4 + 40);
    if ( v63 < v62 && v13 > v63 )
    {
      v13 = *(_QWORD *)(a4 + 40);
      v114 = v13;
    }
    *(_QWORD *)&v134 = v16;
    *((_QWORD *)&v134 + 1) = v62;
    v135 = v13;
    NtfsWriteFileSizes(a1, a4, &v134, 1, 1, 1);
  }
  if ( a6 )
  {
    NtfsUpdateScbFromFileObject((__int64)Object, a4, 1);
    if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
      NtfsUpdateStandardInformation(a1, v9, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_DWORD *)(a4 + 436) && !*(_DWORD *)(a4 + 192) )
      NtfsUpdateFileDupInfo((_SLIST_ENTRY *)a1, v9, (_QWORD *)a5);
  }
  v44 = 2;
  v43 = 1;
  if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
LABEL_81:
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
  {
    v51 = *(_DWORD *)(a1 + 4);
    if ( (v51 & 0x10000000) == 0 )
      v43 = 0;
    if ( (v51 & 0x40000000) == 0 )
      v44 = 0;
    v102 = v44 | v43;
    v101 = v111;
    v100 = v117;
    v99 = v120;
    v98 = *(_QWORD *)(a4 + 32);
    v97 = v130;
    *(_QWORD *)Priority = v131;
    v46 = v112;
    NtfsTelemetryPageFileEndOfFileSize(
      *(_QWORD *)(a4 + 176),
      v124,
      MEMORY[0xFFFFF78000000014],
      v123,
      v112,
      v131,
      v130,
      v98,
      v120,
      v117,
      v111,
      v44 | v43);
  }
  else
  {
    v46 = v112;
  }
  if ( v108 )
  {
    if ( v46 > *(__int64 *)&v105[6] )
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x4646744Eu);
    if ( PoolWithTag )
    {
      v47 = Object;
      ObfReferenceObject(Object);
      *PoolWithTag = v47;
      PoolWithTag[1] = v46;
      NtfsPostSpecial(0, *(_QWORD *)(a4 + 176), (unsigned int)NtfsPagingFileExtendWorker, (_DWORD)PoolWithTag, 27);
    }
  }
  if ( v105[1] )
    NtfsRollBackPageFileSize(a1, a4, v115);
  if ( !v104 || (*(_DWORD *)(a4 + 184) & 0x400) != 0 )
    return 0LL;
  NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  return 0LL;
}
