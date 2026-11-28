/*
 * XREFs of TxfDereferenceTxfVscb @ 0x1C017B510
 * Callers:
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0023870 (NtfsFillNetworkOpenInfo.c)
 *     NtfsPreWriteReturn @ 0x1C002F130 (NtfsPreWriteReturn.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0049410 (TxfDereferenceForDefaultReader.c)
 *     TxfOverwriteAttribute @ 0x1C0056D34 (TxfOverwriteAttribute.c)
 *     NtfsQueryNameInfo @ 0x1C00E2140 (NtfsQueryNameInfo.c)
 *     NtfsQueryStatInfo @ 0x1C01035F0 (NtfsQueryStatInfo.c)
 *     NtfsFillStandardInfo @ 0x1C01046F0 (NtfsFillStandardInfo.c)
 *     NtfsOpenNewAttr @ 0x1C0119D1C (NtfsOpenNewAttr.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C012B2B0 (TxfCheckForLockConflict.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsRemoveDataAttributes @ 0x1C01411B0 (NtfsRemoveDataAttributes.c)
 *     NtfsQueryBasicInfo @ 0x1C01556E0 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C0156224 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C0158A4C (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0161664 (NtfsQueryCompressedFileSize.c)
 *     TxfDeleteTxfFo @ 0x1C017B49C (TxfDeleteTxfFo.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01A9410 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C01A948C (TxfProcessTxfVscbDereferencesForEOT.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C01FAE24 (NtfsCompleteMdl.c)
 *     NtfsQueryStatLxInfo @ 0x1C0211230 (NtfsQueryStatLxInfo.c)
 *     TxfCreateBackupAttr @ 0x1C025BC20 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C025FD1C (TxfSetAttrSize.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C0261564 (TxfUndoChangesToTxfFcb.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0268524 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     TxfDeleteTxfVscb @ 0x1C017B5CC (TxfDeleteTxfVscb.c)
 */

void __fastcall TxfDereferenceTxfVscb(volatile signed __int32 *Entry, char a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rsi

  v4 = *((_QWORD *)Entry + 2);
  v6 = Entry;
  if ( v4 )
    v4 = *(_QWORD *)(v4 + 64);
  do
  {
    v7 = 0LL;
    if ( v4 && !a4 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v4 + 136), 1u);
      a4 = 1;
    }
    _InterlockedDecrement(v6 + 1);
    if ( a2 )
      --*(_DWORD *)(*((_QWORD *)v6 + 2) + 32LL);
    if ( !*((_DWORD *)v6 + 1) )
    {
      v7 = (volatile signed __int32 *)*((_QWORD *)v6 + 5);
      TxfDeleteTxfVscb((PVOID)v6);
      a4 = 0;
      a2 = 0;
    }
    v6 = v7;
  }
  while ( v7 );
  if ( a4 )
  {
    if ( v4 )
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 136));
  }
}
