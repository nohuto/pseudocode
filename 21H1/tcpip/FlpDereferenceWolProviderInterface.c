/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C0080F94
 * Callers:
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C0080DD0 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C0080E20 (FlpSerializedAddWolPatternWorker.c)
 *     FlSetAllWolPatternParameters @ 0x1C0080EA0 (FlSetAllWolPatternParameters.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C0081450 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpDisableWakeup @ 0x1C01A0048 (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C01A0124 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01A0730 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSetDirectTcpPattern @ 0x1C01A20A0 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01A2544 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01A26DC (FlpSetLocalPortWakePattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01A7114 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A7304 (FlpSetArpNDOffload.c)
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
