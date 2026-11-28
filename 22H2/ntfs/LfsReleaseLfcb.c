/*
 * XREFs of LfsReleaseLfcb @ 0x1C0015EDC
 * Callers:
 *     LfsFlushLfcb @ 0x1C00149A0 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0016008 (LfsFlushLfcbPriv.c)
 *     LfsFlushToLsn @ 0x1C011D440 (LfsFlushToLsn.c)
 *     LfsFlushToLsnPriv @ 0x1C011DAE8 (LfsFlushToLsnPriv.c)
 *     LfsReadNextLogRecord @ 0x1C0174C50 (LfsReadNextLogRecord.c)
 *     LfsOpenLogFile @ 0x1C017FCE8 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C018009C (LfsRestartLogFile.c)
 *     LfsVerifyLogFile @ 0x1C0281618 (LfsVerifyLogFile.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0281AA0 (LfsAllocateSpanningBuffer.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
