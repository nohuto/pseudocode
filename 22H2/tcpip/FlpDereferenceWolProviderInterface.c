/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C008A394
 * Callers:
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C008A1D0 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C008A220 (FlpSerializedAddWolPatternWorker.c)
 *     FlSetAllWolPatternParameters @ 0x1C008A2A0 (FlSetAllWolPatternParameters.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C008A850 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpDisableWakeup @ 0x1C019E6BC (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C019E798 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C019EDA4 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSetDirectTcpPattern @ 0x1C01A0720 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01A0BC4 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01A0D5C (FlpSetLocalPortWakePattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01A5794 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A5984 (FlpSetArpNDOffload.c)
 * Callees:
 *     <none>
 */

LONG __fastcall FlpDereferenceWolProviderInterface(__int64 a1)
{
  LONG result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 764), 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent((PRKEVENT)(a1 + 768), 0, 0);
  return result;
}
