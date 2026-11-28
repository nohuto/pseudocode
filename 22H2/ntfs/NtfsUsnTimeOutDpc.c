/*
 * XREFs of NtfsUsnTimeOutDpc @ 0x1C0029990
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0043F50 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 a1)
{
  __int128 *v1; // r8

  v1 = 0LL;
  if ( qword_1C0094D00 )
  {
    v1 = &xmmword_1C0094D40;
    xmmword_1C0094D40 = *(_OWORD *)qword_1C0094D00;
  }
  qword_1C0094D38 = (__int64)v1;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(a1, &WORKITEM_QUEUE, v1);
  ExQueueWorkItem(&stru_1C0094D18, CriticalWorkQueue);
}
