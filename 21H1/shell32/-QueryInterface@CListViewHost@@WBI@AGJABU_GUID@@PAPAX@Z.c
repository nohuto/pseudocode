/*
 * XREFs of ?QueryInterface@CListViewHost@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B1E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CListViewHost::QueryInterface(int a1, IID *a2, void **a3)
{
  return CListViewHost::QueryInterface((CListViewHost *)(a1 - 24), a2, a3);
}
