/*
 * XREFs of ?QueryInterface@CPublishedItemsFolder@@WEI@AGJABU_GUID@@PAPAX@Z @ 0x699ADC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CResultsFolder::QueryInterface((CResultsFolder *)(a1 - 72), a2, a3);
}
