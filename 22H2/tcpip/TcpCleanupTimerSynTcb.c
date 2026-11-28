/*
 * XREFs of TcpCleanupTimerSynTcb @ 0x1C010E4F8
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1C010E6D4 (TcpCompleteAcceptSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C010F73C (TcpShutdownSynTcb.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004D0A0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDereferenceSynTcb @ 0x1C00F5D04 (TcpDereferenceSynTcb.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0102240 (TcpGetAndWriteLockPartition.c)
 */

char __fastcall TcpCleanupTimerSynTcb(__int64 a1, PKSPIN_LOCK *a2)
{
  char result; // al
  unsigned __int64 v5; // rcx
  PKSPIN_LOCK *v6; // rdi
  int NextExpirationTimerWheelTick; // ebp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  char v9; // [rsp+60h] [rbp+8h] BYREF

  result = *(_BYTE *)(a1 + 130);
  if ( (result & 2) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    v9 = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( a2 )
    {
      v6 = a2;
    }
    else
    {
      v6 = TcpGetAndWriteLockPartition(v5, &LockHandle);
      result = *(_BYTE *)(a1 + 130);
    }
    *(_BYTE *)(a1 + 130) = result & 0xFD;
    RtlCleanupTimerWheelEntry(v6[8] + 590, a1 + 176, &v9);
    if ( v9 )
    {
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v6[8] + 590);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v6[8] + 590) )
        RtlSuspendTimerWheel(v6[8] + 590);
      TcpPartitionUpdateNextExpirationTick((__int64)v6, NextExpirationTimerWheelTick);
    }
    if ( !a2 )
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    return TcpDereferenceSynTcb(a1);
  }
  return result;
}
