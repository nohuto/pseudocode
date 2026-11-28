/*
 * XREFs of IppGetNextInterface @ 0x1C002A8AC
 * Callers:
 *     IppEnumerateAllAddresses @ 0x1C0029798 (IppEnumerateAllAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C0029CD0 (IpEnumerateAllUnicastAddresses.c)
 *     IppInterfaceRundown @ 0x1C01515A8 (IppInterfaceRundown.c)
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1C01521E0 (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C0170528 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C01710C4 (IppUpdateIpsServiceChainsForClient.c)
 *     IppGetFirstProxyNeighbor @ 0x1C017283C (IppGetFirstProxyNeighbor.c)
 *     IppGetNextProxyNeighbor @ 0x1C01728BC (IppGetNextProxyNeighbor.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C0191610 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002C198 (RtlAcquireReadLockAtDpcLevel.c)
 *     memcmp @ 0x1C00A6C60 (memcmp.c)
 */

_QWORD *__fastcall IppGetNextInterface(__int64 a1, const void *a2)
{
  _QWORD **v3; // r14
  _QWORD *v5; // rsi
  KIRQL v6; // r12
  _QWORD *i; // rdi
  volatile signed __int32 *v8; // rbx

  v3 = (_QWORD **)(a1 + 19872);
  v5 = 0LL;
  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19856));
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    v8 = (volatile signed __int32 *)(i - 20);
    if ( !a2 || memcmp((const void *)(v8 + 4), a2, 8uLL) > 0 )
    {
      v5 = i - 20;
      _InterlockedIncrement(v8 + 38);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19864));
  KeLowerIrql(v6);
  return v5;
}
