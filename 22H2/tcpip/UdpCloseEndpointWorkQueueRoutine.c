/*
 * XREFs of UdpCloseEndpointWorkQueueRoutine @ 0x1C011A660
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C0025BF0 (_InetDereferenceAf.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C007B220 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C008126C (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C009989C (InetReleasePort.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     InetReleasePortReservationsByKey @ 0x1C00F1CB4 (InetReleasePortReservationsByKey.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C011A5FC (UdpCheckAndDeplumbWakePattern.c)
 */

void __fastcall UdpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rsi
  int v4; // eax
  PERESOURCE *CompartmentContext; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int *v10; // rax
  PERESOURCE *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int128 v15; // [rsp+40h] [rbp-18h]

  do
  {
    v2 = (__int64)(a1 - 25);
    v3 = a1;
    v4 = *((_DWORD *)a1 - 45);
    a1 = (_QWORD *)*a1;
    if ( (v4 & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                           (KSPIN_LOCK *)UdpCompartmentSet,
                                           **(_DWORD **)(v2 + 72));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v2 + 160), v2 + 112, 0LL);
      UdpCheckAndDeplumbWakePattern(v2);
      _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                      + *(_QWORD *)(*(_QWORD *)(v2 + 104) + 128LL)
                                                      + 24));
      v6 = *(_QWORD *)(v2 + 96);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v2 + 104);
        v14 = *(_QWORD *)(v2 + 96);
        v13 = 0LL;
        v12 = *(_QWORD *)(v7 + 40);
        v8 = *(_QWORD *)(v7 + 48);
        v15 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v8 + 152))(&v12);
      }
      v9 = *(_QWORD *)(v2 + 104);
      if ( v9 != *(_QWORD *)(v2 + 32) )
        InetDereferenceAf(v9, v6);
    }
    v10 = *(unsigned int **)(v2 + 72);
    if ( v10 )
    {
      v11 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, *v10);
      InetReleasePortReservationsByKey(*v11, v2);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v3);
      }
      else
      {
        *v3 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v3);
      }
    }
  }
  while ( a1 );
}
