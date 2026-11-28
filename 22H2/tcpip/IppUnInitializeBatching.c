/*
 * XREFs of IppUnInitializeBatching @ 0x1C016A86C
 * Callers:
 *     NlCleanup @ 0x1C02323CC (NlCleanup.c)
 * Callees:
 *     IppStopBatching @ 0x1C016A820 (IppStopBatching.c)
 */

void IppUnInitializeBatching()
{
  IppStopBatching(IppBatchPerProcState);
  IppBatchPerProcState = 0LL;
  IppMaxBatchSize = 0;
}
