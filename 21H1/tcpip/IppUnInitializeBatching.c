/*
 * XREFs of IppUnInitializeBatching @ 0x1C016C14C
 * Callers:
 *     NlCleanup @ 0x1C023243C (NlCleanup.c)
 * Callees:
 *     IppStopBatching @ 0x1C016C100 (IppStopBatching.c)
 */

void IppUnInitializeBatching()
{
  IppStopBatching(IppBatchPerProcState);
  IppBatchPerProcState = 0LL;
  IppMaxBatchSize = 0;
}
