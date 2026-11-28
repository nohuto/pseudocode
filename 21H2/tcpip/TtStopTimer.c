/*
 * XREFs of TtStopTimer @ 0x1C0099448
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0032AA8 (IppAddressSetTimeout.c)
 *     IppUpdateNeighbor @ 0x1C0034A30 (IppUpdateNeighbor.c)
 *     IppTimeout @ 0x1C0043BF0 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C00444E4 (IppMfeSetTimeOut.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     IppRefreshUnicastRoute @ 0x1C008ED28 (IppRefreshUnicastRoute.c)
 *     IppRestartDad @ 0x1C008F138 (IppRestartDad.c)
 *     IppUninitializeNeighbor @ 0x1C008F6D0 (IppUninitializeNeighbor.c)
 *     IppResetMulticastTimer @ 0x1C0099140 (IppResetMulticastTimer.c)
 *     TtFireTimerEx @ 0x1C009939C (TtFireTimerEx.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00A9B14 (Ipv6pRestartRouterDnsTimer.c)
 *     IppDeleteUnicastRoute @ 0x1C0157298 (IppDeleteUnicastRoute.c)
 *     IppDadFailed @ 0x1C0164854 (IppDadFailed.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166184 (IppRemoveLocalAddressUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1C01742EC (IppCancelMulticastTimer.c)
 *     IppRemoveMfeUnderLock @ 0x1C01768B0 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C0176924 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0176A88 (IppStartMfeTimer.c)
 *     IppRemoveReassembly @ 0x1C0178F7C (IppRemoveReassembly.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01949BC (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C0194B40 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStopTimer(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 **v5; // rcx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  *((_DWORD *)a2 + 5) = 0;
  if ( *((_DWORD *)a2 + 4) )
  {
    RtlCleanupTimerWheelEntry(a1, a2, &v6);
  }
  else
  {
    v4 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v5 = (__int64 **)a2[1], *v5 != a2) )
      __fastfail(3u);
    *v5 = v4;
    v4[1] = (__int64)v5;
  }
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a2, 0LL, 0LL);
}
