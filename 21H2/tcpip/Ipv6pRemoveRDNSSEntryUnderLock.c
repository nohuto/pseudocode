/*
 * XREFs of Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C0194B40
 * Callers:
 *     Ipv6pUninitializeRouterContext @ 0x1C0002460 (Ipv6pUninitializeRouterContext.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C008D428 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00A9C28 (Ipv6pRouterDnsTimeout.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195AC0 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     TtStopTimer @ 0x1C0099448 (TtStopTimer.c)
 *     TtIsTimerActive @ 0x1C015C1D0 (TtIsTimerActive.c)
 */

void __fastcall Ipv6pRemoveRDNSSEntryUnderLock(__int64 a1, _QWORD *a2)
{
  __int64 *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rax
  _QWORD *v6; // rcx

  --*(_BYTE *)(a1 + 320);
  if ( TtIsTimerActive(a2 + 3) )
    TtStopTimer(*(_QWORD *)(v4 + 360), v3);
  v5 = *a2;
  if ( *(_QWORD **)(*a2 + 8LL) != a2 || (v6 = (_QWORD *)a2[1], (_QWORD *)*v6 != a2) )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  ExFreePoolWithTag(a2, 0x6F725049u);
}
