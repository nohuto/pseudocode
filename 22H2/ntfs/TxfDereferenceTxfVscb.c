/*
 * XREFs of TxfDereferenceTxfVscb @ 0x1C016D27C
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C0001D90 (NtfsFillNetworkOpenInfo.c)
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsPreWriteReturn @ 0x1C002DC44 (NtfsPreWriteReturn.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0047D60 (TxfDereferenceForDefaultReader.c)
 *     TxfOverwriteAttribute @ 0x1C00555D4 (TxfOverwriteAttribute.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C00D46A0 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00D8EC0 (NtfsQueryNameInfo.c)
 *     NtfsQueryStatInfo @ 0x1C00EA770 (NtfsQueryStatInfo.c)
 *     NtfsFillStandardInfo @ 0x1C00EACD0 (NtfsFillStandardInfo.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0138B30 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C013B280 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C013D6A0 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C013ED64 (NtfsOpenNewAttr.c)
 *     NtfsQueryBasicInfo @ 0x1C014D2D0 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C014F9F4 (NtfsFillStandardLinkInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0152DB4 (NtfsRemoveDataAttributes.c)
 *     NtfsQueryCompressedFileSize @ 0x1C015EC94 (NtfsQueryCompressedFileSize.c)
 *     TxfDeleteTxfFo @ 0x1C016D208 (TxfDeleteTxfFo.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C019FEB0 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C019FF2C (TxfProcessTxfVscbDereferencesForEOT.c)
 *     NtfsZeroRangeInStream @ 0x1C01F2ABC (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C01F7210 (NtfsCompleteMdl.c)
 *     NtfsQueryStatLxInfo @ 0x1C020D600 (NtfsQueryStatLxInfo.c)
 *     TxfCreateBackupAttr @ 0x1C0256DE0 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C025AE9C (TxfSetAttrSize.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C025C6E4 (TxfUndoChangesToTxfFcb.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C02636A4 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     TxfDeleteTxfVscb @ 0x1C016D338 (TxfDeleteTxfVscb.c)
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
