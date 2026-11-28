/*
 * XREFs of TxfActOnFile @ 0x1C016E59C
 * Callers:
 *     TxfActOnAllStreamsForTransaction @ 0x1C016E4E8 (TxfActOnAllStreamsForTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01AC624 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C020FF60 (NtfsCheckScbForLinkRemoval.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C00035B4 (NtfsReleaseSharedResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     TxfCompleteRequest @ 0x1C002CCF4 (TxfCompleteRequest.c)
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C002CD64 (TxfReleaseTxfFcbCheckDelete.c)
 *     TxfCurrentWritableVersion @ 0x1C002D328 (TxfCurrentWritableVersion.c)
 *     TxfActOnFileExceptionFilter @ 0x1C005B220 (TxfActOnFileExceptionFilter.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00CB1C8 (NtfsDecrementScbCloseCount.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsFlushUserStream @ 0x1C00FF944 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B484 (NtfsCheckpointForLogFileFull.c)
 *     TxfDereferenceTxfScb @ 0x1C016F5C4 (TxfDereferenceTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0186884 (TxfDeleteTxfRmcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsFixupQuota @ 0x1C023A95C (NtfsFixupQuota.c)
 *     TxfFloatNonpagedScb @ 0x1C02683D0 (TxfFloatNonpagedScb.c)
 */

__int64 __fastcall TxfActOnFile(
        __int64 a1,
        PERESOURCE *a2,
        int a3,
        int a4,
        unsigned int a5,
        CLFS_LSN *plsn1,
        __int64 a7)
{
  __int64 v8; // rbx
  int v9; // r13d
  BOOLEAN v10; // r12
  PERESOURCE *v11; // r14
  _QWORD *v12; // rax
  __int64 v13; // r9
  BOOLEAN v14; // r14
  unsigned int i; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int j; // ecx
  __int64 v19; // rcx
  unsigned int k; // eax
  unsigned int m; // ecx
  __int64 v22; // rcx
  unsigned int n; // eax
  PERESOURCE *v24; // r12
  __int64 v25; // r14
  PSLIST_ENTRY Scb; // rax
  char v27; // bl
  char v28; // r12
  char v29; // r14
  _SLIST_ENTRY *Next; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rbx
  __int64 v36; // rdx
  int v37; // ecx
  unsigned __int64 v38; // rax
  __int64 v39; // r8
  int v40; // r8d
  __int64 v41; // rdx
  _QWORD *v42; // rax
  PVOID *v43; // rbx
  __int64 v44; // rdx
  _QWORD *v45; // rcx
  __int64 v46; // rdx
  void *v47; // rcx
  CLFS_LSN *v48; // r14
  int v49; // r8d
  __int64 v50; // rdx
  __int64 v51; // r14
  CLFS_LSN *v52; // r12
  CLFS_LSN *v53; // rax
  CLFS_LSN v54; // rdx
  CLFS_LSN *ullOffset; // rcx
  unsigned int jj; // ecx
  PERESOURCE ii; // rcx
  __int64 v58; // rcx
  unsigned int kk; // eax
  int v60; // ebx
  int Timeout; // [rsp+20h] [rbp-128h]
  char v63; // [rsp+71h] [rbp-D7h]
  char v64; // [rsp+72h] [rbp-D6h]
  char v65; // [rsp+73h] [rbp-D5h]
  NTSTATUS Status; // [rsp+74h] [rbp-D4h]
  char v67; // [rsp+79h] [rbp-CFh]
  char v68; // [rsp+7Bh] [rbp-CDh]
  __int64 v69; // [rsp+80h] [rbp-C8h]
  __int64 v70; // [rsp+88h] [rbp-C0h]
  __int64 v71; // [rsp+90h] [rbp-B8h]
  __int64 v72; // [rsp+A8h] [rbp-A0h]
  __int64 v73; // [rsp+D0h] [rbp-78h]
  _QWORD *v74; // [rsp+D8h] [rbp-70h]
  PERESOURCE *v75; // [rsp+E0h] [rbp-68h]
  __int128 Buffer; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v78; // [rsp+100h] [rbp-48h]
  PERESOURCE *v79; // [rsp+158h] [rbp+10h] BYREF
  int v80; // [rsp+160h] [rbp+18h]
  int v81; // [rsp+168h] [rbp+20h]

  v81 = a4;
  v80 = a3;
  v79 = a2;
  Buffer = 0LL;
  v8 = 0LL;
  v70 = 0LL;
  v72 = 0LL;
  v64 = 0;
  v9 = 0;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  do
  {
    if ( v9 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(a1);
    }
    else if ( v9 != -1073741608 )
    {
      goto LABEL_7;
    }
    if ( a1 )
      NtfsPreRequestProcessingExtend(a1, v9);
LABEL_7:
    v10 = 0;
    v67 = 0;
    v9 = 0;
    Status = 0;
    v63 = 0;
    v65 = 1;
    v11 = v79;
    *(_QWORD *)&Buffer = v79[1];
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    v12 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 1344LL), &Buffer);
    v74 = v12;
    if ( v12 )
    {
      v8 = v12[1];
      v70 = v8;
      if ( (v80 & 0x8000) == 0 )
      {
        if ( !v80 && !v81 && a5 == 4 )
        {
          if ( *(PERESOURCE **)(v8 + 328) == v11 )
          {
            ExAcquireResourceExclusiveLite(v11[17], 1u);
            *((_DWORD *)v11 + 1) &= ~0x4000u;
            ExReleaseResourceLite(v11[17]);
          }
LABEL_221:
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          goto LABEL_222;
        }
        while ( !v63 )
        {
          v14 = 1;
          if ( v10 )
            NtfsPurgeFileRecordCache(a1);
          if ( *(_QWORD *)(v8 + 112) )
          {
            v14 = NtfsAcquirePagingResourceExclusive(0LL, v8, v10);
            if ( v14 )
            {
              if ( NtfsAcquirePagingResourceExclusive(a1, v8, 1u) )
              {
                for ( i = 0; i < 2; ++i )
                {
                  v16 = *(_QWORD *)(a1 + 8LL * i + 40);
                  if ( !v16 || v16 == v8 )
                  {
                    *(_QWORD *)(a1 + 8LL * i + 40) = v8;
                    break;
                  }
                }
              }
              v17 = v8;
              if ( *(_WORD *)v8 != 1794 )
                v17 = *(_QWORD *)(v8 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
            }
          }
          if ( v14 && NtfsAcquireExclusiveFcb(a1, v8, 0LL, v10 != 0 ? 5 : 3) )
          {
            *(_DWORD *)(v8 + 4) |= 0x80000000;
            if ( v10 )
            {
              ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
              v64 = 0;
              v9 = 0;
              v8 = v70;
              v10 = v67;
            }
            v63 = 1;
          }
          else
          {
            for ( j = 0; j < 2; ++j )
            {
              if ( *(_QWORD *)(a1 + 8LL * j + 40) == v8 )
              {
                v19 = v8;
                if ( *(_WORD *)v8 != 1794 )
                  v19 = *(_QWORD *)(v8 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
                if ( a1 )
                {
                  for ( k = 0; k < 2; ++k )
                  {
                    if ( *(_QWORD *)(a1 + 8LL * k + 40) == v8 )
                      *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                  }
                }
                break;
              }
            }
            _InterlockedAdd((volatile signed __int32 *)(v8 + 28), 1u);
            v64 = 1;
            v10 = 1;
            v67 = 1;
            ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
            v9 = 0;
            v8 = v70;
          }
        }
      }
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        if ( v63 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == v8 )
            {
              v22 = v8;
              if ( *(_WORD *)v8 != 1794 )
                v22 = *(_QWORD *)(v8 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v22 + 112));
              if ( a1 )
              {
                for ( n = 0; n < 2; ++n )
                {
                  if ( *(_QWORD *)(a1 + 8LL * n + 40) == v8 )
                    *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
                }
              }
              break;
            }
          }
          NtfsReleaseFcbEx(a1, v8, 0);
        }
        v74 = 0LL;
      }
    }
    if ( v74 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedAdd((volatile signed __int32 *)(v8 + 24), 1u);
      v8 = v70;
      v72 = v70;
      if ( (*(_DWORD *)(v70 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v70, 0LL, 0LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v70 + 96) + 4512LL) & 0x10) != 0 )
          NtfsFixupQuota(a1, v70);
        if ( *(_DWORD *)(a1 + 24) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseSharedResources(a1);
        }
      }
      v24 = v79;
      v75 = v79;
      ExAcquireResourceExclusiveLite(v79[17], 1u);
      v25 = (__int64)v24[4];
      v73 = v25;
      if ( v25 )
        ++*(_DWORD *)(v25 + 28);
      v9 = 0;
      while ( v25 )
      {
        if ( *(_DWORD *)(v25 + 4) == 128 )
        {
          Scb = NtfsCreateScb(a1, v8, 128, (const void **)(v25 + 8), 1, v25, 0LL);
          v71 = (__int64)Scb;
          if ( Scb && LODWORD(Scb[15].Next) == 128 )
          {
            v27 = 0;
            v68 = 0;
            v28 = 0;
            _InterlockedAdd((volatile signed __int32 *)&Scb[12].Next + 1, 1u);
            v69 = (__int64)Scb;
            v29 = v81;
            if ( (v81 & 1) != 0 && *((_WORD *)v79 + 72)
              || (v81 & 2) != 0
              && (BYTE4(Scb->Next) & 0x20) != 0
              && (Next = Scb[32].Next) != 0LL
              && (*(_DWORD *)(&Next[1].Next + 1) & 0x800) != 0
              || (v81 & 8) != 0 && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v71 + 272) + 16LL), 0LL)
              || (v29 & 4) != 0 && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v71 + 272) + 16LL), 0LL) )
            {
              v27 = 1;
              v68 = 1;
            }
            if ( (v80 & 1) != 0
              || (v80 & 0x20) != 0 && v27
              || (v80 & 4) != 0 && (*((_DWORD *)v79 + 1) & 0x2000) != 0
              || (v80 & 8) != 0
              && (*(_BYTE *)(v71 + 4) & 0x20) != 0
              && (v31 = *(_QWORD *)(v71 + 512)) != 0
              && (*(_DWORD *)(v31 + 24) & 0x800) != 0
              || (v80 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v71 + 512) + 24LL) & 0x400) != 0 && v27
              || (v80 & 0x10) != 0
              && (*(_BYTE *)(v71 + 4) & 0x20) != 0
              && (v32 = *(_QWORD *)(v71 + 512)) != 0
              && (*(_DWORD *)(v32 + 24) & 0x800) != 0
              && !v27 )
            {
              v28 = 1;
            }
            if ( v28 || (v80 & 0x40) == 0 )
            {
              v25 = v73;
            }
            else
            {
              v25 = v73;
              v33 = TxfCurrentWritableVersion(v73, 1, 0);
              v34 = v33;
              if ( v33 && (!RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v33 + 152)) || *(_QWORD *)(v34 + 288)) )
                v28 = 1;
            }
            if ( v28 )
            {
              *(_DWORD *)(v71 + 496) |= 0x40000000u;
              *(_DWORD *)(*(_QWORD *)(v71 + 512) + 24LL) |= 0x20000000u;
              v24 = v75;
              ExReleaseResourceLite(v75[17]);
              v9 = NtfsFlushUserStream(a1, v71, 0LL, 0, 0);
              Status = v9;
              v35 = v71;
              *(_DWORD *)(v71 + 496) &= ~0x40000000u;
              v36 = *(_QWORD *)(a1 + 136);
              v37 = *(_DWORD *)(v36 + 20);
              if ( v37 == -1073741432
                || (v38 = (unsigned int)(v37 + 1073741670), (unsigned int)v38 <= 0x3E)
                && (v39 = 0x4000004000000289LL, _bittest64(&v39, v38))
                || (unsigned int)(v37 + 1073741811) <= 0x15 && (v40 = 2098243, _bittest(&v40, v37 + 1073741811))
                || v37 == -1073741697
                || v37 == -1072037841
                || v37 == -1072037845
                || v37 == -1073741496
                || v37 == -1073741202
                || v37 == -2147483626
                || v37 == -1073741435 )
              {
                if ( (*(_DWORD *)(v36 + 428) & 0x20) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967266LL, 3412328LL);
                  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = -30;
                  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) &= ~0x20u;
                  v42 = *(_QWORD **)(a1 + 432);
                  v43 = (PVOID *)(v42 - 7);
                  v44 = *v42;
                  v45 = (_QWORD *)v42[1];
                  if ( *(_QWORD **)(*v42 + 8LL) != v42 || (_QWORD *)*v45 != v42 )
                    __fastfail(3u);
                  *v45 = v44;
                  *(_QWORD *)(v44 + 8) = v45;
                  _InterlockedDecrement((volatile signed __int32 *)v43[4] + 12);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v43[4] + 16, 0xFFFFFFFF) == 1 )
                    TxfDeleteTxfRmcb(v43[4]);
                  ExFreeToNPagedLookasideList(&TxfFcbCleanupLookasideList, v43);
                  v36 = *(_QWORD *)(a1 + 136);
                }
                v46 = *(unsigned int *)(v36 + 20);
                if ( NtfsStatusDebugFlags
                  && (_DWORD)v46
                  && (_DWORD)v46 != 294
                  && (unsigned int)(v46 - 298) > 1
                  && (unsigned int)v46 < 0xFFFFFFED
                  && (_DWORD)v46 != -1073741802
                  && (unsigned int)(v46 + 2147483643) > 1
                  && (_DWORD)v46 != 259
                  && (_DWORD)v46 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v46, 3412359LL);
                }
                ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL));
              }
              if ( v9 < 0 )
              {
                ++*((_DWORD *)TxfData + 3);
                if ( v9 == -1073741740 )
                {
                  v41 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
                  if ( NtfsStatusDebugFlags )
                  {
                    if ( (_DWORD)v41
                      && (_DWORD)v41 != 294
                      && (unsigned int)(v41 - 298) > 1
                      && (unsigned int)v41 < 0xFFFFFFED
                      && (_DWORD)v41 != -1073741802
                      && (unsigned int)(v41 + 2147483643) > 1
                      && (_DWORD)v41 != 259
                      && (_DWORD)v41 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v41, 3412446LL);
                    }
                  }
                }
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v9 < 0xFFFFFFED
                  && v9 != -1073741802
                  && (unsigned int)(v9 + 2147483643) > 1
                  && v9 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v9, 3412449LL);
                }
                ExRaiseStatus(v9);
              }
              ExAcquireResourceExclusiveLite(v75[17], 1u);
              *(_DWORD *)(*(_QWORD *)(v69 + 512) + 24LL) |= 0x40000000u;
              if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v69 + 272) + 16LL), 0LL) )
                *(_DWORD *)(*(_QWORD *)(v69 + 512) + 24LL) &= ~0x800u;
              *(_DWORD *)(*(_QWORD *)(v69 + 512) + 24LL) &= ~0x400u;
              ExReleaseResourceLite(v75[17]);
              NtfsWriteFileSizes(a1, v69, 0LL, 1, 1, 1);
              if ( *(_DWORD *)(a1 + 24) )
                NtfsCheckpointCurrentTransaction(a1);
              NtfsPurgeFileRecordCache(a1);
              ExAcquireResourceExclusiveLite(v75[17], 1u);
            }
            else
            {
              v65 = 0;
              v9 = Status;
              v24 = v75;
              v35 = v71;
            }
            *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
            if ( v68 )
            {
              TxfFloatNonpagedScb(a1, v35);
              *(_DWORD *)(*(_QWORD *)(v35 + 512) + 24LL) &= ~0x800u;
            }
            NtfsDecrementScbCloseCount((_WORD *)v35);
            v8 = v70;
          }
          else
          {
            *(_DWORD *)(v25 + 24) &= 0xFFFFF3FF;
          }
        }
        v47 = (void *)v25;
        v78 = v25;
        v25 = *(_QWORD *)(v25 + 72);
        v73 = v25;
        if ( v25 )
          ++*(_DWORD *)(v25 + 28);
        TxfDereferenceTxfScb(v47);
        ExAcquireResourceExclusiveLite(v24[17], 1u);
      }
      ExReleaseResourceLite(v24[17]);
      if ( v65 )
      {
        v48 = plsn1;
        if ( plsn1 )
        {
          if ( ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v8 + 256)) )
          {
            TxfUpdateTxfDataAttributeMembers(a1, v8, v49, v13, Timeout, 0, 0, 0LL, (__int64)v48, 0LL, 0LL, 0LL, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      v50 = a5;
      if ( (a5 & 1) != 0 && v65 )
        *(_DWORD *)(*(_QWORD *)(v8 + 328) + 4LL) |= 0x80u;
      if ( (v50 & 2) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 328) + 4LL) |= 0x4000u;
      }
      else if ( (v50 & 4) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 328) + 4LL) &= ~0x4000u;
      }
    }
    else
    {
      v50 = a5;
      if ( (a5 & 1) != 0 )
        *((_DWORD *)v79 + 1) |= 0x80u;
      if ( (v50 & 2) != 0 )
      {
        *((_DWORD *)v79 + 1) |= 0x4000u;
      }
      else if ( (v50 & 4) != 0 )
      {
        *((_DWORD *)v79 + 1) &= ~0x4000u;
      }
      for ( ii = v79[4]; ii; ii = *(PERESOURCE *)&ii->NumberOfSharedWaiters )
        *(_DWORD *)&ii->ActiveCount &= 0xFFFFF3FF;
    }
    if ( v65 )
    {
      v51 = a7;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a7 + 24) + 856LL), Executive, 0, 0, 0LL);
      v52 = (CLFS_LSN *)v79;
      ExAcquireResourceExclusiveLite(v79[17], 1u);
      v53 = v52 + 13;
      v54 = v52[13];
      if ( (CLFS_LSN *)v54.ullOffset != &v52[13] )
      {
        ullOffset = (CLFS_LSN *)v52[14].ullOffset;
        if ( *(CLFS_LSN **)(v54.ullOffset + 8) != v53 || (CLFS_LSN *)ullOffset->ullOffset != v53 )
          __fastfail(3u);
        *ullOffset = v54;
        *(_QWORD *)(v54.ullOffset + 8) = ullOffset;
        v52[14].ullOffset = (ULONGLONG)&v52[13];
        v53->ullOffset = (ULONGLONG)v53;
        v52[15] = CLFS_LSN_INVALID_EXT;
      }
      TxfReleaseTxfFcbCheckDelete((PVOID *)&v79);
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v51 + 24) + 856LL), 0);
    }
    if ( !v74 )
      goto LABEL_221;
    if ( v63 )
    {
      for ( jj = 0; jj < 2; ++jj )
      {
        if ( *(_QWORD *)(a1 + 8LL * jj + 40) == v8 )
        {
          v58 = v8;
          if ( *(_WORD *)v8 != 1794 )
            v58 = *(_QWORD *)(v8 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v58 + 112));
          if ( a1 )
          {
            for ( kk = 0; kk < 2; ++kk )
            {
              if ( *(_QWORD *)(a1 + 8LL * kk + 40) == v8 )
                *(_QWORD *)(a1 + 8LL * kk + 40) = 0LL;
            }
          }
          break;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
    v72 = 0LL;
    v8 = v70;
    *(_DWORD *)(v70 + 4) &= ~0x80000000;
    if ( v63 )
    {
      NtfsReleaseFcbEx(a1, v70, 0);
      v63 = 0;
    }
    v9 = Status;
LABEL_222:
    if ( v72 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
      v72 = 0LL;
      v9 = Status;
      v8 = v70;
    }
    if ( v64 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      v64 = 0;
      v9 = Status;
      v8 = v70;
    }
    if ( v63 )
      *(_DWORD *)(v8 + 4) &= ~0x80000000;
  }
  while ( v9 == -1073741432 || v9 == -1073741608 );
  if ( v9 >= 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = v9;
  v60 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = v60 | 0x10000;
  LOBYTE(v50) = v9 >= 0;
  TxfCompleteRequest((_QWORD *)a1, v50, 0LL, v13);
  *(_DWORD *)(a1 + 12) &= v60 | 0xFFFEFFFF;
  return (unsigned int)v9;
}
