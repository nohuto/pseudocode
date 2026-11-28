/*
 * XREFs of NtfsDecrementScbCloseCount @ 0x1C00C9048
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018E60 (NtfsDecrementCloseCounts.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002224C (NtfsFlushLsnStreamsReal.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029FD0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002D7F8 (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002F8E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFindPrefix @ 0x1C00D6210 (NtfsFindPrefix.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsCheckFileForDelete @ 0x1C00FE43C (NtfsCheckFileForDelete.c)
 *     NtfsFlushUserStream @ 0x1C010D75C (NtfsFlushUserStream.c)
 *     NtOfsPostNewLength @ 0x1C0110F24 (NtOfsPostNewLength.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsOpenAttributeCheck @ 0x1C0136540 (NtfsOpenAttributeCheck.c)
 *     TxfCheckForLockConflict @ 0x1C013B280 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C013D6A0 (TxfOpenFileProcessing.c)
 *     NtfsOverwriteAttr @ 0x1C013F648 (NtfsOverwriteAttr.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 *     TxfActOnFile @ 0x1C016A730 (TxfActOnFile.c)
 *     NtfsFlushFcb @ 0x1C020F500 (NtfsFlushFcb.c)
 *     NtfsCheckForSection @ 0x1C021372C (NtfsCheckForSection.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025A1D0 (TxfPrepareToMoveAttribute.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C026CB14 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDecrementScbCloseCount(_WORD *a1)
{
  _QWORD *v1; // rax
  struct _WORK_QUEUE_ITEM *v2; // rbx

  if ( _InterlockedDecrement((volatile signed __int32 *)a1 + 49) == 1 && *a1 == 1797 )
  {
    v1 = (_QWORD *)*((_QWORD *)a1 + 76);
    if ( v1 )
    {
      *((_QWORD *)a1 + 76) = 0LL;
      v2 = (struct _WORK_QUEUE_ITEM *)(v1 + 1);
      v1[1] = 0LL;
      v1[3] = NtfsClosePosixMappedFileHandleWorker;
      v1[4] = v1;
      DbgPrintEx(3u, 3u, "Closing PosixDeleteHandle, SCB=0x%p\n", a1);
      ExQueueWorkItem(v2, DelayedWorkQueue);
    }
  }
}
