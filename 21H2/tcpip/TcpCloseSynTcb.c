/*
 * XREFs of TcpCloseSynTcb @ 0x1C010FD2C
 * Callers:
 *     TcpSetConnectionObject @ 0x1C000291C (TcpSetConnectionObject.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C00098C0 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1C0067980 (TcpListenerReceive.c)
 *     TcpInspectConnectionOnListener @ 0x1C010AE54 (TcpInspectConnectionOnListener.c)
 *     TcpResumeConnectionOnListener @ 0x1C010B4D0 (TcpResumeConnectionOnListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010FDF4 (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C01151B0 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpDereferenceSynTcb @ 0x1C00F7424 (TcpDereferenceSynTcb.c)
 *     TcpSynTcbSend @ 0x1C01000EC (TcpSynTcbSend.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0103960 (TcpGetAndWriteLockPartition.c)
 *     TcpShutdownSynTcb @ 0x1C0110E5C (TcpShutdownSynTcb.c)
 */

__int64 __fastcall TcpCloseSynTcb(__int64 SpinLock, char a2, KIRQL a3)
{
  bool v3; // zf
  PKSPIN_LOCK v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  __int64 v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = (*(_BYTE *)(SpinLock + 130) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    v7 = TcpGetAndWriteLockPartition(*(_QWORD *)(SpinLock + 56), &LockHandle)[2];
    if ( *(_BYTE *)(SpinLock + 128) == 1 )
      v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v7 + 10);
    else
      v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v7 + 15);
    RtlRemoveEntryHashTable(v8, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 40), 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  TcpShutdownSynTcb(SpinLock, 0LL, 0LL);
  if ( a2 )
  {
    LOBYTE(v9) = 20;
    TcpSynTcbSend((unsigned __int16 *)SpinLock, v9, a3);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  }
  return TcpDereferenceSynTcb(SpinLock);
}
