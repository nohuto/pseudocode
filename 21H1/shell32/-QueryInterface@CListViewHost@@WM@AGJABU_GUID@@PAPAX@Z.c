/*
 * XREFs of ?QueryInterface@CListViewHost@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B1F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CListViewHost::QueryInterface(int a1, IID *a2, void **a3)
{
  return CListViewHost::QueryInterface((CListViewHost *)(a1 - 12), a2, a3);
}
