/*
 * XREFs of IppUnInitializeBatching @ 0x1C016C0DC
 * Callers:
 *     NlCleanup @ 0x1C023355C (NlCleanup.c)
 * Callees:
 *     IppStopBatching @ 0x1C016C090 (IppStopBatching.c)
 */

void IppUnInitializeBatching()
{
  IppStopBatching(IppBatchPerProcState);
  IppBatchPerProcState = 0LL;
  IppMaxBatchSize = 0;
}
