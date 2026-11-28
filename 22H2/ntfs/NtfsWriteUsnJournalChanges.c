/*
 * XREFs of NtfsWriteUsnJournalChanges @ 0x1C011A420
 * Callers:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsCleanupTransaction @ 0x1C001A8B0 (NtfsCleanupTransaction.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029FD0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004A8E8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsIterateMft @ 0x1C00CCA08 (NtfsIterateMft.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00D36BC (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2210 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00EDE50 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 *     NtfsCommonClose @ 0x1C00F4F40 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C01000C8 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsTrimUsnJournal @ 0x1C0109C08 (NtfsTrimUsnJournal.c)
 *     NtfsSetAllocationInfo @ 0x1C011FAB4 (NtfsSetAllocationInfo.c)
 *     NtfsCommonSetInformation @ 0x1C0120E90 (NtfsCommonSetInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0122130 (NtfsSetEndOfFileInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015FE40 (NtfsCommonQueryVolumeInfo.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016CE48 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01A15C0 (TxfMarkObjectAsClfsLog.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022A670 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C022CF5C (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0240C1C (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C00130A0 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C00660D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00CA250 (NtfsPersistStorageReserveChanges.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C011A884 (NtfsWriteFcbUsnRecordToJournal.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C016D038 (TxfSaveUsnJournalEntryForCommit.c)
 */

void __fastcall NtfsWriteUsnJournalChanges(__int64 a1)
{
  __int64 v2; // rdi
  char v3; // r14
  char v4; // r12
  char v5; // r13
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rcx
  __int64 *i; // rcx
  int v20; // [rsp+88h] [rbp+10h]
  __int64 v21; // [rsp+90h] [rbp+18h]
  __int64 v22; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0LL;
  v21 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = a1 + 224;
  v7 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v7 + 4) & 0x80000) != 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 168LL) + 104LL)
                                                     + 64LL))
    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL)
                                                                         + 168LL)
                                                             + 104LL)
                                                 + 64LL)) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( IrpContext->Vcb->VcbState, VCB_STATE_USN_JOURNAL_ACTIVE ) |"
                                                    "| NtfsIsExclusiveScb( IrpContext->Vcb->UsnJournal ) || !NtfsIsShared"
                                                    "Scb( IrpContext->Vcb->MftScb )");
  }
  v8 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v8 + 4) & 0x80000) != 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 40) + 168LL) + 104LL)
                                                     + 64LL))
    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 72LL)
                                                                         + 168LL)
                                                             + 104LL)
                                                 + 64LL)) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( IrpContext->Vcb->VcbState, VCB_STATE_USN_JOURNAL_ACTIVE ) |"
                                                    "| NtfsIsExclusiveScb( IrpContext->Vcb->UsnJournal ) || !NtfsIsShared"
                                                    "Scb( IrpContext->Vcb->BitmapScb )");
  }
  do
  {
    if ( (*(_DWORD *)(v6 + 32) & 1) == 0 )
      goto LABEL_43;
    v9 = *(_QWORD *)(v6 + 8);
    if ( v9 )
    {
      v10 = *(_QWORD *)(v9 + 96);
      v11 = *(_QWORD *)(v10 + 40);
      v21 = v11;
      v20 = *(_DWORD *)(a1 + 12);
      *(_DWORD *)(a1 + 12) = v20 | 1;
      v12 = 0LL;
      v22 = 0LL;
      if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
      {
        NtfsPersistStorageReserveChanges(a1);
        v11 = v21;
      }
      if ( !v4 )
      {
        if ( (*(_DWORD *)(v10 + 4) & 0x80000) == 0 )
          goto LABEL_19;
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 104LL) + 64LL)) )
        {
          NtfsAcquireExclusiveScbEx(a1, v21, 0);
          v4 = 1;
        }
      }
      if ( (*(_DWORD *)(v10 + 4) & 0x80000) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 96) + 40LL) + 496LL) & 0x4000000) != 0 )
      {
        goto LABEL_34;
      }
LABEL_19:
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
      v13 = *(_QWORD *)(v9 + 288);
      if ( v13 )
      {
        if ( !*(_DWORD *)(v13 + 248) )
        {
          *(_DWORD *)(v13 + 252) = *(_DWORD *)(a1 + 264);
          v13 = *(_QWORD *)(v9 + 288);
        }
        *(_DWORD *)(v13 + 248) |= *(_DWORD *)(v6 + 24);
        *(_DWORD *)(*(_QWORD *)(v9 + 288) + 252LL) &= ~*(_DWORD *)(v6 + 28);
        *(_DWORD *)(*(_QWORD *)(v9 + 288) + 260LL) = *(_DWORD *)(v9 + 176) & 0x5AFFB7;
        if ( (*(_DWORD *)(v9 + 176) & 0x30000000) != 0 )
          *(_DWORD *)(*(_QWORD *)(v9 + 288) + 260LL) |= 0x10u;
        v14 = *(_QWORD *)(v9 + 288);
        if ( !*(_DWORD *)(v14 + 260) )
          *(_DWORD *)(v14 + 260) = 128;
        v15 = *(_QWORD *)(v9 + 320);
        if ( !v15 || !*(_QWORD *)(v15 + 24) )
        {
          v12 = *(_QWORD *)(v9 + 288);
          v22 = v12;
          ++*(_DWORD *)(v12 + 4);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          if ( (*(_DWORD *)(v10 + 4) & 0x80000) != 0 )
            NtfsWriteFcbUsnRecordToJournal(a1, v9, v12 + 208, v21, v12, v6);
          goto LABEL_34;
        }
        v16 = *(_QWORD *)(v9 + 288);
        v17 = *(_DWORD *)(v16 + 248);
        if ( (v17 & 0x80003000) != 0 )
        {
          v12 = *(_QWORD *)(v9 + 288);
          v22 = v12;
          ++*(_DWORD *)(v16 + 4);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v9 + 96) + 6512LL), Executive, 0, 0, 0LL);
          v5 = 1;
          TxfSaveUsnJournalEntryForCommit(v18, v9);
LABEL_34:
          if ( v5 )
          {
            KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v9 + 96) + 6512LL), 0);
            v5 = 0;
          }
          if ( v12 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
            NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(&v22);
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          }
          if ( v4 && *(_DWORD *)(a1 + 24) )
            *(_DWORD *)(a1 + 4) |= 0x2000u;
          *(_DWORD *)(a1 + 12) &= v20 | 0xFFFFFFFE;
          *(_DWORD *)(v6 + 32) &= ~1u;
          v3 = 1;
          goto LABEL_42;
        }
        *(_DWORD *)(v15 + 148) |= v17;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
      goto LABEL_34;
    }
LABEL_42:
    v2 = v21;
LABEL_43:
    v6 = *(_QWORD *)v6;
  }
  while ( v6 );
  if ( v3 )
  {
    *(_DWORD *)(a1 + 256) &= ~1u;
    for ( i = *(__int64 **)(a1 + 224); i; i = (__int64 *)*i )
      *((_DWORD *)i + 8) &= ~1u;
  }
  if ( v4 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v2 + 168), 0);
}
