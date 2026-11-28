/*
 * XREFs of IppFindBestSourceAddressOnInterface @ 0x1C0094790
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C002C77C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C002E920 (IppFindNextHopAtDpcHelper.c)
 *     IppFindSourceAtDpcHelper @ 0x1C005CDCC (IppFindSourceAtDpcHelper.c)
 *     IppSendNeighborProbe @ 0x1C0094714 (IppSendNeighborProbe.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0099AC0 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C0188994 (Ipv4pProcessOptionsPostForwarding.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C002C3C8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterface(__int64 a1, IN6_ADDR *a2, __int64 a3)
{
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 392), &NewIrql);
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v7 = BestSourceAddressOnInterfaceUnderLock;
  KeLowerIrql(NewIrql);
  return v7;
}
