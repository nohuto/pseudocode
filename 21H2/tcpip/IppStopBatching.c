/*
 * XREFs of IppStopBatching @ 0x1C016C090
 * Callers:
 *     IppStartBatching @ 0x1C016BF14 (IppStartBatching.c)
 *     IppUnInitializeBatching @ 0x1C016C0DC (IppUnInitializeBatching.c)
 * Callees:
 *     <none>
 */

void __fastcall IppStopBatching(PVOID P)
{
  if ( P )
  {
    NetioFreeOpaquePerProcessorContext(P, IppUnInitializePerProcBatchState);
    ExFreePoolWithTag(P, 0x61625049u);
  }
  IppMaxBatchSize = 0;
}
