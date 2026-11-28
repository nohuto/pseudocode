/*
 * XREFs of NtfsUsnTimeOutDpc @ 0x1C002A3E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 a1)
{
  __int128 *v1; // r8

  v1 = 0LL;
  if ( qword_1C0097300 )
  {
    v1 = &xmmword_1C0097340;
    xmmword_1C0097340 = *(_OWORD *)qword_1C0097300;
  }
  qword_1C0097338 = (__int64)v1;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(a1, &WORKITEM_QUEUE, v1);
  ExQueueWorkItem(&stru_1C0097318, CriticalWorkQueue);
}
