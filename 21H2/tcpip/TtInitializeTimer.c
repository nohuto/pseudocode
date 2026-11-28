/*
 * XREFs of TtInitializeTimer @ 0x1C015C19C
 * Callers:
 *     Ipv6pRouterDnsTimeout @ 0x1C00A9C28 (Ipv6pRouterDnsTimeout.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1C0193954 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pCreateRDNSSEntry @ 0x1C0193A60 (Ipv6pCreateRDNSSEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtInitializeTimer(__int64 a1)
{
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a1, 0LL, 0LL);
}
