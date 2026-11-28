/*
 * XREFs of TtIsTimerActive @ 0x1C015C1D0
 * Callers:
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01949BC (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C0194B40 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 * Callees:
 *     <none>
 */

bool __fastcall TtIsTimerActive(_QWORD *a1)
{
  return *a1 != (_QWORD)a1;
}
