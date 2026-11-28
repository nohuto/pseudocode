/*
 * XREFs of NtfsFreeSnapshotsForFcb @ 0x1C0014B20
 * Callers:
 *     NtfsReleaseSharedResources @ 0x1C00035B4 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000C240 (NtfsReleaseScbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002ABE0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfOverwriteAttribute @ 0x1C0056D34 (TxfOverwriteAttribute.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CC870 (NtfsQueryFileLayoutWorker.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00F2814 (NtfsUpdateFileDupInfo.c)
 *     NtfsFlushUserStream @ 0x1C00FF944 (NtfsFlushUserStream.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C0110F4C (NtfsWriteCompensationLogRecord.c)
 *     NtfsDeleteFcb @ 0x1C0123060 (NtfsDeleteFcb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsRenameToPrivateDir @ 0x1C013E790 (NtfsRenameToPrivateDir.c)
 *     NtfsZeroData @ 0x1C015E148 (NtfsZeroData.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsLookupLcnWorker @ 0x1C021BA60 (NtfsLookupLcnWorker.c)
 *     NtfsWriteRawEncrypted @ 0x1C022F378 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall NtfsFreeSnapshotsForFcb(_SLIST_ENTRY *a1, __int64 a2)
{
  PSLIST_ENTRY *p_Next; // rbx
  PSLIST_ENTRY result; // rax
  _SLIST_ENTRY *v6; // rsi
  _SLIST_ENTRY *v7; // r14
  _SLIST_ENTRY *Next; // rcx
  __int64 v9; // rdx
  char **v10; // rcx
  _SLIST_ENTRY *v11; // rdx

  p_Next = &a1[17].Next;
  result = a1[17].Next;
  if ( result != &a1[17] )
  {
    v6 = 0LL;
    while ( *((_WORD *)&result[-1].Next + 4) != 1831 )
    {
      result = result->Next;
      if ( result == (PSLIST_ENTRY)p_Next )
        goto LABEL_5;
    }
    v6 = (PSLIST_ENTRY)((char *)result - 8);
LABEL_5:
    if ( v6 )
    {
      while ( 1 )
      {
        result = *p_Next;
        v7 = 0LL;
        if ( *p_Next != (PSLIST_ENTRY)p_Next )
        {
          result = (PSLIST_ENTRY)*((_QWORD *)&v6->Next + 1);
          if ( result != (PSLIST_ENTRY)p_Next )
          {
            while ( *((_WORD *)&result[-1].Next + 4) != 1831 )
            {
              result = result->Next;
              if ( result == (PSLIST_ENTRY)p_Next )
                goto LABEL_10;
            }
            v7 = (PSLIST_ENTRY)((char *)result - 8);
          }
        }
LABEL_10:
        Next = v6[5].Next;
        if ( Next )
        {
          if ( a2 && *((_QWORD *)&Next[10].Next + 1) != a2 )
            goto LABEL_21;
          if ( (*(_DWORD *)(&Next[11].Next + 1) & 0x2000) != 0 || ((__int64)Next[31].Next & 0x4040) != 0 )
          {
            v11 = v6[5].Next;
            if ( LODWORD(Next[15].Next) == 256 && ((__int64)Next[31].Next & 0x40) != 0 )
            {
              LODWORD(Next[15].Next) = 0;
              v11 = v6[5].Next;
            }
            if ( (*(_DWORD *)(&v11[11].Next + 1) & 0x2000) != 0 || (Next = v11, ((__int64)v11[31].Next & 0x4000) != 0) )
            {
              if ( (*(_DWORD *)(&v11[11].Next + 1) & 0x2000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)&v6[5].Next[11].Next + 2, 0xFFFFDFFF);
              LODWORD(v6[5].Next[31].Next) &= ~0x4000u;
              Next = v6[5].Next;
            }
          }
          FsRtlAcquireHeaderMutex(&Next[6].Next + 1, &Next[9]);
          v6[5].Next[30].Next = 0LL;
          FsRtlReleaseHeaderMutex(&v6[5].Next[6].Next + 1, &v6[5].Next[9]);
        }
        v9 = *((_QWORD *)&v6->Next + 1);
        if ( *(_SLIST_ENTRY **)(v9 + 8) != (_SLIST_ENTRY *)(&v6->Next + 1)
          || (v10 = (char **)v6[1].Next, *v10 != (char *)(&v6->Next + 1)) )
        {
          __fastfail(3u);
        }
        result = a1 + 31;
        *v10 = (char *)v9;
        *(_QWORD *)(v9 + 8) = v10;
        if ( v6 != &a1[31] )
        {
          ++unk_1C00B0E9C;
          if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) >= unk_1C00B0E90 )
          {
            ++unk_1C00B0EA0;
            result = (PSLIST_ENTRY)unk_1C00B0EB8(v6);
          }
          else
          {
            result = ExpInterlockedPushEntrySList(&NtfsScbSnapshotLookasideList, v6);
          }
        }
LABEL_21:
        if ( !v7 )
          return result;
        v6 = v7;
      }
    }
  }
  return result;
}
