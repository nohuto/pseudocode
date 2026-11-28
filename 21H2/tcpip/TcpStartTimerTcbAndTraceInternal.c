/*
 * XREFs of TcpStartTimerTcbAndTraceInternal @ 0x1C000467C
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C00039FC (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C0004054 (TcpTcbKeepAliveSend.c)
 *     TcpTcbSetReassembly @ 0x1C0007BA0 (TcpTcbSetReassembly.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpSetSockOptTcb @ 0x1C00262E0 (TcpSetSockOptTcb.c)
 *     TcpEnqueueTcbSack @ 0x1C00572AC (TcpEnqueueTcbSack.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005856C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpTcbSend @ 0x1C005B1A0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C005CBA0 (TcpBeginTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C009C5F4 (TcpTailLossProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FED74 (TcpContinueProbeTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C01032B4 (TcpDisconnectTimeout.c)
 *     TcpDelayOrScheduleAck @ 0x1C0109370 (TcpDelayOrScheduleAck.c)
 *     TcpFinAcknowledged @ 0x1C0114A24 (TcpFinAcknowledged.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011589C (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01174B0 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0020180 (TcpPartitionUpdateNextExpirationTick.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00AA174 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE79C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 */

char __fastcall TcpStartTimerTcbAndTraceInternal(
        __int64 a1,
        char a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        char a6)
{
  unsigned __int64 v6; // r12
  int v7; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // ecx
  __int16 v15; // r14
  char *v16; // rbx
  PKSPIN_LOCK v17; // rbp
  PKSPIN_LOCK v18; // rbp
  __int16 v19; // ax
  __int64 v20; // r9
  unsigned __int16 v21; // dx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v24[2]; // [rsp+78h] [rbp-50h] BYREF

  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_DWORD *)(a1 + 116);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v7 & 8) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  v12 = a4 + a3;
  v13 = a2 & 0x7F;
  if ( a4 + a3 != *(_DWORD *)(a1 + 4 * v13 + 1052) )
  {
    if ( !v12 )
      v12 = 1;
    *(_DWORD *)(a1 + 1032 + 4 * v13 + 20) = v12;
    v14 = *(_DWORD *)(a1 + 1048);
    if ( !v14 || v12 - v14 < 0 )
    {
      v15 = PartitionCount;
      v16 = (char *)PartitionTable + 192 * (v6 % (unsigned __int16)PartitionCount);
      v17 = *(PKSPIN_LOCK *)v16;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v16, &LockHandle);
      while ( *((_DWORD *)v17 + 2) )
        ;
      while ( v15 != PartitionCount )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v15 = PartitionCount;
        v16 = (char *)PartitionTable + 192 * (v6 % (unsigned __int16)PartitionCount);
        v18 = *(PKSPIN_LOCK *)v16;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v16, &LockHandle);
        while ( *((_DWORD *)v18 + 2) )
          ;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v16 + 8)) )
        RtlResumeTimerWheel(*((_QWORD *)v16 + 8), a4);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v16 + 8), a1 + 1032) )
        TcpPartitionUpdateNextExpirationTick(v16, *(unsigned int *)(a1 + 1048));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  LOBYTE(v19) = byte_1C0207DE1;
  if ( byte_1C0207DE1 < 0 )
  {
    v20 = 51LL * a5;
    v19 = TimerTable[v20 + 4];
    if ( v19 )
      v21 = --v19;
    else
      v21 = 2;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v24[1] = 0LL;
      v24[0] = a1;
      LOBYTE(v19) = McTemplateK0pqqqxxii_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      51 * a5 + v21,
                      (unsigned int)v24,
                      a1,
                      a6,
                      a3,
                      a5,
                      TimerTable[v20 + 3],
                      TimerTable[v20 + 2],
                      TimerTable[51 * a5 + 5 + v21],
                      TimerTable[51 * a5 + 8 + v21]);
    }
  }
  return v19;
}
