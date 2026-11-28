/*
 * XREFs of ?QueryInterface@CCommonPlaceFolder@@WDI@AGJABU_GUID@@PAPAX@Z @ 0x699ACD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonPlaceFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CResultsFolder::QueryInterface((CResultsFolder *)(a1 - 56), a2, a3);
}
