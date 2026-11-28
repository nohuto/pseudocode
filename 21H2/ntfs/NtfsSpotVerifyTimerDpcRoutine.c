/*
 * XREFs of NtfsSpotVerifyTimerDpcRoutine @ 0x1C00458F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsSpotVerifyTimerDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        __int64 SystemArgument2)
{
  const GUID *v4; // r8
  __int64 v5; // [rsp+20h] [rbp-18h]

  v4 = 0LL;
  if ( qword_1C0097178 )
  {
    v4 = (const GUID *)&xmmword_1C00971B8;
    xmmword_1C00971B8 = *(_OWORD *)qword_1C0097178;
  }
  qword_1C00971B0 = (__int64)v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v5) = 19;
    McTemplateK0pq_EtwWriteTransfer((__int64)Dpc, &WORKITEM_QUEUE, v4, SystemArgument2, v5);
  }
  ExQueueWorkItem(&stru_1C0097190, DelayedWorkQueue);
}
