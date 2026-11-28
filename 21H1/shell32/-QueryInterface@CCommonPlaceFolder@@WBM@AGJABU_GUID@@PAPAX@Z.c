/*
 * XREFs of ?QueryInterface@CCommonPlaceFolder@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699ACD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonPlaceFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CResultsFolder::QueryInterface((CResultsFolder *)(a1 - 28), a2, a3);
}
