/*
 * XREFs of IppStopBatching @ 0x1C016C100
 * Callers:
 *     IppStartBatching @ 0x1C016BF84 (IppStartBatching.c)
 *     IppUnInitializeBatching @ 0x1C016C14C (IppUnInitializeBatching.c)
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
