/*
 * XREFs of TcpFlushTcbSend @ 0x1C00FF1C8
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C0106088 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     TcpCompleteTcbSend @ 0x1C00FEB60 (TcpCompleteTcbSend.c)
 */

void __fastcall TcpFlushTcbSend(_DWORD *SpinLock, int a2, unsigned int a3)
{
  _QWORD *v3; // r9
  KSPIN_LOCK i; // rcx
  int v6; // eax
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = &v7;
  v7 = 0LL;
  for ( i = *((_QWORD *)SpinLock + 43); i; i = *((_QWORD *)SpinLock + 43) )
  {
    *((_QWORD *)SpinLock + 43) = *(_QWORD *)i;
    *(_DWORD *)(i + 56) = a2;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 60), 0xFFFFFFFF) == 1 )
    {
      *v3 = i;
      v3 = (_QWORD *)i;
    }
  }
  *v3 = 0LL;
  *((_QWORD *)SpinLock + 44) = 0LL;
  *(_QWORD *)(192LL * a3 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 80) -= *((_QWORD *)SpinLock + 42);
  v6 = SpinLock[31];
  *((_QWORD *)SpinLock + 42) = 0LL;
  SpinLock[32] = v6;
  *((_QWORD *)SpinLock + 45) = 0LL;
  if ( v7 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCompleteTcbSend(v7);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
