/*
 * XREFs of NtfsZeroRangeInStream @ 0x1C01F66D0
 * Callers:
 *     NtfsZeroRange @ 0x1C0231300 (NtfsZeroRange.c)
 *     TxfRedoZeroUserRange @ 0x1C027A1A4 (TxfRedoZeroUserRange.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C0004D28 (NtfsLookupAllocation.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReserveClusters @ 0x1C000AE7C (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0016C98 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0017B58 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsInitializeIoContext @ 0x1C0018008 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C001F238 (NtfsFreeIoContext.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C002200C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C002214C (NtfsLockFsRtlHeader.c)
 *     NtfsFreeReservedClusters @ 0x1C0022A18 (NtfsFreeReservedClusters.c)
 *     TxfCurrentWritableVersion @ 0x1C002D328 (TxfCurrentWritableVersion.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042FC4 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C005BCCC (TxfLogPriorToWrite.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1BF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FEB34 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C00FF944 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0140488 (NtfsCacheCoherencyFlush.c)
 *     NtfsPurgeCacheSection @ 0x1C0140620 (NtfsPurgeCacheSection.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0143968 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C0146974 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsZeroData @ 0x1C015E148 (NtfsZeroData.c)
 *     TxfDereferenceTxfVscb @ 0x1C017B510 (TxfDereferenceTxfVscb.c)
 *     NtfsCheckForReservedClusters @ 0x1C01ECAC0 (NtfsCheckForReservedClusters.c)
 *     NtfsCheckLocksInZeroRange @ 0x1C01EEFF4 (NtfsCheckLocksInZeroRange.c)
 *     NtfsZeroDataInCache @ 0x1C01FB95C (NtfsZeroDataInCache.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfLogRedoZeroData @ 0x1C025DC44 (TxfLogRedoZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0268524 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsZeroRangeInStream(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 *a4, __int64 a5, char a6)
{
  LARGE_INTEGER *v6; // r12
  __int64 v8; // r14
  __int64 v10; // r15
  __int64 v11; // rsi
  int v12; // r9d
  unsigned int i; // edx
  __int64 v14; // rcx
  int v15; // edx
  __int16 v16; // ax
  __int64 v17; // rax
  char v18; // r14
  __int64 QuadPart; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  NTSTATUS v22; // eax
  __int64 v23; // rdx
  LARGE_INTEGER v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rsi
  volatile signed __int32 *v27; // r14
  __int64 v28; // rcx
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int64 v32; // rsi
  __int64 v33; // rax
  int v34; // r9d
  LARGE_INTEGER v35; // rsi
  __int64 v36; // r14
  __int64 v37; // rdx
  int v38; // r9d
  __int16 v39; // ax
  LARGE_INTEGER v40; // rax
  signed __int64 v41; // r14
  signed __int64 v42; // rcx
  __int64 v43; // r12
  __int64 v44; // r15
  int v45; // r15d
  int v46; // ecx
  signed __int64 v47; // r12
  __int64 v48; // r14
  __int64 v49; // rdx
  __int64 v50; // r12
  LONGLONG v51; // rsi
  unsigned __int64 v52; // rsi
  __int64 v53; // rsi
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r8
  __int64 v59; // r14
  __int64 v60; // r14
  __int64 v61; // r13
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rax
  unsigned __int64 v65; // rax
  __int64 v66; // rdx
  int v67; // edx
  signed __int64 v68; // rcx
  signed __int64 v69; // r8
  bool v70; // zf
  bool v71; // zf
  LONGLONG v72; // rcx
  signed __int64 v73; // rdx
  int v74; // r8d
  signed __int64 v75; // rcx
  signed __int64 v76; // r9
  bool v77; // zf
  __int64 v78; // rcx
  unsigned int j; // eax
  __int64 v80; // rdx
  __int64 v81; // rcx
  int v82; // eax
  __int64 v83; // rcx
  unsigned int k; // ecx
  void *v86; // [rsp+20h] [rbp-1A8h]
  char v87; // [rsp+50h] [rbp-178h]
  char v88; // [rsp+51h] [rbp-177h]
  NTSTATUS v89; // [rsp+54h] [rbp-174h] BYREF
  char v90; // [rsp+58h] [rbp-170h]
  __int64 v91; // [rsp+60h] [rbp-168h] BYREF
  char v92; // [rsp+68h] [rbp-160h]
  char v93; // [rsp+69h] [rbp-15Fh]
  LARGE_INTEGER v94; // [rsp+70h] [rbp-158h] BYREF
  signed __int64 v95; // [rsp+78h] [rbp-150h]
  __int64 v96; // [rsp+80h] [rbp-148h] BYREF
  unsigned int v97; // [rsp+88h] [rbp-140h]
  __int64 v98; // [rsp+90h] [rbp-138h]
  __int64 v99; // [rsp+98h] [rbp-130h]
  __int64 v100; // [rsp+A0h] [rbp-128h]
  __int64 v101; // [rsp+A8h] [rbp-120h]
  volatile signed __int32 *v102; // [rsp+B0h] [rbp-118h]
  LONGLONG v103; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v104; // [rsp+C0h] [rbp-108h]
  int v105[24]; // [rsp+D0h] [rbp-F8h] BYREF
  _SLIST_ENTRY v106[9]; // [rsp+130h] [rbp-98h] BYREF

  v6 = (LARGE_INTEGER *)a4;
  v8 = (__int64)a2;
  v89 = 0;
  v87 = 0;
  v88 = 0;
  v10 = -1LL;
  v100 = -1LL;
  v11 = 0LL;
  v94.QuadPart = 0LL;
  v96 = 0LL;
  v103 = 0LL;
  memset(v105, 0, 0x58uLL);
  v90 = 0;
  v92 = 0;
  v98 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( *(_QWORD *)(a3 + 16) )
    {
      v97 = 0;
      for ( i = 0; ; ++i )
      {
        v97 = i;
        if ( i >= 2 )
          break;
        v14 = i;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(a3 + 168) )
          goto LABEL_9;
      }
      NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
      NtfsLockFsRtlHeader(a1, a3);
      v88 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v87 = 1;
    }
LABEL_9:
    v15 = *(_DWORD *)(a3 + 496);
    if ( (v15 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 213522LL);
      v89 = -1073741533;
      goto LABEL_250;
    }
    if ( (v15 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 213527LL);
      v89 = -1073741202;
      goto LABEL_250;
    }
    if ( (a6 & 1) != 0 )
    {
      v16 = *(_WORD *)(a3 + 444);
      if ( v16 >= 0 )
      {
        LOBYTE(v14) = (_BYTE)v16 != 0;
        if ( (_BYTE)v16 == 0 || (v15 & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 213542LL);
          v89 = -1073741811;
          goto LABEL_250;
        }
      }
    }
    if ( v8 )
    {
      if ( !v92 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        v17 = *(_QWORD *)(v8 + 32);
        if ( v17 )
        {
          if ( *(_QWORD *)(v17 + 80) )
          {
            v18 = 0;
            if ( !v87 )
            {
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              v87 = 1;
              v18 = 1;
            }
            v89 = TxfSetupTransactionContextFromCcb(a1, (__int64)a2, 1, 0, (__int64)v86);
            if ( v89 < 0 )
              goto LABEL_250;
            v98 = *(_QWORD *)(a1 + 392);
            v92 = 1;
            if ( *(_DWORD *)(a1 + 24) )
              NtfsCheckpointCurrentTransaction(a1);
            if ( v18 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
              v87 = 0;
            }
            v8 = (__int64)a2;
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a3, 0LL, v12);
    QuadPart = v6->QuadPart;
    v14 = *(_QWORD *)(a3 + 32);
    if ( v6->QuadPart >= v14 )
      goto LABEL_134;
    v20 = a5;
    if ( QuadPart >= a5 )
      goto LABEL_134;
    v93 = 0;
    if ( (a6 & 1) == 0 )
      break;
    if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
    {
      if ( !v87 )
      {
        NtfsAcquireExclusiveScbEx(a1, a3, 0);
        v87 = 1;
      }
      memset(v105, 0, 0x58uLL);
      v90 = 1;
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
              (__int64)v105)
        && (*(_DWORD *)(a3 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213990, v38, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000343E6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213990LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 213990LL);
      }
      NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 168), *(__int64 *)v105, 1, v105);
      NtfsCheckpointCurrentTransaction(a1);
LABEL_107:
      v20 = a5;
    }
    v39 = *(_WORD *)(a3 + 444);
    if ( v39 >= 0 && ((_BYTE)v39 == 0 || (*(_DWORD *)(a3 + 496) & 0x40000) != 0) )
    {
      v40 = *v6;
      v94 = v40;
      v41 = (v40.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v95 = v41;
      v42 = *(_QWORD *)(a3 + 32);
      if ( v41 > v42 )
      {
        v95 = *(_QWORD *)(a3 + 32);
        v41 = v42;
      }
      if ( v41 > v20 )
      {
        v95 = v20;
        v41 = v20;
      }
      v11 = v41 - v40.QuadPart;
      v91 = v41 - v40.QuadPart;
      v43 = v41 - v40.QuadPart;
      if ( v40.QuadPart == v10 && v11 > 4096 )
      {
        v11 = 4096LL;
        v91 = 4096LL;
        v41 = v40.QuadPart + 4096;
        v95 = v40.QuadPart + 4096;
        v43 = 4096LL;
      }
      v44 = v43;
      if ( v43 )
      {
        if ( v40.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          NtfsZeroDataInCache(a1);
          v20 = a5;
        }
        if ( v41 < v20 )
          v93 = 1;
      }
      goto LABEL_187;
    }
    v45 = 1 << *(_BYTE *)(a3 + 446);
    v46 = *(_DWORD *)(a3 + 436);
    v47 = *a4 & ~(unsigned __int64)(unsigned int)(v46 - 1);
    v94.QuadPart = v47;
    v48 = v20;
    v95 = v20;
    v49 = *(_QWORD *)(a3 + 32);
    if ( v20 >= v49 )
    {
      v48 = -v46 & (unsigned __int64)(v49 + v46 - 1);
      v95 = v48;
    }
    v50 = v47 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
    v104 = v50;
    v51 = v50;
    v99 = v50;
    while ( !NtfsLookupAllocation(a1, a3, v51, &v103, &v96) )
    {
      v51 += v96;
      v99 = v51;
      v14 = (unsigned int)*(char *)(*(_QWORD *)(a3 + 176) + 488LL);
      if ( v51 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL) >= v48 )
      {
        v51 = v48 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
        v99 = v51;
        break;
      }
    }
    v52 = -v45 & (unsigned __int64)v51;
    v99 = v52;
    if ( v52 != v50 )
    {
      v53 = v52 - v50;
      v96 = v53;
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
      {
        NtfsCheckForReservedClusters(a3, v50, &v96);
        v53 = v96;
      }
      v50 += v53;
      v104 = v50;
    }
    LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
    v54 = v50 << v14;
    v94.QuadPart = v50 << v14;
    if ( v50 << v14 >= v48 )
    {
      *a4 = v48;
      goto LABEL_134;
    }
    v55 = *a4;
    v56 = *(unsigned int *)(a3 + 436);
    v57 = v56 + v54;
    if ( v54 >= *a4 )
    {
      if ( v57 <= v48 )
      {
        v59 = v48 - v54;
        v91 = v59;
        if ( v59 > 0x40000000 )
        {
          v91 = 0x40000000LL;
          v59 = 0x40000000LL;
        }
        v11 = v59 & -(int)v56;
        v91 = v11;
        v60 = v11;
        v61 = v100;
        if ( v55 == v100 && v11 > v56 )
        {
          v11 = v56;
          v91 = v56;
          v95 = v56 + v54;
          v60 = v56;
        }
        v44 = v60;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          if ( (a6 & 1) == 0 && !NtfsPurgeCacheSection(a1, (_QWORD *)a3, &v94, v11, 0) )
          {
            v89 = NtfsCacheCoherencyFlush(a1, v62, a3, v94.QuadPart, v11, 1, 0);
            if ( v89 == -1073740747 )
            {
              v63 = *(unsigned int *)(a3 + 436);
              if ( v60 > v63 )
              {
                v11 = (unsigned int)v63;
                v91 = *(unsigned int *)(a3 + 436);
                v95 = v63 + v94.QuadPart;
                v44 = (unsigned int)v63;
              }
              if ( !NtfsPurgeCacheSection(a1, (_QWORD *)a3, &v94, v11, 0) )
              {
                if ( *a4 == v61 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 214267LL);
                  v89 = -1073741797;
                  goto LABEL_250;
                }
                v11 = 0LL;
                v91 = 0LL;
                v44 = 0LL;
              }
            }
          }
        }
        if ( v44 )
        {
          if ( !v87 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, a3, 0);
            v87 = 1;
          }
          v64 = v44 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
          v96 = v64 + v50 - 1;
          if ( v50 <= v96 )
          {
            NtfsDeleteAllocation(a1, a2, (struct _CC_FILE_SIZES *)a3, v50, v64 + v50 - 1, 1u, 1);
            if ( *(_BYTE *)(a3 + 444) )
            {
              v65 = v96 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
              if ( *(_QWORD *)(a3 + 448) < v65 )
                *(_QWORD *)(a3 + 448) = v65;
            }
          }
          NtfsFreeReservedClusters(a1, a3, v94.QuadPart, v11, 1);
        }
      }
      else
      {
        v11 = (unsigned int)v48 & ((_DWORD)v56 - 1);
        v91 = v11;
        v44 = v11;
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(a1, a3, v94.QuadPart, v56, 0) )
          {
            NtfsAllocateDiskFullContext(a1, *(unsigned int *)(a3 + 436));
            if ( NtfsStatusDebugFlags )
            {
              v58 = 214171LL;
LABEL_151:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v58);
            }
LABEL_152:
            v89 = -1073741697;
            goto LABEL_250;
          }
          NtfsZeroDataInCache(a1);
        }
      }
LABEL_187:
      v6 = (LARGE_INTEGER *)a4;
      goto LABEL_188;
    }
    v11 = v54 - v55 + v56;
    v91 = v11;
    v44 = v11;
    if ( v57 > v48 )
    {
      v11 = v48 - v55;
      v91 = v48 - v55;
      v44 = v48 - v55;
    }
    if ( (a6 & 1) != 0 )
    {
      v6 = (LARGE_INTEGER *)a4;
    }
    else
    {
      if ( !NtfsReserveClusters(a1, a3, v94.QuadPart, v56, 0) )
      {
        NtfsAllocateDiskFullContext(a1, *(unsigned int *)(a3 + 436));
        if ( NtfsStatusDebugFlags )
        {
          v58 = 214131LL;
          goto LABEL_151;
        }
        goto LABEL_152;
      }
      v6 = (LARGE_INTEGER *)a4;
      NtfsZeroDataInCache(a1);
      LODWORD(v56) = *(_DWORD *)(a3 + 436);
    }
    v94.QuadPart += v6->LowPart & (unsigned int)(v56 - 1);
LABEL_188:
    v66 = *(_QWORD *)(a3 + 40);
    if ( v44 + v94.QuadPart > v66 && v6->QuadPart < v66 )
    {
      FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
      v67 = *(_DWORD *)(a3 + 184);
      if ( (v67 & 0x200) != 0 )
      {
        v67 = *(_DWORD *)(a3 + 184);
        v11 = v91;
      }
      if ( (v67 & 0x20000) == 0 )
      {
LABEL_210:
        v72 = v94.QuadPart + v11;
        *(_QWORD *)(a3 + 40) = v94.QuadPart + v11;
        v73 = *(_QWORD *)(a3 + 32);
        if ( v72 <= v73 )
        {
LABEL_229:
          FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
          goto LABEL_230;
        }
        v74 = *(_DWORD *)(a3 + 184);
        if ( (v74 & 0x200) != 0 )
        {
          v74 = *(_DWORD *)(a3 + 184);
          v73 = *(_QWORD *)(a3 + 32);
          v11 = v91;
        }
        v75 = v73;
        if ( (v74 & 0x20000) != 0 )
        {
          v76 = *(_QWORD *)(a3 + 448);
          if ( v76 < v73 )
          {
            v77 = (v74 & 0x200) == 0;
            goto LABEL_225;
          }
          if ( *(_QWORD *)(a3 + 40) > v73 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) && v73 != 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (__int64)((v73 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v76 )
              {
                if ( (v74 & 0x200) != 0 )
                {
                  v75 = *(_QWORD *)(a3 + 32);
                  v11 = v91;
                }
                *(_QWORD *)(a3 + 448) = (v75 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
              goto LABEL_228;
            }
            if ( (v74 & 0x200) == 0 )
              goto LABEL_227;
            v77 = v76 == v73;
LABEL_225:
            if ( !v77 )
            {
              v75 = *(_QWORD *)(a3 + 32);
              v11 = v91;
            }
LABEL_227:
            *(_QWORD *)(a3 + 448) = v75;
          }
        }
LABEL_228:
        *(_QWORD *)(a3 + 40) = v75;
        goto LABEL_229;
      }
      v68 = v11 + v94.QuadPart;
      v69 = *(_QWORD *)(a3 + 448);
      if ( v69 < v11 + v94.QuadPart )
      {
        v70 = (v67 & 0x200) == 0;
        goto LABEL_207;
      }
      if ( *(_QWORD *)(a3 + 40) <= v68 )
        goto LABEL_210;
      if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
      {
        if ( (v67 & 0x200) == 0 )
        {
LABEL_209:
          *(_QWORD *)(a3 + 448) = v68;
          goto LABEL_210;
        }
        v70 = v69 == v68;
LABEL_207:
        if ( !v70 )
          v11 = v91;
        goto LABEL_209;
      }
      if ( v68 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v67 & 0x200) == 0 )
        {
LABEL_204:
          *(_QWORD *)(a3 + 448) = v68;
          goto LABEL_210;
        }
        v71 = v69 == 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v68 = (v68 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v68 >= v69 )
          goto LABEL_210;
        v71 = (v67 & 0x200) == 0;
      }
      if ( !v71 )
        v11 = v91;
      goto LABEL_204;
    }
LABEL_230:
    if ( v98 && (*(_DWORD *)(v98 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
    {
      TxfLogRedoZeroData(a1, v98, a3, (unsigned int)&v94, (__int64)&v91);
      v11 = v91;
    }
    NtfsCheckpointCurrentTransaction(a1);
    v10 = v6->QuadPart;
    v100 = v6->QuadPart;
    if ( v11 )
      v6->QuadPart = v94.QuadPart + v11;
    if ( v88 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v78 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v78 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v78 + 112));
      v88 = 0;
    }
    if ( v87 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v87 = 0;
    }
    v8 = (__int64)a2;
    if ( a2 && v93 )
      CcCanIWrite(a2, 0x40000u, 1u, 0);
  }
  if ( v8 )
  {
    v11 = a5 - QuadPart;
    v91 = a5 - QuadPart;
    v21 = a5 - QuadPart;
    if ( a5 > v14 )
    {
      v11 = v14 - QuadPart;
      v91 = v14 - QuadPart;
      v21 = v14 - QuadPart;
    }
    if ( v21 > 0x40000000 )
      v11 = 0x40000000LL;
    v91 = v11;
    v22 = NtfsCheckLocksInZeroRange(a1, *(_QWORD *)(a1 + 104), a3, v8, v6, v11);
    v89 = v22;
    if ( v22 )
    {
      if ( v22 != 264 )
        goto LABEL_250;
    }
  }
  NtfsPostUsnChangeWithOverrideOption(a1, a3, 1u, 0, v6->QuadPart, v11, 0LL);
  NtfsReleaseExclusiveFcbList(a1);
  if ( v8 )
    NtfsUpdateFileTimestampsForModification(v8, *(_QWORD *)(a3 + 168), *(_QWORD *)(v8 + 32));
  if ( v98 )
  {
    v24 = *v6;
    v25 = *(_QWORD *)(a3 + 32);
    if ( v6->QuadPart < v25 )
    {
      v101 = 0LL;
      v102 = 0LL;
      if ( a5 <= v25 )
        v25 = a5;
      v26 = v25 - v24.QuadPart;
      v101 = v26;
      v27 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
      v102 = v27;
      v29 = 0;
      if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
      {
        v28 = *(_QWORD *)(a3 + 512);
        if ( v28 )
        {
          if ( (*(_DWORD *)(v28 + 24) & 0x800) != 0 )
            v29 = 1;
        }
      }
      v89 = TxfLogPriorToWrite(
              a1,
              (__int64)a2,
              (__int64)v27,
              v6->QuadPart,
              v26,
              0LL,
              v29,
              *(_WORD *)(a3 + 444) & 0x80FF);
      if ( v27 )
        TxfDereferenceTxfVscb(v27, 0, v30, 0);
      if ( v89 < 0 )
        goto LABEL_250;
      if ( (*((_BYTE *)a2 + 80) & 0x10) != 0 || (*(_WORD *)(a3 + 444) & 0x80FF) != 0 || (*(_BYTE *)(a3 + 184) & 8) != 0 )
        TxfFlushUndoPriorToDiskWrite(a1, a2, v6->QuadPart, (unsigned int)(a5 - v6->LowPart));
    }
  }
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 )
  {
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v89 = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v89);
    }
    if ( v10 == -1 )
    {
      v35 = *v6;
      v36 = *(_QWORD *)(a3 + 40);
      if ( v6->QuadPart > v36 )
      {
        memset(v106, 0, 0x58uLL);
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          v89 = NtfsCacheCoherencyFlush(a1, v37, a3, v36, v35.QuadPart - v36, 1, 0);
          if ( v89 == -1073740747 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 213905LL);
            v89 = -1073741797;
            v10 = v100;
          }
          if ( v89 < 0 )
            goto LABEL_250;
        }
        if ( v6->QuadPart > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext(a1, v106, 0);
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 2u;
          if ( !NtfsZeroData(a1, a3, a2, *(_QWORD *)(a3 + 40), v6->QuadPart - *(_QWORD *)(a3 + 40), 0LL) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 213950LL);
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~2u;
          NtfsFreeIoContext(a1);
        }
      }
    }
    goto LABEL_107;
  }
  v31 = v6->QuadPart;
  v32 = a5 - v6->QuadPart;
  v91 = v32;
  v33 = *(_QWORD *)(a3 + 32);
  if ( a5 > v33 )
  {
    v32 = v33 - v31;
    v91 = v33 - v31;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
    goto LABEL_73;
  v89 = NtfsCacheCoherencyFlush(a1, v23, a3, v31, v32, 1, 0);
  if ( v89 == -1073740747 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 213805LL);
    v89 = -1073741797;
    v32 = v91;
  }
  if ( v89 >= 0 )
  {
LABEL_73:
    if ( !v87 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v87 = 1;
    }
    memset(v105, 0, 0x58uLL);
    v90 = 1;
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
            (__int64)v105)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213834, v34, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003434ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213834LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 213834LL);
    }
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a3 + 168), v6->LowPart, 0LL, v32, 0, 1, 0, 0, (__int64 *)v105);
    if ( v98 && (*(_DWORD *)(v98 + 16) & 0x9000000) != 0 )
    {
      TxfLogRedoZeroData(a1, v98, a3, (_DWORD)v6, (__int64)&v91);
      v32 = v91;
    }
    NtfsCheckpointCurrentTransaction(a1);
    v6->QuadPart += v32;
LABEL_134:
    if ( !v89 && a2 && (*((_DWORD *)a2 + 20) & 0x18) != 0 )
    {
      if ( (a6 & 1) == 0 )
      {
        if ( *(_DWORD *)(a3 + 192) != *(_DWORD *)(a3 + 188) || *(_BYTE *)(a3 + 444) )
        {
          v89 = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
          NtfsNormalizeAndCleanupTransaction(a1, &v89);
          if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
          {
            if ( !v87 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              v87 = 1;
            }
            NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 0);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        else
        {
          if ( !v87 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, a3, 0);
            v87 = 1;
          }
          NtfsFlushAndPurgeScb(a1, a3);
        }
      }
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 232LL), NtfsLargeMax, 0, 0LL);
    }
  }
LABEL_250:
  if ( v89 == 259 )
  {
    if ( v88 )
    {
      if ( *(_WORD *)a3 != 1794 )
        a3 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
    }
  }
  else
  {
    if ( v88 )
    {
      if ( *(_DWORD *)(a1 + 24) || (NtfsUnlockFsRtlHeader(a1, a3), *(_DWORD *)(a1 + 24)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v80 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v80 || v80 == *(_QWORD *)(a3 + 168) )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(a3 + 168);
            break;
          }
        }
      }
      else
      {
        v83 = *(_QWORD *)(a3 + 168);
        if ( *(_WORD *)v83 != 1794 )
          v83 = *(_QWORD *)(v83 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v83 + 112));
        for ( k = 0; k < 2; ++k )
        {
          if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(a3 + 168) )
            *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
        }
      }
    }
    if ( v87 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    v81 = *(_QWORD *)(a1 + 136);
    v82 = *(_DWORD *)(v81 + 4);
    if ( (v82 & 2) != 0 )
      *(_DWORD *)(v81 + 4) = v82 & 0xFFFFFFFD;
    NtfsFreeIoContext(a1);
  }
  if ( v90 )
    NtfsCleanupAttributeContext(v14, v105);
  return (unsigned int)v89;
}
