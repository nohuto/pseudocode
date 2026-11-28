/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C008C1C4
 * Callers:
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C008C000 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C008C050 (FlpSerializedAddWolPatternWorker.c)
 *     FlSetAllWolPatternParameters @ 0x1C008C0D0 (FlSetAllWolPatternParameters.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C008C680 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpDisableWakeup @ 0x1C01A015C (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C01A0238 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01A0844 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSetDirectTcpPattern @ 0x1C01A21C0 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01A2664 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01A27FC (FlpSetLocalPortWakePattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01A7234 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A7424 (FlpSetArpNDOffload.c)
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
