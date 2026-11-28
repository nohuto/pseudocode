/*
 * XREFs of InetCleanupAf @ 0x1C00F3DF0
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C00236C0 (UdpSendMessagesOnPath.c)
 *     _InetDereferenceAf @ 0x1C0025BF0 (_InetDereferenceAf.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0046D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004ECC0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0051398 (UdpCloseEndpoint.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0069020 (TcpPeriodicTimeoutHandler.c)
 *     OlmTcpRscGetAllStats @ 0x1C009C964 (OlmTcpRscGetAllStats.c)
 *     TcpGetAllGlobalParameters @ 0x1C009CD40 (TcpGetAllGlobalParameters.c)
 *     UdpGetAllGlobalParameters @ 0x1C009DDB0 (UdpGetAllGlobalParameters.c)
 *     InetCreateAf @ 0x1C00F3E50 (InetCreateAf.c)
 *     _InetDeleteAf @ 0x1C00F46B8 (_InetDeleteAf.c)
 * Callees:
 *     CarFreeCacheAwareReference @ 0x1C008729C (CarFreeCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     InetDereferenceTransport @ 0x1C00F36F8 (InetDereferenceTransport.c)
 */

void __fastcall InetCleanupAf(_QWORD *a1)
{
  __int64 v2; // rcx
  void (__fastcall *v3)(_QWORD *); // rax
  PVOID *v4; // rcx
  void *v5; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(_QWORD *))(v2 + 232);
    if ( v3 )
    {
      v3(a1);
      v2 = a1[4];
    }
    InetDereferenceTransport((volatile signed __int32 *)v2);
  }
  v4 = (PVOID *)a1[2];
  if ( v4 )
    CarFreeCacheAwareReference(v4);
  v5 = (void *)a1[8];
  if ( v5 )
    NmrClientDetachProviderComplete(v5);
}
