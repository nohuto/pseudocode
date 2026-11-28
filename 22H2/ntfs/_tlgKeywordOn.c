/*
 * XREFs of _tlgKeywordOn @ 0x1C0026C20
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C0029F44 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     EfspCanOffloadCrypto @ 0x1C005FD24 (EfspCanOffloadCrypto.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0066104 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C00CCF70 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00D1C10 (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryHardLink @ 0x1C00FD924 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C010BCEC (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryEA @ 0x1C010D584 (NtfsTelemetryEA.c)
 *     NtfsTelemetryCreateFile @ 0x1C0151424 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C0155D70 (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsTelemetryCompression @ 0x1C0155DD8 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0156090 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetrySRATState @ 0x1C0157C8C (NtfsTelemetrySRATState.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C01581F0 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C015FD8C (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryTxf @ 0x1C0164AA0 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryDismountBegin @ 0x1C0165C50 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0165D78 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryMount @ 0x1C0165EC8 (NtfsTelemetryMount.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0252A90 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C0252C68 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C02530B0 (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C02532D8 (NtfsTelemetryFailedEncryption.c)
 *     NtfsTelemetryFailedMount @ 0x1C0253540 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C0253914 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     NtfsTelemetryOplockBreakTimeout @ 0x1C0253A3C (NtfsTelemetryOplockBreakTimeout.c)
 *     NtfsTelemetryPinFile @ 0x1C0254308 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0254438 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C02544FC (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C02545F8 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x1C025489C (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C0254B34 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C0254D58 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C02550E8 (NtfsTelemetryVolumeInfoCritical.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C0255618 (NtfsTelemetryVolumeSizeChange.c)
 *     EfsOpenFile @ 0x1C0283C20 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C02848B8 (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C0285814 (EfspPostCreate.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028A2F0 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C028A4DC (EfspTraceLogAssert.c)
 *     EfspClipSpDecryptFek @ 0x1C028B2D8 (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x1C028B83C (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C028BD88 (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C028FE10 (EdpEnforcementLog_FileAccessDenied.c)
 *     LookUpTableFlushComplete @ 0x1C0290E90 (LookUpTableFlushComplete.c)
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
