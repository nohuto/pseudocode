/*
 * XREFs of TtStopTimer @ 0x1C0097598
 * Callers:
 *     IppTimeout @ 0x1C0032DE0 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C00336D4 (IppMfeSetTimeOut.c)
 *     IppResolveNeighbor @ 0x1C0036510 (IppResolveNeighbor.c)
 *     IppAddressSetTimeout @ 0x1C005EB08 (IppAddressSetTimeout.c)
 *     IppUpdateNeighbor @ 0x1C0060A90 (IppUpdateNeighbor.c)
 *     IppRefreshUnicastRoute @ 0x1C008CE78 (IppRefreshUnicastRoute.c)
 *     IppRestartDad @ 0x1C008D288 (IppRestartDad.c)
 *     IppUninitializeNeighbor @ 0x1C008D820 (IppUninitializeNeighbor.c)
 *     IppResetMulticastTimer @ 0x1C0097290 (IppResetMulticastTimer.c)
 *     TtFireTimerEx @ 0x1C00974EC (TtFireTimerEx.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00A6594 (Ipv6pRestartRouterDnsTimer.c)
 *     IppDeleteUnicastRoute @ 0x1C0155A28 (IppDeleteUnicastRoute.c)
 *     IppDadFailed @ 0x1C0162FE4 (IppDadFailed.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0164914 (IppRemoveLocalAddressUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1C0172A7C (IppCancelMulticastTimer.c)
 *     IppRemoveMfeUnderLock @ 0x1C0175040 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C01750B4 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0175218 (IppStartMfeTimer.c)
 *     IppRemoveReassembly @ 0x1C017763C (IppRemoveReassembly.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C0192F3C (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01930C0 (Ipv6pRemoveRDNSSEntryUnderLock.c)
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
