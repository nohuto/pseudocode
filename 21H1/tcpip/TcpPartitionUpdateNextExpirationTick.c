/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C000A6F0
 * Callers:
 *     TcpStartTimerTimeWaitTcb @ 0x1C000A414 (TcpStartTimerTimeWaitTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000BE10 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C000CE7C (TcpShutdownTimeWaitTcb.c)
 *     TcpDeliverDataToClient @ 0x1C0012520 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpTcbSend @ 0x1C0053EC0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C00558B0 (TcpBeginTcbSend.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpSetSockOptTcb @ 0x1C0061970 (TcpSetSockOptTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C00FFF94 (TcpStartTimerSynTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C0102620 (TcpCleanupTimerTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C0103D18 (TcpInitializeTimerTcb.c)
 *     TcpRepartitionTimerWheels @ 0x1C010EACC (TcpRepartitionTimerWheels.c)
 *     TcpCleanupTimerSynTcb @ 0x1C010FEF8 (TcpCleanupTimerSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C0111500 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C000A7B8 (TcpTimerUpdateNextExpirationTick.c)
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
      TcpTimerUpdateNextExpirationTick(&TimerTable[51 * ((unsigned int)v4 % ActiveProcessorCount)]);
    }
  }
}
