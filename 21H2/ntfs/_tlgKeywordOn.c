/*
 * XREFs of _tlgKeywordOn @ 0x1C0022F44
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C002AB50 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     EfspCanOffloadCrypto @ 0x1C0061494 (EfspCanOffloadCrypto.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C00678B4 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C00CF0F0 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00D3D90 (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryHardLink @ 0x1C0134ED8 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C014B438 (NtfsTelemetryCompression.c)
 *     NtfsTelemetrySRATState @ 0x1C014DE80 (NtfsTelemetrySRATState.c)
 *     NtfsTelemetryEA @ 0x1C014F1F0 (NtfsTelemetryEA.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C014FAB8 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01507A0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0151FCC (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryCreateFile @ 0x1C01579D4 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C015D568 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C0161E90 (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsTelemetryTxf @ 0x1C01685A8 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryDismountBegin @ 0x1C0169758 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0169880 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryMount @ 0x1C01699D0 (NtfsTelemetryMount.c)
 *     NtfsTelemetryCompactFrs @ 0x1C02578D0 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C0257AA8 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C0257EF0 (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C0258118 (NtfsTelemetryFailedEncryption.c)
 *     NtfsTelemetryFailedMount @ 0x1C0258380 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C0258754 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     NtfsTelemetryOplockBreakTimeout @ 0x1C025887C (NtfsTelemetryOplockBreakTimeout.c)
 *     NtfsTelemetryPinFile @ 0x1C0259148 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0259278 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C025933C (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C0259438 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x1C02596DC (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C0259974 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C0259B98 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C0259F28 (NtfsTelemetryVolumeInfoCritical.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C025A458 (NtfsTelemetryVolumeSizeChange.c)
 *     EfsOpenFile @ 0x1C0288BE0 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C0289878 (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C028A884 (EfspPostCreate.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028F398 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C028F584 (EfspTraceLogAssert.c)
 *     EfspClipSpDecryptFek @ 0x1C0290450 (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x1C02909B4 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C0290F00 (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C0294F68 (EdpEnforcementLog_FileAccessDenied.c)
 *     LookUpTableFlushComplete @ 0x1C0295FE8 (LookUpTableFlushComplete.c)
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
    return 1;
  return v2;
}
