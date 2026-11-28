/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C004D0A0
 * Callers:
 *     TcpTcbSend @ 0x1C0006DE0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C00087E0 (TcpBeginTcbSend.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C004DD30 (TcpStartTimerTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C004E060 (TcpShutdownTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpSetSockOptTcb @ 0x1C0052F60 (TcpSetSockOptTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006586C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpDeliverDataToClient @ 0x1C006C980 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpStartTimerSynTcb @ 0x1C00FE864 (TcpStartTimerSynTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C0100EF0 (TcpCleanupTimerTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C01026BC (TcpInitializeTimerTcb.c)
 *     TcpRepartitionTimerWheels @ 0x1C010D0CC (TcpRepartitionTimerWheels.c)
 *     TcpCleanupTimerSynTcb @ 0x1C010E4F8 (TcpCleanupTimerSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C010FA30 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C004CF04 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpPartitionUpdateNextExpirationTick(__int64 a1, int a2)
{
  int v3; // edx
  __int64 v4; // rbx
  ULONG ActiveProcessorCount; // eax

  if ( a2 )
  {
    v3 = *(_DWORD *)(a1 + 160);
    if ( !v3 || a2 - v3 < 0 )
    {
      *(_DWORD *)(a1 + 160) = a2;
      v4 = (a1 - (__int64)PartitionTable) / 192;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      TcpTimerUpdateNextExpirationTick(&TimerTable[51 * ((unsigned int)v4 % ActiveProcessorCount)], a2);
    }
  }
}
