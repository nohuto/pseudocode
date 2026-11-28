/*
 * XREFs of ?QueryInterface@CPublishedItemsFolder@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x699ACD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CResultsFolder::QueryInterface((CResultsFolder *)(a1 - 52), a2, a3);
}
