/*
 * XREFs of IppFindNextHopAndSource @ 0x1C006B91C
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0033960 (IppSendDatagramsCommon.c)
 *     IppValidatePathUnderLock @ 0x1C006B748 (IppValidatePathUnderLock.c)
 *     IppSendError @ 0x1C006BCAC (IppSendError.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016FAE0 (IpIpsProviderSendIcmpError.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018CE80 (Ipv4SetAllRouteParameters.c)
 * Callees:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C006B9DC (IppFindNextHopAndSourceAtDpc.c)
 */

__int64 __fastcall IppFindNextHopAndSource(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  KIRQL v13; // di
  unsigned int NextHopAndSourceAtDpc; // ebx

  v13 = KfRaiseIrql(2u);
  NextHopAndSourceAtDpc = IppFindNextHopAndSourceAtDpc(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  KeLowerIrql(v13);
  return NextHopAndSourceAtDpc;
}
