/*
 * XREFs of ?QueryInterface@CPublishedItemsFolder@@WFA@AGJABU_GUID@@PAPAX@Z @ 0x699ADC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CResultsFolder::QueryInterface((CResultsFolder *)(a1 - 80), a2, a3);
}
