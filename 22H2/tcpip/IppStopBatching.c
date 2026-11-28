/*
 * XREFs of IppStopBatching @ 0x1C016A820
 * Callers:
 *     IppStartBatching @ 0x1C016A6A4 (IppStartBatching.c)
 *     IppUnInitializeBatching @ 0x1C016A86C (IppUnInitializeBatching.c)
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
