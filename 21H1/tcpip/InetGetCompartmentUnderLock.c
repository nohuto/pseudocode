/*
 * XREFs of InetGetCompartmentUnderLock @ 0x1C01B9F54
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C0009F58 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C000CE7C (TcpShutdownTimeWaitTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C000D150 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C000EEB0 (TcpPeriodicTimeoutHandler.c)
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     UdpReceiveDatagrams @ 0x1C004BDF0 (UdpReceiveDatagrams.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C005BAC0 (TcpTcbInheritPortFromEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C005D6A0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C005D960 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 *     TcpCloseTcb @ 0x1C005ECC0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C00641D8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0065310 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00658E0 (UdpBindEndpointRequestInspectComplete.c)
 *     InetGetCompartmentContext @ 0x1C007EA90 (InetGetCompartmentContext.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C01B9D1C (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1C01B9EA8 (InetDereferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01BA004 (InetIsCompartmentAvailable.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall InetGetCompartmentUnderLock(__int64 a1, int a2, char a3)
{
  volatile signed __int32 *p_Signature; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  p_Signature = 0LL;
  memset(&Context, 0, sizeof(Context));
  if ( a2 == 1 )
  {
    p_Signature = *(volatile signed __int32 **)(a1 + 328);
  }
  else
  {
    for ( i = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320), a2, &Context);
          i;
          i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320), &Context) )
    {
      if ( LODWORD(i[-1].Signature) == a2 )
      {
        p_Signature = (volatile signed __int32 *)&i[-1].Signature;
        break;
      }
    }
  }
  if ( a3 && p_Signature )
    _InterlockedIncrement(p_Signature + 1);
  return p_Signature;
}
