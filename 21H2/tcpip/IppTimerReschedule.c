/*
 * XREFs of IppTimerReschedule @ 0x1C004477C
 * Callers:
 *     IppTimeout @ 0x1C0043BF0 (IppTimeout.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0087298 (IppTimerUpdateNextExpirationTick.c)
 *     IppTimerPowerStateChangeHandler @ 0x1C0096FC4 (IppTimerPowerStateChangeHandler.c)
 * Callees:
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C48C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 */

void __fastcall IppTimerReschedule(int a1, char a2, int a3)
{
  char v3; // bp
  __int64 v4; // rbx
  char v5; // di
  __int64 v7; // rbx
  __int64 v8; // rax

  v3 = IppTimerNextExpirationInterruptTime;
  LOBYTE(v4) = 0;
  v5 = a1;
  if ( IppTimerNextExpirationTick )
  {
    IppTimerStopped = 0;
    if ( IppTimerNextExpirationTick - a1 <= 0 )
      v7 = 1LL;
    else
      v7 = 5000000LL * (unsigned int)IppTimerNextExpirationTick - MEMORY[0xFFFFF78000000008];
    v8 = v7 + MEMORY[0xFFFFF78000000008];
    v4 = -v7;
    IppTimerNextExpirationInterruptTime = v8;
    if ( v4 > 0 )
      v4 = -1LL;
    IppTimerLastSetDueTime = v4;
    IppTimerLastSetUnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    KeSetTimerEx(&IppTimer, (LARGE_INTEGER)v4, 0, &IppTimeoutDpc);
  }
  else if ( !IppTimerStopped )
  {
    IppTimerStopped = 1;
    KeCancelTimer(&IppTimer);
  }
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE6 & 8) != 0 )
    McTemplateK0qqqqqxxiq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      a3,
      0,
      HIDWORD(KeGetPcr()[1].LockArray),
      0,
      v5,
      IppTimerNextExpirationTick,
      v3,
      IppTimerNextExpirationInterruptTime,
      v4,
      a2);
}
