/*
 * XREFs of NtfsRepairGetVolumeId @ 0x1C0154A7C
 * Callers:
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsUnlockSystemFilePages @ 0x1C0016F74 (NtfsUnlockSystemFilePages.c)
 *     NtfsLockSystemFilePages @ 0x1C002E7F0 (NtfsLockSystemFilePages.c)
 *     NtfsLogIoLatencySummary @ 0x1C0150214 (NtfsLogIoLatencySummary.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0151FCC (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0165540 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsDismountVolume @ 0x1C0168F34 (NtfsDismountVolume.c)
 *     NtfsTelemetryMount @ 0x1C01699D0 (NtfsTelemetryMount.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0169FD8 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01ACEF0 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C01AD130 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsDeleteUsnJournal @ 0x1C01BB3E4 (NtfsDeleteUsnJournal.c)
 *     NtfsOnDiskFullWorker @ 0x1C01EDBE0 (NtfsOnDiskFullWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01F9BC0 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsEventLogCorruption @ 0x1C0203E48 (NtfsEventLogCorruption.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C020F388 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0217B6C (NtfsCreateUsnJournal.c)
 *     NtfsSendLogEvent @ 0x1C0234110 (NtfsSendLogEvent.c)
 *     NtfsFsLimitationWorker @ 0x1C0236220 (NtfsFsLimitationWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C0237F44 (NtfsPerformSurpriseRemoval.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C0244174 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C025093C (NtfsRepairWriteEventWithLimit.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0258BD8 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0258DF0 (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     NtfsFillVcbVolumeName @ 0x1C0154B50 (NtfsFillVcbVolumeName.c)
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
