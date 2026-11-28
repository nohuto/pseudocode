/*
 * XREFs of ?QueryInterface@CResultsFolder@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699ACD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CResultsFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CResultsFolder::QueryInterface((CResultsFolder *)(a1 - 40), a2, a3);
}
