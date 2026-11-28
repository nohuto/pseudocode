/*
 * XREFs of TxfDereferenceTxfFcb @ 0x1C016E3F4
 * Callers:
 *     TxfReleaseTempTxLock @ 0x1C005E268 (TxfReleaseTempTxLock.c)
 *     NtfsProcessRollbackStruct @ 0x1C010B1F0 (NtfsProcessRollbackStruct.c)
 *     NtfsDeleteFcb @ 0x1C0123060 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     TxfCleanupIsoSnapshots @ 0x1C016DD98 (TxfCleanupIsoSnapshots.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C016DE48 (TxfTransCleanupOnTransEnd.c)
 *     TxfDeleteTxfScb @ 0x1C016F61C (TxfDeleteTxfScb.c)
 *     TxfPostDeletedLinks @ 0x1C01701D4 (TxfPostDeletedLinks.c)
 *     TxfDeleteFile @ 0x1C017CAB4 (TxfDeleteFile.c)
 *     TxfDeleteTxfRmcb @ 0x1C0186884 (TxfDeleteTxfRmcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0189714 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDeleteLinks @ 0x1C01A7EDC (TxfDeleteLinks.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01AC624 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateBackupFile @ 0x1C025C128 (TxfCreateBackupFile.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025FAFC (TxfRestoreIsoSnapshots.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C0261564 (TxfUndoChangesToTxfFcb.c)
 *     TxfRedoCreateBackupFile @ 0x1C0273A3C (TxfRedoCreateBackupFile.c)
 *     TxfRollbackToSavepoint @ 0x1C027A8FC (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C027B410 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C027D094 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C016DC98 (TxfDeleteTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C01701D4 (TxfPostDeletedLinks.c)
 */

void __fastcall TxfDereferenceTxfFcb(PERESOURCE *Entry, char a2)
{
  bool v3; // zf
  PERESOURCE v4; // rax
  _QWORD *SharedWaiters; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    ExAcquireResourceExclusiveLite(Entry[17], 1u);
  if ( *((_WORD *)Entry + 8) == 2 )
  {
    v4 = Entry[6];
    if ( v4 )
    {
      SharedWaiters = v4->SharedWaiters;
      if ( SharedWaiters )
      {
        *SharedWaiters = v6;
        SharedWaiters[1] = v6;
        v6[0] = SharedWaiters;
        v6[1] = SharedWaiters;
        Entry[6]->SharedWaiters = 0LL;
        TxfPostDeletedLinks(Entry[5], v6);
      }
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[389]);
  v3 = (*((_WORD *)Entry + 8))-- == 1;
  if ( !v3 || Entry[4] )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[389]);
    ExReleaseResourceLite(Entry[17]);
  }
  else
  {
    TxfDeleteTxfFcb((char *)Entry);
  }
}
