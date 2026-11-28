/*
 * XREFs of TcpRecentFailureTrace @ 0x1C0087AC0
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00104A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0010CD0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C0013430 (TcpListenerReceive.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0048130 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpIoControlEndpoint @ 0x1C0056420 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0056900 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0104968 (TcpShutdownLoopbackTcb.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C01100F0 (TcpBindEndpointWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C01106E0 (TcpInspectBindEndpoint.c)
 *     TcpInspectListenerReceive @ 0x1C01134C4 (TcpInspectListenerReceive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

void __fastcall TcpRecentFailureTrace(
        unsigned __int8 a1,
        const void *a2,
        unsigned __int8 a3,
        const void *a4,
        struct _KPROCESS *Process,
        int a6,
        unsigned int a7,
        unsigned int a8)
{
  size_t v9; // rdi
  unsigned int v10; // r14d
  _DWORD *v12; // rbx
  _QWORD Src[12]; // [rsp+20h] [rbp-69h] BYREF

  v9 = a3;
  v10 = a1;
  memset(Src, 0, sizeof(Src));
  if ( a2 && (_BYTE)v10 )
    memmove(Src, a2, v10);
  if ( a4 && (_BYTE)v9 )
    memmove((char *)&Src[3] + 4, a4, v9);
  LODWORD(Src[7]) = a6;
  Src[11] = __PAIR64__(a8, a7);
  Src[8] = MEMORY[0xFFFFF78000000014];
  if ( Process )
  {
    LODWORD(Src[9]) = (unsigned int)PsGetProcessId(Process);
    Src[10] = PsGetProcessStartKey(Process);
  }
  else
  {
    LODWORD(Src[9]) = -1;
    Src[10] = -1LL;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
  if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer
                                                                                                  + 1) )
    ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
  v12 = TcpFailureTraceRingBuffer;
  memmove(
    (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
           + *(_DWORD *)TcpFailureTraceRingBuffer
           * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer + 1) - 1))),
    Src,
    *(unsigned int *)TcpFailureTraceRingBuffer);
  ++v12[2];
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
}
