/*
 * XREFs of LfsReleaseLfcb @ 0x1C00214EC
 * Callers:
 *     LfsFlushLfcb @ 0x1C001FFB0 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0021618 (LfsFlushLfcbPriv.c)
 *     LfsFlushToLsn @ 0x1C01463D0 (LfsFlushToLsn.c)
 *     LfsFlushToLsnPriv @ 0x1C0146A78 (LfsFlushToLsnPriv.c)
 *     LfsReadNextLogRecord @ 0x1C017EC24 (LfsReadNextLogRecord.c)
 *     LfsOpenLogFile @ 0x1C0198664 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C0198A18 (LfsRestartLogFile.c)
 *     LfsVerifyLogFile @ 0x1C02865D8 (LfsVerifyLogFile.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0286A60 (LfsAllocateSpanningBuffer.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
