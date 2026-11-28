/*
 * XREFs of IppSendNeighborProbe @ 0x1C008B094
 * Callers:
 *     IppDetectGatewayReachability @ 0x1C008AE10 (IppDetectGatewayReachability.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     IppSendNeighborSolicitation @ 0x1C006DCA8 (IppSendNeighborSolicitation.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C008B110 (IppFindBestSourceAddressOnInterface.c)
 */

void __fastcall IppSendNeighborProbe(__int64 a1)
{
  char v2; // dl
  __int64 BestSourceAddressOnInterface; // rax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 296LL), &NewIrql);
  v2 = *(_BYTE *)(a1 + 69);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 304LL));
  if ( (v2 & 8) != 0 )
  {
    KeLowerIrql(NewIrql);
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(*(_QWORD *)(a1 + 8), a1 + 136, 0LL);
    if ( BestSourceAddressOnInterface )
      IppSendNeighborSolicitation(0LL, a1, BestSourceAddressOnInterface);
  }
  else
  {
    KeLowerIrql(NewIrql);
  }
}
