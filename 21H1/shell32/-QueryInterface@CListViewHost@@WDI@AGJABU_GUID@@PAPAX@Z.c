/*
 * XREFs of ?QueryInterface@CListViewHost@@WDI@AGJABU_GUID@@PAPAX@Z @ 0x699B1EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CListViewHost::QueryInterface(int a1, IID *a2, void **a3)
{
  return CListViewHost::QueryInterface((CListViewHost *)(a1 - 56), a2, a3);
}
