/*
 * XREFs of TtIsTimerActive @ 0x1C015A960
 * Callers:
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C0192F3C (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01930C0 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 * Callees:
 *     <none>
 */

bool __fastcall TtIsTimerActive(_QWORD *a1)
{
  return *a1 != (_QWORD)a1;
}
