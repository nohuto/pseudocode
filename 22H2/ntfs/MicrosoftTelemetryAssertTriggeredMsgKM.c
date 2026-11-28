/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C00660D4
 * Callers:
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTeardownFromLcb @ 0x1C00191A0 (NtfsTeardownFromLcb.c)
 *     NtfsAllocateNonpagedFcb @ 0x1C00238E0 (NtfsAllocateNonpagedFcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029FD0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCommonReadOnNewStack @ 0x1C004E59C (NtfsCommonReadOnNewStack.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011A420 (NtfsWriteUsnJournalChanges.c)
 *     NtOfsPutData @ 0x1C011AED0 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C011B5EC (NtOfsSetLength.c)
 *     NtfsOverwriteAttr @ 0x1C013F648 (NtfsOverwriteAttr.c)
 *     NtfsScanEntireBitmap @ 0x1C0182AE0 (NtfsScanEntireBitmap.c)
 *     NtfsGetDiskProperties @ 0x1C01871F0 (NtfsGetDiskProperties.c)
 *     NtfsWriteZerosToPages @ 0x1C01F78E0 (NtfsWriteZerosToPages.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01FA398 (NtfsCorruptLogPutRecord.c)
 *     RedoPass @ 0x1C023E2C8 (RedoPass.c)
 *     NtfsRepairItem @ 0x1C0248BF4 (NtfsRepairItem.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0066104 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, a1);
}
