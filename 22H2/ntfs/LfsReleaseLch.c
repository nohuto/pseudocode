/*
 * XREFs of LfsReleaseLch @ 0x1C001472C
 * Callers:
 *     LfsSetDefragLsn @ 0x1C0001008 (LfsSetDefragLsn.c)
 *     LfsFlushDiskCache @ 0x1C0013794 (LfsFlushDiskCache.c)
 *     LfsWrite @ 0x1C00E61A0 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00E7260 (LfsQueryLastLsn.c)
 *     LfsWriteRestartArea @ 0x1C011BF4C (LfsWriteRestartArea.c)
 *     LfsQueryLogFileInformation @ 0x1C011D2A0 (LfsQueryLogFileInformation.c)
 *     LfsFlushToLsn @ 0x1C011D440 (LfsFlushToLsn.c)
 *     LfsSetDurableLsn @ 0x1C011D8BC (LfsSetDurableLsn.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C011D9E4 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsQueryLogFileUsage @ 0x1C011DD54 (LfsQueryLogFileUsage.c)
 *     LfsResetUndoTotal @ 0x1C014D560 (LfsResetUndoTotal.c)
 *     LfsDeleteLogHandle @ 0x1C0164798 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C0167A78 (LfsCloseLogFile.c)
 *     LfsReadNextLogRecord @ 0x1C0174C50 (LfsReadNextLogRecord.c)
 *     LfsReadLogRecord @ 0x1C0175630 (LfsReadLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0175A48 (LfsTerminateLogQuery.c)
 *     LfsGetActiveLsnRange @ 0x1C01791C0 (LfsGetActiveLsnRange.c)
 *     LfsReadRestartArea @ 0x1C017F814 (LfsReadRestartArea.c)
 *     LfsVerifyLogFile @ 0x1C0281618 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
