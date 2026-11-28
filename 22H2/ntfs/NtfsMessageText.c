/*
 * XREFs of NtfsMessageText @ 0x1C0163BD0
 * Callers:
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0160BC0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C0178240 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1C01857D0 (NtfsSpecialDispatch.c)
 *     NtfsGetStrippedMessageText @ 0x1C0200F30 (NtfsGetStrippedMessageText.c)
 * Callees:
 *     <none>
 */

BYTE *__fastcall NtfsMessageText(ULONG MessageId)
{
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+48h] [rbp+10h] BYREF

  MessageResourceEntry = 0LL;
  if ( RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, MessageId, &MessageResourceEntry) < 0 )
    return 0LL;
  else
    return MessageResourceEntry->Text;
}
