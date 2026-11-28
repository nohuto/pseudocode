/*
 * XREFs of WfpAleInsertEndpoint @ 0x1C0009488
 * Callers:
 *     WfpAleAuthorizeListen @ 0x1C0006AD8 (WfpAleAuthorizeListen.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0008994 (WfpAlepAuthorizeOrClassifyListen.c)
 *     AleInspectTcpDatagram @ 0x1C0008F90 (AleInspectTcpDatagram.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0065310 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00658E0 (UdpBindEndpointRequestInspectComplete.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0090D6C (WfpAleQueryEndpointHandle.c)
 *     WfpAleAuthorizePort @ 0x1C0132FD4 (WfpAleAuthorizePort.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01384F0 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C007CF38 (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00907EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C009083C (WfpHashtableInsert.c)
 */

__int64 __fastcall WfpAleInsertEndpoint(__int64 a1)
{
  __int64 v2; // rdi
  char *v3; // rsi
  int v4; // edx
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 384LL * ((unsigned int)(*(_DWORD *)endpointHandleTable - 1) & HIDWORD(KeGetPcr()[1].LockArray));
  v3 = (char *)endpointHandleTable + v2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v2 + 64), &LockHandle);
  v4 = 0;
  if ( *((int *)v3 + 18) >= 0 )
  {
    v5 = v3 + 128;
    do
    {
      while ( *v5 )
        ;
      ++v4;
      v5 += 16;
    }
    while ( v4 <= *((_DWORD *)v3 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v2 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v2 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    WfpHashtableInsert((char *)endpointHandleTable + v2 + 384, a1 + 520);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v2 + 384));
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
