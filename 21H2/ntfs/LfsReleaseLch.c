/*
 * XREFs of LfsReleaseLch @ 0x1C001FBCC
 * Callers:
 *     LfsSetDefragLsn @ 0x1C0001008 (LfsSetDefragLsn.c)
 *     LfsFlushDiskCache @ 0x1C001EC2C (LfsFlushDiskCache.c)
 *     LfsWrite @ 0x1C00F5620 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00F66E0 (LfsQueryLastLsn.c)
 *     LfsWriteRestartArea @ 0x1C0144EE0 (LfsWriteRestartArea.c)
 *     LfsQueryLogFileInformation @ 0x1C0146234 (LfsQueryLogFileInformation.c)
 *     LfsFlushToLsn @ 0x1C01463D0 (LfsFlushToLsn.c)
 *     LfsSetDurableLsn @ 0x1C014684C (LfsSetDurableLsn.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C0146974 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsQueryLogFileUsage @ 0x1C0146CE4 (LfsQueryLogFileUsage.c)
 *     LfsResetUndoTotal @ 0x1C0155D10 (LfsResetUndoTotal.c)
 *     LfsCloseLogFile @ 0x1C016B588 (LfsCloseLogFile.c)
 *     LfsDeleteLogHandle @ 0x1C01767B8 (LfsDeleteLogHandle.c)
 *     LfsTerminateLogQuery @ 0x1C017E008 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C017E12C (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C017EC24 (LfsReadNextLogRecord.c)
 *     LfsGetActiveLsnRange @ 0x1C01867A8 (LfsGetActiveLsnRange.c)
 *     LfsReadRestartArea @ 0x1C0198160 (LfsReadRestartArea.c)
 *     LfsVerifyLogFile @ 0x1C02865D8 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
