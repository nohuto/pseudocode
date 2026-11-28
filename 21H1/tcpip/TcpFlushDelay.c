/*
 * XREFs of TcpFlushDelay @ 0x1C01179B4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0061970 (TcpSetSockOptTcb.c)
 *     TcpInjectFin @ 0x1C0109CE4 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0109FC8 (TcpInjectReceive.c)
 *     TcpControlReceive @ 0x1C01166C0 (TcpControlReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000BB04 (TcpDereferenceTcb.c)
 *     TcpNotifyTcbDelay @ 0x1C0011230 (TcpNotifyTcbDelay.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C0099360 (NlppIsReachabilityInformationCurrent.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010D968 (TcpCheckSynRcvdLimit.c)
 *     TcpFlushNetBufferLists @ 0x1C0117B68 (TcpFlushNetBufferLists.c)
 *     TcpOutputTcbDelay @ 0x1C0117BAC (TcpOutputTcbDelay.c)
 */

char *__fastcall TcpFlushDelay(unsigned int a1, unsigned int a2)
{
  char *result; // rax
  unsigned __int64 v4; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // r14
  __int64 v8; // rbx
  unsigned int v9; // ecx
  bool v10; // zf
  int v11; // eax
  bool v12; // si
  __int64 *v13; // rbx
  __int64 v14; // rsi
  __int64 *v15; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  result = (char *)qword_1C0209A10;
  v4 = (unsigned __int64)a1 << 6;
  if ( *((_BYTE *)qword_1C0209A10 + v4 + 56) )
    return result;
  v6 = *(_QWORD **)((char *)qword_1C0209A10 + v4 + 8);
  *(_QWORD *)((char *)qword_1C0209A10 + v4 + 8) = 0LL;
  *(_QWORD *)&result[v4 + 16] = 0LL;
  if ( !v6 )
    goto LABEL_19;
  do
  {
    v7 = (_QWORD *)*v6;
    v8 = (__int64)(v6 - 74);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
    v9 = *(_DWORD *)(v8 + 116) & 0xFF7FFFFF;
    v10 = (*(_BYTE *)(v8 + 120) & 2) == 0;
    *(_DWORD *)(v8 + 116) = v9;
    if ( !v10 )
      goto LABEL_16;
    if ( (v9 & 0x20000) != 0 && NlppIsReachabilityInformationCurrent(*(_QWORD *)(v8 + 24), *(_QWORD *)(v8 + 776)) )
      *(_DWORD *)(v8 + 116) &= ~0x20000u;
    v11 = *(_DWORD *)(v8 + 116);
    v12 = (v11 & 0x70000) != 0 || (v11 & 0x20000000) != 0 && (*(_DWORD *)(v8 + 692) & 0x80000) != 0;
    if ( (unsigned __int8)TcpOutputTcbDelay((PKSPIN_LOCK)v8) && v12 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
      if ( (*(_BYTE *)(v8 + 120) & 2) == 0 )
      {
        TcpNotifyTcbDelay((KSPIN_LOCK *)v8);
        goto LABEL_17;
      }
LABEL_16:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
    }
LABEL_17:
    TcpDereferenceTcb(v8);
    v6 = v7;
  }
  while ( v7 );
  result = (char *)qword_1C0209A10;
LABEL_19:
  v13 = *(__int64 **)&result[v4 + 24];
  *(_QWORD *)&result[v4 + 24] = 0LL;
  *(_QWORD *)&result[v4 + 32] = 0LL;
  if ( v13 )
  {
    do
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v14 = *(v13 - 9);
      v15 = (__int64 *)*v13;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &LockHandle);
      while ( *(_DWORD *)(v14 + 8) )
        ;
      *((_BYTE *)v13 + 92) = 0;
      if ( *((_BYTE *)v13 + 93) )
        TcpCheckSynRcvdLimit((__int64)(v13 - 9), a2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v13 = v15;
    }
    while ( v15 );
  }
  return (char *)TcpFlushNetBufferLists(a1);
}
