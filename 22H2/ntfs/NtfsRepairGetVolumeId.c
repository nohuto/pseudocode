/*
 * XREFs of NtfsRepairGetVolumeId @ 0x1C015ACA0
 * Callers:
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsUnlockSystemFilePages @ 0x1C001A2E0 (NtfsUnlockSystemFilePages.c)
 *     NtfsLockSystemFilePages @ 0x1C002D414 (NtfsLockSystemFilePages.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C01581F0 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsLogIoLatencySummary @ 0x1C015F1B8 (NtfsLogIoLatencySummary.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0160BC0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsDismountVolume @ 0x1C016542C (NtfsDismountVolume.c)
 *     NtfsTelemetryMount @ 0x1C0165EC8 (NtfsTelemetryMount.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01A3A60 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C01A3CA0 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B0C40 (NtfsDeleteUsnJournal.c)
 *     NtfsOnDiskFullWorker @ 0x1C01EA270 (NtfsOnDiskFullWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EC890 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01F5FAC (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsEventLogCorruption @ 0x1C0200388 (NtfsEventLogCorruption.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C020B7D8 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0213EF4 (NtfsCreateUsnJournal.c)
 *     NtfsSendLogEvent @ 0x1C02302C0 (NtfsSendLogEvent.c)
 *     NtfsFsLimitationWorker @ 0x1C02323D0 (NtfsFsLimitationWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C02340E8 (NtfsPerformSurpriseRemoval.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C023F8F4 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C0248BF4 (NtfsRepairItem.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C024BC04 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0253D98 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0253FB0 (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     NtfsFillVcbVolumeName @ 0x1C015AD74 (NtfsFillVcbVolumeName.c)
 */

void __fastcall NtfsRepairGetVolumeId(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5)
{
  __int64 v8; // rax
  unsigned int v9; // ecx
  int v10; // edx
  _UNICODE_STRING StringOut; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING StringIn; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)(a4 + 8) = 0LL;
  *(_DWORD *)a4 = 0;
  *a5 = 0;
  StringOut = 0LL;
  NtfsFillVcbVolumeName(a1, a2, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7928), 1u);
  if ( *(_WORD *)(a2 + 7912) )
  {
    if ( RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)(a2 + 7912), &StringOut) < 0 )
    {
      StringOut.Length = 0;
    }
    else
    {
      *(_UNICODE_STRING *)a4 = StringOut;
      *a5 = 1;
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7928));
  if ( !StringOut.Length && !a3 && (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800 )
  {
    v8 = *(_QWORD *)(a2 + 248);
    if ( v8 )
    {
      v9 = *(unsigned __int16 *)(v8 + 6);
      if ( v9 > 0x40 || (v10 = *(unsigned __int16 *)(v8 + 6), (v9 & 1) != 0) )
        v10 = 0;
      if ( v10 )
      {
        *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
        StringIn.MaximumLength = v9;
        StringIn.Length = v9;
        StringIn.Buffer = (PWCH)(v8 + 32);
        if ( RtlDuplicateUnicodeString(0, &StringIn, &StringOut) >= 0 )
        {
          *(_UNICODE_STRING *)a4 = StringOut;
          *a5 = 1;
        }
      }
    }
  }
}
