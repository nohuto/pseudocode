/*
 * XREFs of NtfsSetAllocationInfo @ 0x1C00D52A4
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
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0056D34 (TxfOverwriteAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C00D4824 (NtfsAddSparseAllocation.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00D6474 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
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
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0143968 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0165E2C (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01661E4 (NtfsPrepareForCriticalIo.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F666C (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C02251B0 (NtfsRollBackPageFileSize.c)
 *     TxfSetAttrSize @ 0x1C025FD1C (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rsi
  __int64 v10; // r15
  __int64 result; // rax
  __int64 QuadPart; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  char v15; // al
  int v16; // r9d
  LARGE_INTEGER v17; // rcx
  __int64 v18; // rcx
  LARGE_INTEGER v19; // rax
  int v20; // eax
  int v21; // edx
  __int64 v22; // r8
  signed __int64 v23; // r9
  bool v24; // zf
  signed __int64 v25; // r10
  int v26; // edx
  signed __int64 v27; // r9
  bool v28; // zf
  signed __int64 v29; // r8
  __int64 v30; // r10
  LARGE_INTEGER v31; // rdx
  __int64 v32; // r9
  LARGE_INTEGER v33; // r8
  int v34; // ecx
  __int64 v35; // rax
  int v36; // eax
  char v37; // cl
  LARGE_INTEGER v38; // rax
  int v39; // r8d
  LARGE_INTEGER v40; // rdx
  LARGE_INTEGER v41; // r9
  LARGE_INTEGER v42; // rcx
  LARGE_INTEGER v43; // rax
  signed __int64 v44; // r10
  int v45; // ecx
  signed __int64 v46; // r9
  bool v47; // zf
  signed __int64 v48; // r8
  __int64 v49; // r14
  __int64 v50; // r11
  __int16 v51; // cx
  unsigned int v52; // r10d
  __int64 v53; // r15
  int v54; // edx
  _QWORD *v55; // r14
  _QWORD *v56; // rsi
  __int64 v57; // rcx
  _QWORD *v58; // rax
  __int64 v59; // rax
  unsigned int v60; // ecx
  __int64 v61; // rcx
  _QWORD *v62; // rax
  int v63; // eax
  __int64 v64; // r10
  _QWORD *i; // r14
  __int64 v66; // rsi
  __int64 v67; // rax
  __int64 v68; // rsi
  char v69; // al
  int v70; // ebx
  int v71; // [rsp+28h] [rbp-110h]
  int v72; // [rsp+30h] [rbp-108h]
  int v73; // [rsp+38h] [rbp-100h]
  int v74; // [rsp+40h] [rbp-F8h]
  int v75; // [rsp+50h] [rbp-E8h]
  LARGE_INTEGER NewFileSize; // [rsp+58h] [rbp-E0h] BYREF
  char v77; // [rsp+60h] [rbp-D8h]
  char v78; // [rsp+61h] [rbp-D7h]
  char v79; // [rsp+62h] [rbp-D6h]
  unsigned int v80; // [rsp+64h] [rbp-D4h]
  int v81; // [rsp+68h] [rbp-D0h]
  __int64 v82; // [rsp+70h] [rbp-C8h]
  __int64 v83; // [rsp+78h] [rbp-C0h]
  __int64 v84; // [rsp+80h] [rbp-B8h]
  __int64 v85; // [rsp+88h] [rbp-B0h]
  __int64 v86; // [rsp+90h] [rbp-A8h]
  int v87[38]; // [rsp+A0h] [rbp-98h] BYREF

  v8 = (__int64)a2;
  v10 = *(_QWORD *)(a4 + 168);
  v85 = v10;
  v77 = 0;
  v75 = 0;
  v79 = 0;
  v78 = 0;
  NewFileSize.QuadPart = 0LL;
  memset(v87, 0, 0x58uLL);
  LOBYTE(a6) = 0;
  v84 = 0LL;
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  if ( a5 )
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
  NtfsSnapshotScb(a1, a4);
  QuadPart = **(_QWORD **)(a3 + 24);
  NewFileSize.QuadPart = QuadPart;
  v13 = *(_QWORD *)(a4 + 24);
  v83 = v13;
  v86 = v13;
  if ( QuadPart > *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7824LL) || QuadPart < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 997676LL);
    return 3221225485LL;
  }
  else if ( QuadPart >= *(_QWORD *)(a4 + 32) )
  {
    if ( (*(_DWORD *)(a4 + 184) & 0x20000) == 0 || QuadPart >= v13 )
      goto LABEL_19;
    if ( MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(v8 + 40), &NewFileSize) )
    {
      QuadPart = NewFileSize.QuadPart;
LABEL_19:
      if ( *(_QWORD *)(a1 + 392) && QuadPart < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 240) == 128 )
      {
        if ( QuadPart )
        {
          v80 = TxfSetAttrSize(a1, QuadPart, 1);
          if ( v80 )
            goto LABEL_169;
        }
        else
        {
          TxfOverwriteAttribute(a1, a4, 0LL, 0);
        }
        QuadPart = NewFileSize.QuadPart;
        if ( NewFileSize.QuadPart == *(_QWORD *)(a4 + 32) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 0LL, 0LL, 0LL);
LABEL_169:
          v49 = v83;
          if ( v83 != *(_QWORD *)(a4 + 24) )
          {
            *(_DWORD *)(v8 + 80) |= 0x2000u;
            v79 = 1;
          }
          if ( v78 )
          {
            NtfsUpdateFileTimestampsForModification(v8, v10, a5);
          }
          else
          {
            v81 = 0x400000;
            v82 = 0LL;
            v50 = a5;
            if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
            {
              v81 = 6291456;
              NtfsUpdateFileTimestampsFromNonpagedFcb(v10, 0LL);
            }
            else
            {
              v82 = MEMORY[0xFFFFF78000000014];
              v51 = *(_WORD *)(*(_QWORD *)(v10 + 104) + 4LL);
              if ( (v51 & 7) != 0 )
              {
                _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v10 + 104) + 4LL), 0xFFF8u);
                if ( (v51 & 2) != 0 )
                  *(_QWORD *)(v10 + 136) = v82;
                if ( (v51 & 4) != 0 )
                  *(_QWORD *)(v10 + 144) = v82;
                if ( (v51 & 1) != 0
                  && ((dword_1C0097754 & 1) == 0 || (v51 & 6) != 0 || (*(_DWORD *)(v10 + 4) & 0x10) != 0) )
                {
                  *(_QWORD *)(v10 + 192) = v82;
                }
              }
              if ( (v51 & 4) == 0 )
                *(_QWORD *)(v10 + 144) = v82;
              v52 = 6291456;
              v81 = 6291456;
            }
            if ( (v52 & *(_DWORD *)(v50 + 4)) != v52 )
              _InterlockedOr((volatile signed __int32 *)(v50 + 4), v52);
          }
          NtfsUpdateScbFromFileObject(v8, a4, 1);
          if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
            NtfsUpdateStandardInformation(a1, v10, 0LL);
          if ( v79 && (*(_DWORD *)(a4 + 184) & 4) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
          v53 = *(_QWORD *)(a1 + 96);
          v54 = *(_DWORD *)(a1 + 16);
          if ( (v54 & 0x80000) == 0 )
          {
            if ( *(_QWORD *)(a1 + 248) )
            {
              NtfsWriteUsnJournalChanges(a1);
              v54 = *(_DWORD *)(a1 + 16);
            }
            if ( (v54 & 4) != 0 )
              NtfsUpdateStandardInformationForExclusiveFcbs(a1);
            NtfsCommitCurrentTransaction(a1);
            while ( 1 )
            {
              v55 = *(_QWORD **)(a1 + 160);
              if ( v55 == (_QWORD *)(a1 + 160) )
                break;
              v56 = v55 - 2;
              NtfsAcquireExclusiveScbEx(a1, v55[2], 4u);
              v57 = *(v55 - 2);
              v58 = (_QWORD *)*(v55 - 1);
              if ( *(_QWORD **)(*v56 + 8LL) != v56 || (_QWORD *)*v58 != v56 )
                __fastfail(3u);
              *v58 = v57;
              *(_QWORD *)(v57 + 8) = v58;
              v59 = v56[4];
              v60 = *(_DWORD *)(v59 + 604);
              if ( *(_DWORD *)(v59 + 600) > v60 )
              {
                *(_DWORD *)(v59 + 600) = v60;
                v59 = v56[4];
              }
              *(_DWORD *)(v59 + 604) = -1;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v56[4] + 168LL), 0);
              v61 = *v55;
              v62 = (_QWORD *)v55[1];
              if ( *(_QWORD **)(*v55 + 8LL) != v55 || (_QWORD *)*v62 != v55 )
                __fastfail(3u);
              *v62 = v61;
              *(_QWORD *)(v61 + 8) = v62;
              if ( *((_DWORD *)v56 + 10) == 32 )
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v55 - 2);
              else
                ExFreePoolWithTag(v55 - 2, 0);
            }
            *(_QWORD *)(a1 + 176) = 0LL;
            if ( !*(_DWORD *)(v53 + 4856) )
            {
              v63 = *(_DWORD *)(a1 + 4);
              if ( (v63 & 0x2000) != 0 )
              {
                *(_DWORD *)(a1 + 4) = v63 & 0xFFFFDFFF;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v53 + 40) + 168LL), 0);
              }
            }
            *(_DWORD *)(a1 + 4) &= ~0x2000u;
            for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
                  i;
                  i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)i) )
            {
              v66 = i[10];
              if ( v66 )
              {
                i[3] = *(_QWORD *)(v66 + 24);
                v67 = *(_QWORD *)(v66 + 176);
                if ( v66 == *(_QWORD *)(v67 + 48) || v66 == *(_QWORD *)(v67 + 208) )
                {
                  FsRtlTruncateLargeMcb((PLARGE_MCB)(v66 + 608), 0LL);
                  FsRtlTruncateLargeMcb((PLARGE_MCB)(v66 + 640), 0LL);
                  v64 = 0LL;
                }
                i[4] = *(_QWORD *)(v66 + 32);
                i[5] = *(_QWORD *)(v66 + 40);
                i[6] = *(_QWORD *)(v66 + 448);
                i[7] = *(_QWORD *)(v66 + 456);
                if ( (*(_DWORD *)(*(_QWORD *)(v66 + 168) + 4LL) & 4) != 0 )
                {
                  i[8] = 0x7FFFFFFFFFFFFFFFLL;
                  i[9] = v64;
                }
                *((_DWORD *)i + 22) = *(_DWORD *)(v66 + 184) & 0x208;
              }
            }
            v49 = v83;
          }
          v68 = v85;
          if ( (*(_DWORD *)(v85 + 4) & 4) != 0 )
          {
            NtfsTagFileForStorageNotification(a1, a3, a4, v84, (__int64)&a6);
            v69 = BYTE1(v75);
            if ( (_BYTE)a6 )
              v69 = 0;
            BYTE1(v75) = v69;
          }
          if ( HIBYTE(v75) )
          {
            if ( *(_DWORD *)(a1 + 24) )
              NtfsCheckpointCurrentTransaction(a1);
            NtfsSetBothCacheSizes(a1, a2, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
          }
          if ( (_BYTE)v75 )
          {
            if ( *(_QWORD *)&v87[4] )
            {
              CcUnpinData(*(PVOID *)&v87[4]);
              *(_QWORD *)&v87[4] = 0LL;
            }
            if ( *(_QWORD *)&v87[10] )
            {
              CcUnpinData(*(PVOID *)&v87[10]);
              *(_QWORD *)&v87[10] = 0LL;
            }
            if ( *(_QWORD *)&v87[18] )
            {
              CcUnpinData(*(PVOID *)&v87[18]);
              *(_QWORD *)&v87[18] = 0LL;
            }
          }
          NtfsUpdateFileDupInfo(a1, v68, a5);
          if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
          {
            NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
            BYTE2(v75) = 0;
          }
          if ( BYTE1(v75) )
            NtfsRollBackPageFileSize(a1, a4, v49);
          if ( BYTE2(v75) && (*(_DWORD *)(a4 + 184) & 0x400) == 0 )
            NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
          return 0LL;
        }
      }
      if ( QuadPart != *(_QWORD *)(a4 + 24) && *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        v14 = *(_QWORD *)(v8 + 40);
        if ( !v14 || (v24 = *(_QWORD *)(v14 + 8) == 0LL, v15 = 1, v24) )
          v15 = 0;
        HIBYTE(v75) = v15;
        if ( !v15 && (*(_DWORD *)(v10 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
          HIWORD(v75) = 257;
          QuadPart = NewFileSize.QuadPart;
        }
      }
      if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
      {
        v77 = 1;
LABEL_97:
        if ( !v77 )
        {
LABEL_168:
          v8 = (__int64)a2;
          goto LABEL_169;
        }
LABEL_98:
        v30 = *(_QWORD *)(a4 + 176);
        NewFileSize.QuadPart = (QuadPart + *(unsigned int *)(v30 + 480)) >> *(_BYTE *)(v30 + 488);
        v31.QuadPart = NewFileSize.QuadPart << *(_BYTE *)(v30 + 488);
        NewFileSize = v31;
        v32 = *(_QWORD *)(a4 + 24);
        if ( v32 < v31.QuadPart )
        {
          if ( *(__int16 *)(a4 + 444) < 0 )
          {
            NtfsAddSparseAllocation(a1, a2, a4, v32, v31.QuadPart - v32);
          }
          else
          {
            v33 = v31;
            if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
            {
              v34 = *(_DWORD *)(a4 + 436);
              if ( v34 )
              {
                v33.QuadPart = -v34 & (v31.QuadPart + v34 - 1);
                NewFileSize = v33;
              }
            }
            NtfsAddAllocation(a1, (v33.QuadPart + *(unsigned int *)(v30 + 480) - v32) >> *(_BYTE *)(v30 + 488), 0, 0LL);
          }
          if ( (*(_DWORD *)(a4 + 184) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
          if ( (*(_DWORD *)(v10 + 4) & 4) == 0 )
            goto LABEL_166;
          v35 = *(_QWORD *)(a4 + 24) - v83;
          goto LABEL_165;
        }
        if ( v32 <= v31.QuadPart )
          goto LABEL_166;
        if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
        {
          v36 = NtfsTagFileForStorageNotification(a1, a3, a4, v83, (__int64)&a6);
          v80 = v36;
          v37 = BYTE1(v75);
          if ( (_BYTE)a6 )
            v37 = 1;
          BYTE1(v75) = v37;
          if ( v36 < 0 )
          {
            v70 = v80;
            if ( NtfsStatusDebugFlags
              && v80 < 0xFFFFFFED
              && v80 != -1073741802
              && v80 + 2147483643 > 1
              && v80 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v80, 998055LL);
            }
            NtfsRaiseStatusInternal(a1, v70, 0, 0, 998055LL);
          }
          v31 = NewFileSize;
        }
        v38 = *(LARGE_INTEGER *)(a4 + 32);
        if ( v31.QuadPart >= v38.QuadPart )
        {
LABEL_163:
          NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
          if ( (*(_DWORD *)(v10 + 4) & 4) == 0 )
            goto LABEL_166;
          v35 = *(_QWORD *)(a4 + 24);
LABEL_165:
          v84 = v35;
LABEL_166:
          if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
          {
            NtfsPreloadAllocationInternal(
              a1,
              a4,
              0,
              0,
              (__int64)(*(_QWORD *)(a4 + 24) + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
              0LL);
            NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7824LL), 3);
          }
          goto LABEL_168;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, a4, v31.QuadPart, v38.QuadPart - v31.QuadPart, 0LL);
        v39 = *(_DWORD *)(a4 + 184);
        v40 = NewFileSize;
        if ( (v39 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < NewFileSize.QuadPart )
        {
          v41 = *(LARGE_INTEGER *)(a4 + 448);
          v42 = v41;
          if ( NewFileSize.QuadPart < v41.QuadPart )
            v42 = NewFileSize;
          v43 = *(LARGE_INTEGER *)(a4 + 40);
          if ( v42.QuadPart > v43.QuadPart )
          {
            if ( (v39 & 0x200) != 0 )
            {
              v39 = *(_DWORD *)(a4 + 184);
              v41 = *(LARGE_INTEGER *)(a4 + 448);
              v43 = *(LARGE_INTEGER *)(a4 + 40);
              v40 = NewFileSize;
            }
            if ( (v39 & 0x20000) != 0 )
            {
              if ( v41.QuadPart >= v42.QuadPart )
              {
                if ( v43.QuadPart > v42.QuadPart )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) || v42.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v39 & 0x200) != 0 && v41.QuadPart != v42.QuadPart )
                      v40 = NewFileSize;
                    *(LARGE_INTEGER *)(a4 + 448) = v42;
                  }
                  else
                  {
                    v44 = (v42.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v44 < v41.QuadPart )
                    {
                      if ( (v39 & 0x200) != 0 )
                        v40 = NewFileSize;
                      *(_QWORD *)(a4 + 448) = v44;
                    }
                  }
                }
              }
              else
              {
                if ( (v39 & 0x200) != 0 )
                  v40 = NewFileSize;
                *(LARGE_INTEGER *)(a4 + 448) = v42;
              }
            }
            *(LARGE_INTEGER *)(a4 + 40) = v42;
          }
        }
        *(LARGE_INTEGER *)(a4 + 32) = v40;
        if ( v40.QuadPart >= *(_QWORD *)(a4 + 40) )
        {
LABEL_159:
          if ( v40.QuadPart < *(_QWORD *)(a4 + 448) && (*(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0) )
            *(LARGE_INTEGER *)(a4 + 448) = v40;
          goto LABEL_163;
        }
        v45 = *(_DWORD *)(a4 + 184);
        if ( (v45 & 0x200) != 0 )
        {
          v45 = *(_DWORD *)(a4 + 184);
          v40 = NewFileSize;
        }
        if ( (v45 & 0x20000) != 0 )
        {
          v46 = *(_QWORD *)(a4 + 448);
          if ( v46 < v40.QuadPart )
          {
            v47 = (v45 & 0x200) == 0;
            goto LABEL_155;
          }
          if ( *(_QWORD *)(a4 + 40) > v40.QuadPart )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v40.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v48 = (v40.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v48 < v46 )
              {
                if ( (v45 & 0x200) != 0 )
                  v40 = NewFileSize;
                *(_QWORD *)(a4 + 448) = v48;
              }
              goto LABEL_158;
            }
            if ( (v45 & 0x200) == 0 )
              goto LABEL_157;
            v47 = v46 == v40.QuadPart;
LABEL_155:
            if ( !v47 )
              v40 = NewFileSize;
LABEL_157:
            *(LARGE_INTEGER *)(a4 + 448) = v40;
          }
        }
LABEL_158:
        *(LARGE_INTEGER *)(a4 + 40) = v40;
        goto LABEL_159;
      }
      LOBYTE(v75) = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a4 + 168),
                               (PCUNICODE_STRING)(a4 + 248),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v87)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 997853, v16, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F39DDLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 997853LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 997853LL);
      }
      if ( NewFileSize.QuadPart > *(_QWORD *)(a4 + 24) )
      {
        LOBYTE(v16) = 1;
        NtfsConvertToNonresident(a1, v10, v87[0], v16, v87);
        QuadPart = NewFileSize.QuadPart;
        goto LABEL_98;
      }
      v17.QuadPart = (NewFileSize.LowPart + 7) & 0xFFFFFFF8;
      NewFileSize = v17;
      if ( v17.LowPart == *(_DWORD *)(a4 + 24) )
        goto LABEL_169;
      LOBYTE(v74) = 0;
      LOBYTE(v73) = HIBYTE(v75) == 0;
      LOBYTE(v72) = 0;
      LOBYTE(v71) = 1;
      NtfsChangeAttributeValue(a1, v10, v17.LowPart, 0LL, 0, v71, v72, v73, v74, v87, v75);
      NtfsCleanupAttributeContext(v18, v87);
      LOBYTE(v75) = 0;
      v19 = *(LARGE_INTEGER *)(a4 + 32);
      QuadPart = NewFileSize.QuadPart;
      if ( NewFileSize.QuadPart < v19.QuadPart )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a4, NewFileSize.QuadPart, v19.QuadPart - NewFileSize.QuadPart, 0LL);
        QuadPart = NewFileSize.QuadPart;
      }
      v20 = *(_DWORD *)(a4 + 184);
      v21 = v20;
      if ( (v20 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > QuadPart && *(_QWORD *)(a4 + 448) > QuadPart )
      {
        if ( (v20 & 0x200) != 0 )
        {
          v21 = *(_DWORD *)(a4 + 184);
          QuadPart = NewFileSize.QuadPart;
        }
        *(_QWORD *)(a4 + 448) = QuadPart;
      }
      *(_QWORD *)(a4 + 24) = QuadPart;
      if ( (v21 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= QuadPart )
        goto LABEL_78;
      v22 = *(_QWORD *)(a4 + 448);
      if ( QuadPart < v22 )
        v22 = QuadPart;
      if ( v22 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_78:
        *(_QWORD *)(a4 + 32) = QuadPart;
        v26 = *(_DWORD *)(a4 + 184);
        if ( (v26 & 0x200) != 0 )
        {
          v26 = *(_DWORD *)(a4 + 184);
          QuadPart = NewFileSize.QuadPart;
        }
        if ( (v26 & 0x20000) == 0 )
          goto LABEL_95;
        v27 = *(_QWORD *)(a4 + 448);
        if ( v27 >= QuadPart )
        {
          if ( *(_QWORD *)(a4 + 40) <= QuadPart )
          {
LABEL_95:
            *(_QWORD *)(a4 + 40) = QuadPart;
            *(_QWORD *)(a4 + 456) = QuadPart;
            goto LABEL_97;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v29 = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v29 < v27 )
            {
              if ( (v26 & 0x200) != 0 )
                QuadPart = NewFileSize.QuadPart;
              *(_QWORD *)(a4 + 448) = v29;
            }
            goto LABEL_95;
          }
          if ( (v26 & 0x200) == 0 )
          {
LABEL_94:
            *(_QWORD *)(a4 + 448) = QuadPart;
            goto LABEL_95;
          }
          v28 = v27 == QuadPart;
        }
        else
        {
          v28 = (v26 & 0x200) == 0;
        }
        if ( !v28 )
          QuadPart = NewFileSize.QuadPart;
        goto LABEL_94;
      }
      if ( (v21 & 0x200) != 0 )
      {
        v21 = *(_DWORD *)(a4 + 184);
        QuadPart = NewFileSize.QuadPart;
      }
      if ( (v21 & 0x20000) != 0 )
      {
        v23 = *(_QWORD *)(a4 + 448);
        if ( v23 < v22 )
        {
          v24 = (v21 & 0x200) == 0;
          goto LABEL_74;
        }
        if ( *(_QWORD *)(a4 + 40) > v22 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
          {
            if ( v22 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v21 & 0x200) != 0 && v23 != 0x7FFFFFFFFFFFFFFFLL )
                QuadPart = NewFileSize.QuadPart;
              *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v25 = (v22 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v25 < v23 )
              {
                if ( (v21 & 0x200) != 0 )
                  QuadPart = NewFileSize.QuadPart;
                *(_QWORD *)(a4 + 448) = v25;
              }
            }
            goto LABEL_77;
          }
          if ( (v21 & 0x200) == 0 )
            goto LABEL_76;
          v24 = v23 == v22;
LABEL_74:
          if ( !v24 )
            QuadPart = NewFileSize.QuadPart;
LABEL_76:
          *(_QWORD *)(a4 + 448) = v22;
        }
      }
LABEL_77:
      *(_QWORD *)(a4 + 40) = v22;
      goto LABEL_78;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 997742LL);
    return 3221226051LL;
  }
  else
  {
    result = NtfsPrepareToShrinkFileSize(a1);
    v80 = result;
    if ( !(_DWORD)result )
    {
      v78 = 1;
      QuadPart = NewFileSize.QuadPart;
      goto LABEL_19;
    }
  }
  return result;
}
