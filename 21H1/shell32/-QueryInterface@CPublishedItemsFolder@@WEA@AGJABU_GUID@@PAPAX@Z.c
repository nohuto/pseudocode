/*
 * XREFs of ?QueryInterface@CPublishedItemsFolder@@WEA@AGJABU_GUID@@PAPAX@Z @ 0x699ACD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CResultsFolder::QueryInterface((CResultsFolder *)(a1 - 64), a2, a3);
}
