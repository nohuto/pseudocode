/*
 * XREFs of ?QueryInterface@CResultsFolder@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x699ACD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CResultsFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CResultsFolder::QueryInterface((CResultsFolder *)(a1 - 44), a2, a3);
}
