/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C00F0940
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00EF6A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0002C20 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000F7B0 (NtfsFindRollbackStructByType.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0016600 (NtfsUpdateScbFromFileObject.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     NtfsBuildZeroMdl @ 0x1C001FD18 (NtfsBuildZeroMdl.c)
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C002AB50 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0036862 (_local_unwind_0.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0056D34 (TxfOverwriteAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C00D4824 (NtfsAddSparseAllocation.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00D6474 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00F2814 (NtfsUpdateFileDupInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012D270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0165E2C (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01661E4 (NtfsPrepareForCriticalIo.c)
 *     NtfsPostSpecial @ 0x1C01AC040 (NtfsPostSpecial.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F666C (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C02251B0 (NtfsRollBackPageFileSize.c)
 *     TxfSetAttrSize @ 0x1C025FD1C (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v9; // r12
  char v10; // r15
  _QWORD *PoolWithTag; // r13
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // r12
  __int64 v22; // rax
  _DWORD *v23; // r10
  _QWORD *v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // rax
  bool v27; // al
  int v28; // r9d
  __int64 v29; // r8
  unsigned int v30; // r8d
  int v31; // edx
  __int64 v32; // rcx
  signed __int64 v33; // r8
  bool v34; // zf
  signed __int64 v35; // r9
  int v36; // eax
  __int64 v37; // rdx
  int v38; // ecx
  signed __int64 v39; // r8
  bool v40; // zf
  signed __int64 v41; // rdx
  __int64 v42; // r9
  __int64 v43; // rsi
  int v44; // ecx
  int v45; // r8d
  __int64 v46; // rcx
  __int64 v47; // rcx
  int v48; // eax
  char v49; // cl
  __int64 v50; // rax
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r9
  char v55; // al
  __int64 v56; // r9
  int v57; // ecx
  signed __int64 v58; // r8
  bool v59; // zf
  signed __int64 v60; // rdx
  int v61; // ecx
  signed __int64 v62; // r8
  bool v63; // zf
  signed __int64 v64; // rdx
  int v65; // edx
  __int64 v66; // rcx
  signed __int64 v67; // r9
  bool v68; // zf
  signed __int64 v69; // r8
  __int64 v70; // rcx
  signed __int64 v71; // rsi
  signed __int64 v72; // rdi
  ULONG v73; // esi
  PMDL v74; // rax
  __int64 v75; // r9
  struct _MDL *v76; // rdi
  PVOID MappedSystemVa; // rcx
  CSHORT MdlFlags; // ax
  __int64 v79; // rdx
  __int16 v80; // r8
  int v81; // ecx
  __int64 v82; // r15
  int v83; // edx
  _QWORD *v84; // rsi
  _QWORD *v85; // rdi
  __int64 v86; // rcx
  _QWORD *v87; // rax
  __int64 v88; // rax
  unsigned int v89; // ecx
  __int64 v90; // rcx
  _QWORD *v91; // rax
  int v92; // eax
  _QWORD *i; // rsi
  __int64 v94; // rdi
  __int64 v95; // rax
  char v96; // al
  __int64 v97; // rdi
  PVOID v98; // rsi
  int v99; // ebx
  __int64 v100; // [rsp+0h] [rbp-208h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-1E8h]
  ULONG Priority[2]; // [rsp+28h] [rbp-1E0h]
  __int64 v103; // [rsp+30h] [rbp-1D8h]
  char v104; // [rsp+60h] [rbp-1A8h]
  char v105; // [rsp+61h] [rbp-1A7h]
  char v106; // [rsp+62h] [rbp-1A6h]
  _BYTE v107[13]; // [rsp+63h] [rbp-1A5h] BYREF
  char v108; // [rsp+70h] [rbp-198h]
  char v109; // [rsp+71h] [rbp-197h]
  char v110; // [rsp+72h] [rbp-196h]
  unsigned int v111; // [rsp+74h] [rbp-194h]
  PVOID Object; // [rsp+78h] [rbp-190h]
  int v113[2]; // [rsp+80h] [rbp-188h]
  int v114; // [rsp+88h] [rbp-180h]
  __int64 v115; // [rsp+90h] [rbp-178h]
  int v116[2]; // [rsp+98h] [rbp-170h]
  __int64 *v117; // [rsp+A0h] [rbp-168h]
  __int64 v118; // [rsp+A8h] [rbp-160h]
  __int64 v119; // [rsp+B0h] [rbp-158h]
  __int64 v120; // [rsp+B8h] [rbp-150h]
  __int64 v121; // [rsp+C0h] [rbp-148h]
  __int64 v122; // [rsp+C8h] [rbp-140h]
  __int64 v123; // [rsp+D0h] [rbp-138h]
  __int64 v124; // [rsp+D8h] [rbp-130h]
  signed __int64 v125; // [rsp+E0h] [rbp-128h] BYREF
  PMDL v126; // [rsp+E8h] [rbp-120h]
  __int64 v127; // [rsp+F0h] [rbp-118h]
  __int64 v128; // [rsp+F8h] [rbp-110h]
  __int64 v129; // [rsp+100h] [rbp-108h]
  __int64 v130; // [rsp+108h] [rbp-100h]
  __int64 v131; // [rsp+110h] [rbp-F8h]
  __int64 v132; // [rsp+118h] [rbp-F0h]
  PVOID v133; // [rsp+120h] [rbp-E8h]
  __int64 v134; // [rsp+128h] [rbp-E0h]
  __int64 v135; // [rsp+130h] [rbp-D8h]
  int v136[4]; // [rsp+140h] [rbp-C8h] BYREF
  PVOID Bcb[2]; // [rsp+150h] [rbp-B8h]
  PVOID v138[2]; // [rsp+160h] [rbp-A8h]
  __int128 v139; // [rsp+170h] [rbp-98h]
  PVOID v140[2]; // [rsp+180h] [rbp-88h]
  __int64 v141; // [rsp+190h] [rbp-78h]
  __int64 v142; // [rsp+1A0h] [rbp-68h]
  __int64 v143; // [rsp+1A8h] [rbp-60h]
  unsigned __int128 v144; // [rsp+1B0h] [rbp-58h] BYREF
  __int64 v145; // [rsp+1C0h] [rbp-48h]

  v117 = &v100;
  *(_QWORD *)v116 = a3;
  Object = a2;
  v120 = a5;
  v129 = a1;
  v130 = a4;
  v9 = *(_QWORD *)(a4 + 168);
  *(_QWORD *)v113 = v9;
  v10 = 1;
  v108 = 1;
  v109 = 0;
  v105 = 0;
  *(_WORD *)&v107[1] = 0;
  PoolWithTag = 0LL;
  v124 = 0LL;
  v121 = 0LL;
  v114 = 0;
  v107[0] = 0;
  v104 = 0;
  v123 = 0LL;
  v119 = 0LL;
  v106 = 0;
  v110 = 0;
  v115 = 0LL;
  v127 = 0LL;
  v12 = *(_QWORD *)(a3 + 184);
  v128 = *(_QWORD *)(v12 - 64);
  if ( v128 == -1 )
  {
    v128 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(v12 - 64) = MEMORY[0xFFFFF78000000014];
    v12 = *(_QWORD *)(a3 + 184);
    v10 = v108;
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v13 = *(_QWORD *)(a3 + 24);
  v142 = v13;
  v14 = *(_QWORD *)v13;
  *(_QWORD *)&v107[5] = v14;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 998529LL);
LABEL_8:
    local_unwind_0();
    return 3221225485LL;
  }
  v16 = *(_QWORD *)(a4 + 32);
  v135 = v16;
  v134 = v14;
  if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
  {
    if ( *(_DWORD *)(v12 + 8) >= 0x20u )
    {
      v124 = *(_QWORD *)(v13 + 8);
      v121 = *(_QWORD *)(v13 + 16);
      v114 = *(_DWORD *)(v13 + 24);
    }
    if ( (v114 & 2) != 0 && v14 < v16 )
    {
      local_unwind_0();
      return 0LL;
    }
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x200040) != 0 )
  {
    local_unwind_0();
    return 0LL;
  }
  NtfsSnapshotScb(a1, a4);
  v17 = *(_QWORD *)(a4 + 24);
  v119 = v17;
  v143 = *(_QWORD *)(*(_QWORD *)v116 + 184LL);
  if ( !*(_BYTE *)(v143 + 33) )
  {
    v21 = v120;
    if ( v120 )
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(v120 + 100);
    if ( v14 > *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7824LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 998713LL);
      goto LABEL_8;
    }
    if ( *(_QWORD *)(a1 + 392) && v14 != *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( v14 )
      {
        v111 = TxfSetAttrSize(a1, v14, v14 < *(_QWORD *)(a4 + 32));
        if ( v111 )
          goto LABEL_51;
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
      }
      if ( v14 == *(_QWORD *)(a4 + 32) )
      {
        v107[2] = 1;
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0LL, 0LL, 0LL);
      }
    }
    v22 = *(_QWORD *)(a4 + 32);
    if ( v22 == v14 && !v107[2] )
    {
      v20 = *(_QWORD *)v113;
      v23 = Object;
      goto LABEL_258;
    }
    v109 = 1;
    v24 = Object;
    if ( v14 >= v22 || (v111 = NtfsPrepareToShrinkFileSize(a1, (__int64)Object, a4, v14)) == 0 )
    {
      v25 = *(_QWORD *)(a4 + 32);
      v103 = 0LL;
      if ( v14 <= v25 )
      {
        *(_QWORD *)Priority = v25 - v14;
        *(_QWORD *)BugCheckOnFailure = v14;
      }
      else
      {
        *(_QWORD *)Priority = v14 - v25;
        *(_QWORD *)BugCheckOnFailure = v25;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a4, *(__int64 *)BugCheckOnFailure, *(__int64 *)Priority, v103);
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        v26 = v24[5];
        v27 = v26 && *(_QWORD *)(v26 + 8);
        v105 = v27;
        v20 = *(_QWORD *)v113;
        if ( !v27 && (*(_DWORD *)(*(_QWORD *)v113 + 4LL) & 4) == 0 && (*(_DWORD *)(*(_QWORD *)v116 + 16LL) & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, (__int64)L"$&", 0LL);
          v105 = 1;
          v106 = 1;
        }
      }
      else
      {
        v20 = *(_QWORD *)v113;
      }
      if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
      {
LABEL_134:
        if ( !v10 )
        {
LABEL_257:
          v23 = Object;
          *((_DWORD *)Object + 20) |= 0x2000u;
          v21 = v120;
LABEL_258:
          v122 = 0LL;
          if ( !v21 || (*(_BYTE *)(v21 + 4) & 0x70) == 0x70 )
          {
            NtfsUpdateFileTimestampsFromNonpagedFcb(v20, 0LL);
          }
          else
          {
            v79 = MEMORY[0xFFFFF78000000014];
            v122 = MEMORY[0xFFFFF78000000014];
            v80 = *(_WORD *)(*(_QWORD *)(v20 + 104) + 4LL);
            if ( (v80 & 7) != 0 )
            {
              _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v20 + 104) + 4LL), 0xFFF8u);
              v79 = v122;
              if ( (v80 & 2) != 0 )
                *(_QWORD *)(v20 + 136) = v122;
              if ( (v80 & 4) != 0 )
                *(_QWORD *)(v20 + 144) = v79;
              if ( (v80 & 1) != 0
                && ((dword_1C0097754 & 1) == 0 || (v80 & 6) != 0 || (*(_DWORD *)(v20 + 4) & 0x10) != 0) )
              {
                *(_QWORD *)(v20 + 192) = v79;
              }
            }
            v81 = *(_DWORD *)(v21 + 4);
            if ( (v81 & 0x10) == 0 && (v80 & 2) == 0 )
            {
              *(_QWORD *)(v20 + 136) = v79;
              v81 = *(_DWORD *)(v21 + 4);
            }
            if ( (v81 & 0x20) == 0 && (v80 & 4) == 0 )
            {
              *(_QWORD *)(v20 + 144) = v79;
              v81 = *(_DWORD *)(v21 + 4);
            }
            if ( (v81 & 0x40) == 0
              && (v80 & 1) == 0
              && ((dword_1C0097754 & 1) == 0
               || (v81 & 0x30) != 0x30
               || (v80 & 6) != 0
               || (*(_DWORD *)(v20 + 4) & 0x10) != 0) )
            {
              *(_QWORD *)(v20 + 192) = v79;
            }
          }
          v23[20] |= 0x1000u;
          NtfsUpdateScbFromFileObject((__int64)v23, a4, a6);
          if ( (*(_DWORD *)(v20 + 4) & 0x10) != 0 )
            NtfsUpdateStandardInformation(a1, v20, 0LL);
          if ( (v109 || v107[2]) && (*(_DWORD *)(a4 + 184) & 4) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
          v82 = *(_QWORD *)(a1 + 96);
          v83 = *(_DWORD *)(a1 + 16);
          if ( (v83 & 0x80000) == 0 )
          {
            if ( *(_QWORD *)(a1 + 248) )
            {
              NtfsWriteUsnJournalChanges(a1);
              v83 = *(_DWORD *)(a1 + 16);
            }
            if ( (v83 & 4) != 0 )
              NtfsUpdateStandardInformationForExclusiveFcbs(a1);
            NtfsCommitCurrentTransaction(a1);
            while ( 1 )
            {
              v84 = *(_QWORD **)(a1 + 160);
              if ( v84 == (_QWORD *)(a1 + 160) )
                break;
              v85 = v84 - 2;
              NtfsAcquireExclusiveScbEx(a1, v84[2], 4u);
              v86 = *(v84 - 2);
              v87 = (_QWORD *)*(v84 - 1);
              if ( *(_QWORD **)(*v85 + 8LL) != v85 || (_QWORD *)*v87 != v85 )
                __fastfail(3u);
              *v87 = v86;
              *(_QWORD *)(v86 + 8) = v87;
              v88 = v85[4];
              v89 = *(_DWORD *)(v88 + 604);
              if ( *(_DWORD *)(v88 + 600) > v89 )
              {
                *(_DWORD *)(v88 + 600) = v89;
                v88 = v85[4];
              }
              *(_DWORD *)(v88 + 604) = -1;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v85[4] + 168LL), 0);
              v90 = *v84;
              v91 = (_QWORD *)v84[1];
              if ( *(_QWORD **)(*v84 + 8LL) != v84 || (_QWORD *)*v91 != v84 )
                __fastfail(3u);
              *v91 = v90;
              *(_QWORD *)(v90 + 8) = v91;
              if ( *((_DWORD *)v85 + 10) == 32 )
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v84 - 2);
              else
                ExFreePoolWithTag(v84 - 2, 0);
            }
            *(_QWORD *)(a1 + 176) = 0LL;
            if ( !*(_DWORD *)(v82 + 4856) )
            {
              v92 = *(_DWORD *)(a1 + 4);
              if ( (v92 & 0x2000) != 0 )
              {
                *(_DWORD *)(a1 + 4) = v92 & 0xFFFFDFFF;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v82 + 40) + 168LL), 0);
              }
            }
            *(_DWORD *)(a1 + 4) &= ~0x2000u;
            for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
                  i;
                  i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)i) )
            {
              v94 = i[10];
              if ( v94 )
              {
                i[3] = *(_QWORD *)(v94 + 24);
                v95 = *(_QWORD *)(v94 + 176);
                if ( v94 == *(_QWORD *)(v95 + 48) || v94 == *(_QWORD *)(v95 + 208) )
                {
                  FsRtlTruncateLargeMcb((PLARGE_MCB)(v94 + 608), 0LL);
                  FsRtlTruncateLargeMcb((PLARGE_MCB)(v94 + 640), 0LL);
                }
                i[4] = *(_QWORD *)(v94 + 32);
                i[5] = *(_QWORD *)(v94 + 40);
                i[6] = *(_QWORD *)(v94 + 448);
                i[7] = *(_QWORD *)(v94 + 456);
                if ( (*(_DWORD *)(*(_QWORD *)(v94 + 168) + 4LL) & 4) != 0 )
                {
                  i[8] = 0x7FFFFFFFFFFFFFFFLL;
                  i[9] = 0LL;
                }
                *((_DWORD *)i + 22) = *(_DWORD *)(v94 + 184) & 0x208;
              }
            }
            v20 = *(_QWORD *)v113;
          }
          if ( (*(_DWORD *)(v20 + 4) & 4) != 0 )
          {
            NtfsTagFileForStorageNotification(a1, v116[0], a4, v123, (__int64)v107);
            v96 = v104;
            if ( v107[0] )
              v96 = 0;
            v104 = v96;
          }
          if ( v105 )
            NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)Object, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
          if ( a6 )
            NtfsUpdateFileDupInfo(a1, v20, v120);
          if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
          {
            NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
            v106 = 0;
          }
          goto LABEL_333;
        }
        v42 = *(_QWORD *)(a4 + 24);
        if ( v14 <= v42 )
        {
          if ( (*(_DWORD *)(v20 + 4) & 4) != 0 )
          {
            v48 = NtfsTagFileForStorageNotification(a1, v116[0], a4, v119, (__int64)v107);
            v111 = v48;
            v49 = v104;
            if ( v107[0] )
              v49 = 1;
            v104 = v49;
            if ( v48 < 0 )
            {
              v99 = v111;
              if ( NtfsStatusDebugFlags
                && v111 < 0xFFFFFFED
                && v111 != -1073741802
                && v111 + 2147483643 > 1
                && v111 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v111, 999129LL);
              }
              NtfsRaiseStatusInternal(a1, v99, 0, 0, 999129LL);
            }
          }
          if ( *(__int16 *)(a4 + 444) < 0 && v14 < *(_QWORD *)(a4 + 32) )
          {
            v50 = *(unsigned int *)(a4 + 436);
            v51 = v14 + v50 - 1;
            v52 = *(_QWORD *)(a4 + 24);
            if ( v51 < v52 )
              NtfsDeleteAllocation(
                a1,
                (_FILE_OBJECT *)Object,
                (struct _CC_FILE_SIZES *)a4,
                (__int64)(-(int)v50 & (unsigned __int64)v51) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
                (v52 >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL)) - 1,
                1u,
                1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0 && v14 < *(_QWORD *)(a4 + 32) )
          {
            v53 = *(_QWORD *)(a4 + 176);
            v54 = *(int *)(v53 + 484) & (v14 + *(unsigned int *)(v53 + 480));
            if ( v54 < *(_QWORD *)(a4 + 24) )
              NtfsDeleteAllocation(
                a1,
                (_FILE_OBJECT *)Object,
                (struct _CC_FILE_SIZES *)a4,
                v54 >> *(_BYTE *)(v53 + 488),
                0x7FFFFFFFFFFFFFFFLL,
                1u,
                1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
          v45 = *(_DWORD *)(v20 + 4);
          v14 = *(_QWORD *)&v107[5];
          if ( (v45 & 4) != 0 )
            v123 = *(_QWORD *)(a4 + 24);
        }
        else
        {
          if ( *(__int16 *)(a4 + 444) < 0 )
          {
            NtfsAddSparseAllocation(a1, (_FILE_OBJECT *)Object, a4, v42, v14 - v42);
            v45 = *(_DWORD *)(v20 + 4);
          }
          else
          {
            v43 = v14;
            v131 = v14;
            if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
            {
              v44 = *(_DWORD *)(a4 + 436);
              if ( v44 )
              {
                v43 = -v44 & (unsigned __int64)(v14 + v44 - 1);
                v131 = v43;
              }
            }
            NtfsAddAllocation(
              a1,
              (_FILE_OBJECT *)Object,
              a4,
              (*(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL) + v42) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
              (v43 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL) - v42) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
              0,
              0LL);
            v45 = *(_DWORD *)(*(_QWORD *)v113 + 4LL);
            if ( (v45 & 4) != 0 && (v114 & 1) != 0 && v43 < v121 )
            {
              v46 = v14 - v124;
              v127 = v14 - v124;
              if ( v14 - v124 < 0x40000000 )
              {
                if ( v46 < 0x20000000 )
                {
                  v115 = v14 - v124;
                }
                else
                {
                  v46 = 3 * v46 / 4;
                  v115 = v46;
                }
              }
              else
              {
                v46 /= 2LL;
                v115 = v46;
              }
              if ( v46 )
              {
                v47 = v14 + v46;
                v115 = v47;
                if ( v47 > v121 )
                  v47 = v121;
                v115 = v47;
                v110 = 1;
              }
            }
            v20 = *(_QWORD *)v113;
          }
          if ( (v45 & 4) != 0 )
            v123 = *(_QWORD *)(a4 + 24) - v119;
        }
        v118 = *(_QWORD *)(a4 + 40);
        v132 = *(_QWORD *)(a4 + 448);
        v55 = v107[1];
        if ( v14 < v118 )
          v55 = 1;
        v107[1] = v55;
        if ( (v45 & 4) == 0 )
        {
LABEL_194:
          if ( v14 >= v118 )
          {
LABEL_213:
            if ( *(_BYTE *)(a4 + 444) && v14 < *(_QWORD *)(a4 + 448) )
              *(_QWORD *)(a4 + 448) = v14;
            v65 = *(_DWORD *)(a4 + 184);
            if ( (v65 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v14 )
              goto LABEL_239;
            v66 = *(_QWORD *)(a4 + 448);
            if ( v14 < v66 )
              v66 = v14;
            if ( v66 <= *(_QWORD *)(a4 + 40) )
              goto LABEL_239;
            if ( (v65 & 0x200) != 0 )
            {
              v65 = *(_DWORD *)(a4 + 184);
              v14 = *(_QWORD *)&v107[5];
            }
            if ( (v65 & 0x20000) != 0 )
            {
              v67 = *(_QWORD *)(a4 + 448);
              if ( v67 < v66 )
              {
                v68 = (v65 & 0x200) == 0;
                goto LABEL_235;
              }
              if ( *(_QWORD *)(a4 + 40) > v66 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v66 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v69 = (v66 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v69 < v67 )
                  {
                    if ( (v65 & 0x200) != 0 )
                      v14 = *(_QWORD *)&v107[5];
                    *(_QWORD *)(a4 + 448) = v69;
                  }
                  goto LABEL_238;
                }
                if ( (v65 & 0x200) == 0 )
                  goto LABEL_237;
                v68 = v67 == v66;
LABEL_235:
                if ( !v68 )
                  v14 = *(_QWORD *)&v107[5];
LABEL_237:
                *(_QWORD *)(a4 + 448) = v66;
              }
            }
LABEL_238:
            *(_QWORD *)(a4 + 40) = v66;
LABEL_239:
            *(_QWORD *)(a4 + 32) = v14;
            v70 = *(unsigned int *)(a4 + 184);
            if ( (v70 & 0x20000) != 0 && v105 && v107[1] && v132 > v14 )
            {
              v125 = 0LL;
              v71 = *(int *)(*(_QWORD *)(a4 + 176) + 484LL) & (v14 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL));
              v72 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              v126 = 0LL;
              if ( v72 < v71 )
              {
                *(_QWORD *)(a4 + 448) = v71;
                v125 = v72;
                v73 = v71 - v72;
                v74 = NtfsBuildZeroMdl(v70, v73);
                v76 = v74;
                v126 = v74;
                if ( !v74 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999334LL);
                  NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999334LL);
                }
                if ( v74->ByteCount < v73 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999346LL);
                  NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999346LL);
                }
                if ( (v74->MdlFlags & 5) != 0 )
                  MappedSystemVa = v74->MappedSystemVa;
                else
                  MappedSystemVa = MmMapLockedPagesSpecifyCache(v74, 0, MmCached, 0LL, 0, 0x40000010u);
                v133 = MappedSystemVa;
                if ( !MappedSystemVa )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999353LL);
                  NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999353LL);
                }
                LOBYTE(v75) = 1;
                if ( !(unsigned __int8)CcCopyWriteEx(
                                         Object,
                                         &v125,
                                         v73,
                                         v75,
                                         MappedSystemVa,
                                         *(_QWORD *)(*(_QWORD *)v116 + 152LL)) )
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 999365LL);
                MdlFlags = v76->MdlFlags;
                if ( (MdlFlags & 4) == 0 && (MdlFlags & 1) != 0 )
                  MmUnmapLockedPages(v76->MappedSystemVa, v76);
                IoFreeMdl(v76);
              }
              v20 = *(_QWORD *)v113;
            }
            NtfsWriteFileSizes(a1, a4, 0LL, (*(_DWORD *)(v20 + 4) & 4) != 0, 1, 1);
            goto LABEL_257;
          }
          v118 = v14;
          v61 = *(_DWORD *)(a4 + 184);
          if ( (v61 & 0x200) != 0 )
          {
            v61 = *(_DWORD *)(a4 + 184);
            v14 = *(_QWORD *)&v107[5];
          }
          if ( (v61 & 0x20000) != 0 )
          {
            v62 = *(_QWORD *)(a4 + 448);
            if ( v62 < v14 )
            {
              v63 = (v61 & 0x200) == 0;
              goto LABEL_209;
            }
            if ( *(_QWORD *)(a4 + 40) > v14 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v64 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v64 < v62 )
                {
                  if ( (v61 & 0x200) != 0 )
                    v14 = *(_QWORD *)&v107[5];
                  *(_QWORD *)(a4 + 448) = v64;
                }
                goto LABEL_212;
              }
              if ( (v61 & 0x200) == 0 )
                goto LABEL_211;
              v63 = v62 == v14;
LABEL_209:
              if ( !v63 )
                v14 = *(_QWORD *)&v107[5];
LABEL_211:
              *(_QWORD *)(a4 + 448) = v14;
            }
          }
LABEL_212:
          *(_QWORD *)(a4 + 40) = v14;
          goto LABEL_213;
        }
        v56 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 176) + 488LL);
        v118 = v14;
        v57 = *(_DWORD *)(a4 + 184);
        if ( (v57 & 0x200) != 0 )
        {
          v57 = *(_DWORD *)(a4 + 184);
          v14 = *(_QWORD *)&v107[5];
        }
        if ( (v57 & 0x20000) != 0 )
        {
          v58 = *(_QWORD *)(a4 + 448);
          if ( v58 < v14 )
          {
            v59 = (v57 & 0x200) == 0;
            goto LABEL_190;
          }
          if ( *(_QWORD *)(a4 + 40) > v14 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v60 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v60 < v58 )
              {
                if ( (v57 & 0x200) != 0 )
                  v14 = *(_QWORD *)&v107[5];
                *(_QWORD *)(a4 + 448) = v60;
              }
              goto LABEL_193;
            }
            if ( (v57 & 0x200) == 0 )
              goto LABEL_192;
            v59 = v58 == v14;
LABEL_190:
            if ( !v59 )
              v14 = *(_QWORD *)&v107[5];
LABEL_192:
            *(_QWORD *)(a4 + 448) = v14;
          }
        }
LABEL_193:
        *(_QWORD *)(a4 + 40) = v14;
        NtfsPreloadAllocationInternal(a1, a4, 0, 0, v56, 0LL);
        NtfsPrepareForCriticalIo(a1, *(_QWORD *)v116, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7824LL), 3);
        goto LABEL_194;
      }
      *(_OWORD *)v136 = 0LL;
      *(_OWORD *)Bcb = 0LL;
      *(_OWORD *)v138 = 0LL;
      v139 = 0LL;
      *(_OWORD *)v140 = 0LL;
      v141 = 0LL;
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
              (__int64)v136)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 998899, v28, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3DF3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 998899LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 998899LL);
      }
      v29 = *(_QWORD *)(a4 + 32);
      if ( (__int64)(((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(*(_QWORD *)&v136[2] + 24LL) - v29) >= *(unsigned int *)(*(_QWORD *)(a4 + 176) + 360LL) )
      {
        NtfsConvertToNonresident(a1, v20, *(__int64 *)v136, 1, v136);
LABEL_128:
        if ( Bcb[0] )
        {
          CcUnpinData(Bcb[0]);
          Bcb[0] = 0LL;
        }
        if ( v138[1] )
        {
          CcUnpinData(v138[1]);
          v138[1] = 0LL;
        }
        if ( v140[1] )
        {
          CcUnpinData(v140[1]);
          v140[1] = 0LL;
        }
        goto LABEL_134;
      }
      if ( (unsigned int)v14 <= (unsigned int)v29 )
        v30 = v14;
      else
        v30 = *(_DWORD *)(a4 + 40);
      NtfsChangeAttributeValue(a1, v20, v30, 0LL, v14 - v30, 1, 0, v105 == 0, 0, (__int64 *)v136);
      v31 = *(_DWORD *)(a4 + 184);
      if ( (v31 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < v14 )
      {
        v32 = *(_QWORD *)(a4 + 448);
        if ( v14 < v32 )
          v32 = v14;
        if ( v32 > *(_QWORD *)(a4 + 40) )
        {
          if ( (v31 & 0x200) != 0 )
          {
            v31 = *(_DWORD *)(a4 + 184);
            v14 = *(_QWORD *)&v107[5];
          }
          if ( (v31 & 0x20000) == 0 )
            goto LABEL_101;
          v33 = *(_QWORD *)(a4 + 448);
          if ( v33 < v32 )
          {
            v34 = (v31 & 0x200) == 0;
            goto LABEL_98;
          }
          if ( *(_QWORD *)(a4 + 40) <= v32 )
            goto LABEL_101;
          if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
          {
            if ( (v31 & 0x200) == 0 )
            {
LABEL_100:
              *(_QWORD *)(a4 + 448) = v32;
              goto LABEL_101;
            }
            v34 = v33 == v32;
LABEL_98:
            if ( !v34 )
              v14 = *(_QWORD *)&v107[5];
            goto LABEL_100;
          }
          if ( v32 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v35 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v35 < v33 )
            {
              if ( (v31 & 0x200) != 0 )
                v14 = *(_QWORD *)&v107[5];
              *(_QWORD *)(a4 + 448) = v35;
              *(_QWORD *)(a4 + 40) = v32;
              goto LABEL_102;
            }
LABEL_101:
            *(_QWORD *)(a4 + 40) = v32;
            goto LABEL_102;
          }
          if ( (v31 & 0x200) != 0 && v33 != 0x7FFFFFFFFFFFFFFFLL )
            v14 = *(_QWORD *)&v107[5];
          *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          *(_QWORD *)(a4 + 40) = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
LABEL_102:
      *(_QWORD *)(a4 + 32) = v14;
      v36 = *(_DWORD *)(a4 + 184);
      if ( (v36 & 8) == 0 )
      {
LABEL_127:
        v10 = 0;
        v108 = 0;
        goto LABEL_128;
      }
      v37 = ((_DWORD)v14 + 7) & 0xFFFFFFF8;
      v38 = *(_DWORD *)(a4 + 184);
      if ( (v36 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v37 && *(_QWORD *)(a4 + 448) > v37 )
      {
        if ( (v36 & 0x200) != 0 )
        {
          v38 = *(_DWORD *)(a4 + 184);
          v14 = *(_QWORD *)&v107[5];
        }
        *(_QWORD *)(a4 + 448) = v37;
      }
      *(_QWORD *)(a4 + 24) = v37;
      if ( (v38 & 0x200) != 0 )
      {
        v38 = *(_DWORD *)(a4 + 184);
        v14 = *(_QWORD *)&v107[5];
      }
      if ( (v38 & 0x20000) != 0 )
      {
        v39 = *(_QWORD *)(a4 + 448);
        if ( v39 < v14 )
        {
          v40 = (v38 & 0x200) == 0;
          goto LABEL_123;
        }
        if ( *(_QWORD *)(a4 + 40) > v14 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v41 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v41 < v39 )
            {
              if ( (v38 & 0x200) != 0 )
                v14 = *(_QWORD *)&v107[5];
              *(_QWORD *)(a4 + 448) = v41;
            }
            goto LABEL_126;
          }
          if ( (v38 & 0x200) == 0 )
            goto LABEL_125;
          v40 = v39 == v14;
LABEL_123:
          if ( !v40 )
            v14 = *(_QWORD *)&v107[5];
LABEL_125:
          *(_QWORD *)(a4 + 448) = v14;
        }
      }
LABEL_126:
      *(_QWORD *)(a4 + 40) = v14;
      *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
      goto LABEL_127;
    }
LABEL_51:
    local_unwind_0();
    return v111;
  }
  if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
  {
    v144 = 0LL;
    v145 = 0LL;
    v118 = v14;
    v18 = *(_QWORD *)(a4 + 32);
    *(_QWORD *)&v107[5] = v18;
    v19 = *(_QWORD *)(a4 + 40);
    if ( v19 < v18 )
    {
      if ( v14 > v19 )
        v14 = *(_QWORD *)(a4 + 40);
      v118 = v14;
    }
    v144 = __PAIR128__(v18, v17);
    v145 = v14;
    NtfsWriteFileSizes(a1, a4, &v144, 1, 1, 1);
  }
  if ( a6 )
  {
    NtfsUpdateScbFromFileObject((__int64)Object, a4, 1);
    v20 = *(_QWORD *)v113;
    if ( (*(_DWORD *)(*(_QWORD *)v113 + 4LL) & 0x10) != 0 )
      NtfsUpdateStandardInformation(a1, *(__int64 *)v113, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_DWORD *)(a4 + 436) && !*(_DWORD *)(a4 + 192) )
      NtfsUpdateFileDupInfo(a1, v20, v120);
  }
  else
  {
    v20 = *(_QWORD *)v113;
  }
  if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
LABEL_333:
  v97 = v115;
  if ( (*(_DWORD *)(v20 + 4) & 4) != 0 )
    NtfsTelemetryPageFileEndOfFileSize(
      *(_QWORD *)(a4 + 176),
      v128,
      MEMORY[0xFFFFF78000000014],
      v127,
      v115,
      v135,
      v134,
      *(_QWORD *)(a4 + 32),
      v124,
      v121,
      v114,
      (*(_DWORD *)(a1 + 4) & 0x10000000 | (*(_DWORD *)(a1 + 4) >> 1) & 0x20000000u) >> 28);
  if ( v110 )
  {
    if ( v97 > *(__int64 *)&v107[5] )
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x4646744Eu);
    if ( PoolWithTag )
    {
      v98 = Object;
      ObfReferenceObject(Object);
      *PoolWithTag = v98;
      PoolWithTag[1] = v97;
      NtfsPostSpecial(0, *(_QWORD *)(a4 + 176), (unsigned int)NtfsPagingFileExtendWorker, (_DWORD)PoolWithTag, 27);
    }
  }
  if ( v104 )
    NtfsRollBackPageFileSize(a1, a4, v119);
  if ( !v106 || (*(_DWORD *)(a4 + 184) & 0x400) != 0 )
    return 0LL;
  NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  return 0LL;
}
